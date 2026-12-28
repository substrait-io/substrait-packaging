// SPDX-License-Identifier: Apache-2.0

use std::{
    env,
    error::Error,
    fs::{self, File},
    io::Write,
    path::{Path, PathBuf},
};
use walkdir::{DirEntry, WalkDir};

// These directories are populated by `generate_extensions.sh`, which vendors the
// schemas and extension files from the Substrait specification into the crate.
const EXTENSIONS_ROOT: &str = "extensions";
const TEXT_ROOT: &str = "text";

/// Generate Rust types from the text-based JSON schemas (e.g.
/// `simple_extensions_schema.yaml`, `dialect_schema.yaml`).
fn text(out_dir: &Path) -> Result<(), Box<dyn Error>> {
    use heck::ToSnakeCase;
    use schemars::schema::{InstanceType, RootSchema, Schema, SchemaObject};
    use typify::{
        typespace::{settings::ContainerType, TypespaceTrait},
        TypeSpace, TypeSpaceSettings,
    };

    let manifest_dir = PathBuf::from(env::var("CARGO_MANIFEST_DIR")?);
    let mut out_file = File::create(out_dir.join("substrait_text").with_extension("rs"))?;

    for schema_path in WalkDir::new(TEXT_ROOT)
        .into_iter()
        .filter_map(Result::ok)
        .filter(|entry| entry.file_type().is_file() || entry.file_type().is_symlink())
        .filter(|entry| {
            entry
                .path()
                .extension()
                .filter(|&extension| extension == "yaml") // Option::contains
                .is_some()
        })
        .map(DirEntry::into_path)
        .inspect(|entry| {
            println!("cargo:rerun-if-changed={}", entry.display());
        })
    {
        let mut schema = yaml_serde::from_reader::<_, RootSchema>(File::open(&schema_path)?)?;
        let metadata = schema.schema.metadata.as_ref();
        let id = metadata
            .and_then(|metadata| metadata.id.as_ref())
            .map(ToString::to_string)
            .unwrap_or_else(|| {
                panic!(
                    "$id missing in schema metadata (`{}`)",
                    schema_path.display()
                )
            });
        let title = metadata
            .and_then(|metadata| metadata.title.as_ref())
            .map(|title| title.to_snake_case())
            .unwrap_or_else(|| {
                panic!(
                    "title missing in schema metadata (`{}`)",
                    schema_path.display()
                )
            });
        if title == "simple_extensions" {
            // The spec declares maxset as `number`, which typify maps to f64.
            // A set cardinality needs exact integers, including above 2^53.
            // Refine only this definition for Rust code generation, retaining
            // the Maxset newtype and leaving the vendored/exposed schema intact.
            let maxset = schema
                .definitions
                .get_mut("maxset")
                .expect("simple_extensions must define maxset");
            assert_eq!(
                *maxset,
                Schema::Object(SchemaObject {
                    instance_type: Some(InstanceType::Number.into()),
                    ..Default::default()
                }),
                "the upstream maxset schema changed; revisit the Rust integer override"
            );
            *maxset = Schema::Object(SchemaObject {
                instance_type: Some(InstanceType::Integer.into()),
                // Use a format rather than numeric bounds: schemars stores
                // bounds as f64, which cannot represent u64::MAX exactly.
                format: Some("uint64".into()),
                ..Default::default()
            });
        }
        let mut type_space = TypeSpace::new(TypeSpaceSettings::default().map_typespace_settings(
            |settings| {
                settings
                    // Preserve field order in YAML objects (see Substrait #915)
                    // so struct field ordinals remain stable across parsers.
                    .with_map_type(ContainerType::hash_map().with_path("::indexmap::IndexMap"))
                    .with_struct_builder(true)
                    .with_required_trait(TypespaceTrait::PartialEq)
            },
        ));
        type_space.add_ref_types(schema.definitions)?;
        type_space.add_type(&Schema::Object(schema.schema))?;
        out_file.write_fmt(format_args!(
            r#"
#[doc = "Generated types for `{id}`"]
pub mod {title} {{
    {}
}}"#,
            {
                let generated =
                    prettyplease::unparse(&syn::parse2::<syn::File>(type_space.to_stream()?)?);
                rewrite_type_object_map(generated, &schema_path)
            },
        ))?;

        // Also expose the raw schema source, so consumers that validate against
        // the JSON schema (rather than the generated types) don't have to vendor
        // it themselves. The const is named after the file stem, e.g.
        // `simple_extensions_schema.yaml` -> `SIMPLE_EXTENSIONS_SCHEMA`.
        let file_name = schema_path
            .file_name()
            .unwrap_or_default()
            .to_string_lossy()
            .to_string();
        let const_name = schema_path
            .file_stem()
            .unwrap_or_default()
            .to_string_lossy()
            .to_uppercase();
        out_file.write_fmt(format_args!(
            r#"
#[doc = "Raw source of the `{file_name}` text schema."]
pub const {const_name}: &str = include_str!({:?});
"#,
            manifest_dir.join(&schema_path)
        ))?;
    }
    Ok(())
}

/// Rewrite the `Type` enum's free-form-object arm from `::serde_json::Map` to
/// `::indexmap::IndexMap`.
///
/// The object arm of the `Type` schema (`oneOf: [string, object]`) carries a
/// named struct's fields, whose *order* is semantically significant (see
/// substrait-io/substrait#915).
///
/// typify hardcodes `::serde_json::Map<String, Value>` for free-form JSON
/// objects and ignores `TypeSpaceSettings::with_map_type` for that case, and
/// `serde_json::Map` only preserves insertion order when the `serde_json`
/// `preserve_order` feature is enabled. That feature is *global*: because of
/// Cargo feature unification, enabling it here switches `serde_json::Map` to
/// `IndexMap` for every crate in a downstream build, and downstream users
/// cannot opt out. So rather than enable it, rewrite this one type to
/// `IndexMap`, which preserves insertion order unconditionally.
///
/// The rewrite is deliberately anchored on the whole `Type` block rather than
/// applied to the output globally: every other `::serde_json::Map` in the
/// generated code (`metadata`, `required_options`) holds order-insensitive data
/// and keeps its current public type.
fn rewrite_type_object_map(generated: String, schema_path: &Path) -> String {
    const SERDE_JSON_MAP: &str = "::serde_json::Map<::std::string::String, ::serde_json::Value>";
    const INDEX_MAP: &str = "::indexmap::IndexMap<::std::string::String, ::serde_json::Value>";

    // Only the `simple_extensions` schema defines `Type`; leave the others be.
    if !generated.contains("pub enum Type {") {
        return generated;
    }

    // The `Type` block exactly as typify and prettyplease emit it today.
    let from = [
        format!("    Object({SERDE_JSON_MAP}),"),
        "}".to_string(),
        format!("impl ::std::convert::From<{SERDE_JSON_MAP}>"),
        "for Type {".to_string(),
        "    fn from(".to_string(),
        format!("        value: {SERDE_JSON_MAP},"),
        "    ) -> Self {".to_string(),
        "        Self::Object(value)".to_string(),
        "    }".to_string(),
        "}".to_string(),
    ]
    .join("\n");

    // Fail the build rather than silently leaving `::serde_json::Map` in place,
    // which would quietly reintroduce the dependency on `preserve_order`, if a
    // `typify` or `prettyplease` upgrade changes the emitted formatting.
    assert_eq!(
        generated.matches(from.as_str()).count(),
        1,
        "expected exactly one `Type` block to rewrite in `{}`; the generated \
         formatting changed and `rewrite_type_object_map` needs updating",
        schema_path.display()
    );

    generated.replace(from.as_str(), &from.replace(SERDE_JSON_MAP, INDEX_MAP))
}

/// Embed the Substrait core extension YAML files and build a lookup map from
/// the file stem (e.g. `functions_arithmetic`) to the parsed extension.
fn extensions(out_dir: &Path) -> Result<(), Box<dyn Error>> {
    use std::collections::HashMap;

    let substrait_extensions_file = out_dir.join("extensions.in");
    let manifest_dir = PathBuf::from(env::var("CARGO_MANIFEST_DIR")?);

    let mut output = String::from(
        r#"// SPDX-License-Identifier: Apache-2.0
// Note that this file is auto-generated and auto-synced using `build.rs`. It is
// included in `extensions.rs`.
"#,
    );
    // Collect the extension files up front and sort them so the generated code
    // (in particular the `SIMPLE_EXTENSIONS` slice below) is deterministic and
    // independent of filesystem iteration order.
    let mut extension_paths: Vec<PathBuf> = WalkDir::new(EXTENSIONS_ROOT)
        .into_iter()
        .filter_map(Result::ok)
        .filter(|entry| entry.file_type().is_file())
        .filter(|entry| {
            entry
                .path()
                .extension()
                .filter(|&extension| extension == "yaml")
                .is_some()
        })
        .map(DirEntry::into_path)
        .collect();
    extension_paths.sort();

    let mut map = HashMap::<String, String>::default();
    // `(urn, const_name)` pairs in sorted order, for the `SIMPLE_EXTENSIONS`
    // slice that maps each extension's URN to its raw YAML source.
    let mut urns: Vec<(String, String)> = Vec::new();
    for extension in &extension_paths {
        println!("cargo:rerun-if-changed={}", extension.display());

        let name = extension
            .file_stem()
            .unwrap_or_default()
            .to_string_lossy()
            .to_string();
        let var_name = name.to_uppercase();
        // The path is emitted via `{:?}` (Debug) so that backslashes in
        // Windows paths are escaped into a valid Rust string literal.
        output.push_str(&format!(
            r#"
/// Included source of the `{name}` extension YAML file.
pub const {var_name}: &str = include_str!({:?});
"#,
            manifest_dir.join(extension)
        ));

        // Extract the top-level `urn` field (a required property of every
        // extension file) so the file can be looked up by its identifier.
        let value = yaml_serde::from_str::<yaml_serde::Value>(&fs::read_to_string(extension)?)?;
        let urn = value
            .get("urn")
            .and_then(yaml_serde::Value::as_str)
            .unwrap_or_else(|| panic!("`urn` missing in `{}`", extension.display()))
            .to_string();
        urns.push((urn, var_name.clone()));

        map.insert(name, var_name);
    }

    // Add a static lookup map from extension name to parsed extension.
    output.push_str(
        r#"
use std::collections::HashMap;
use std::sync::LazyLock;
use crate::text::simple_extensions::SimpleExtensions;

/// Map with the Substrait core extensions, keyed by file stem (e.g.
/// `functions_arithmetic`).
pub static EXTENSIONS: LazyLock<HashMap<&'static str, SimpleExtensions>> = LazyLock::new(|| {
    let mut map = HashMap::new();"#,
    );
    for (name, var_name) in map {
        output.push_str(&format!(
            r#"
    map.insert("{name}", yaml_serde::from_str({var_name}).expect("a valid core extension"));"#
        ));
    }
    output.push_str(
        r#"
    map
});
"#,
    );

    // Add a slice of every core extension as `(urn, raw YAML source)` pairs,
    // keyed by the top-level `urn` field and referencing the raw-source consts
    // emitted above. This lets consumers that work with the raw YAML (e.g. to
    // validate against the JSON schema) enumerate and resolve extensions by URN
    // without re-parsing.
    output.push_str(
        r#"
/// All Substrait core extensions as `(urn, raw YAML source)` pairs, where `urn`
/// is the value of the extension file's top-level `urn` field.
pub static SIMPLE_EXTENSIONS: &[(&str, &str)] = &["#,
    );
    for (urn, var_name) in &urns {
        output.push_str(&format!(
            r#"
    ("{urn}", {var_name}),"#
        ));
    }
    output.push_str(
        r#"
];
"#,
    );

    fs::write(substrait_extensions_file, output)?;
    Ok(())
}

fn main() -> Result<(), Box<dyn Error>> {
    println!("cargo:rerun-if-env-changed=FORCE_REBUILD");

    let out_dir = PathBuf::from(env::var("OUT_DIR")?);

    text(out_dir.as_path())?;
    extensions(out_dir.as_path())?;

    Ok(())
}
