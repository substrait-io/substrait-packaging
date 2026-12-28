# substrait-extensions

Packaged [Substrait](https://substrait.io/) extension files for Rust.

This crate bundles the Substrait specification's
[extension YAML files](https://github.com/substrait-io/substrait/tree/main/extensions),
the [text-based JSON schemas](https://github.com/substrait-io/substrait/tree/main/text),
the function test cases and the documentation's
[example extensions](https://github.com/substrait-io/substrait/tree/main/site/examples),
alongside Rust types generated from the schemas with
[`typify`](https://docs.rs/typify).

Versions of this crate correspond to Substrait
[releases](https://github.com/substrait-io/substrait/releases). `vx.y.z` of
`substrait-extensions` contains the files from `vx.y.z` of the
[substrait repository](https://github.com/substrait-io/substrait).

## Usage

```rust
use substrait_extensions::extensions::{EXTENSIONS, FUNCTIONS_ARITHMETIC};
use substrait_extensions::text::simple_extensions::SimpleExtensions;
use substrait_extensions::testcases::TESTCASES;
use substrait_extensions::examples::EXAMPLES;

// Parse a bundled extension file into the generated type.
let arithmetic: SimpleExtensions = yaml_serde::from_str(FUNCTIONS_ARITHMETIC).unwrap();

// Or look it up by file stem in the prebuilt map.
let arithmetic = &EXTENSIONS["functions_arithmetic"];
```

- `text` — types generated from the text schemas (e.g.
  `text::simple_extensions::SimpleExtensions`, `text::dialect::Dialect`).
- `extensions` — the embedded extension YAML files (as `&str` constants) and the
  `EXTENSIONS` lookup map.
- `testcases` — the embedded function test case files (an `include_dir::Dir`).
- `examples` — the embedded example extension and type YAML files (an
  `include_dir::Dir`), under `extensions/` and `types/`.

Examples are **not** catalog entries: their URNs use the `extension:org.example:` owner rather than `extension:io.substrait:`, they are deliberately absent from the extension lookups, and their contents and URNs may change without a deprecation cycle. They ship as fixtures for exercising an extension parser against the corners of the simple-extension schema.

### Integer maxset values

`text::simple_extensions::Maxset` stores a `u64`, preserving non-negative integer
cardinalities exactly through `u64::MAX`, including values above `2^53`. It
serializes as an integer and accepts integer YAML/JSON syntax. Negative values,
fractions, values above `u64::MAX`, and floating-point syntax such as `2.0` or
`2e0` are rejected. Zero is representable; consumers remain responsible for any
additional function-specific constraints.

This changes the public tuple field, `Deref` target, and numeric conversions from
`f64` to `u64`; callers constructing `Maxset(2.0)` must use `Maxset(2)` instead.
String parsing also uses integer syntax. The upstream schema currently declares
`maxset` as `number`: `build.rs` refines only that definition in memory for Rust
generation. The vendored schema and `text::SIMPLE_EXTENSIONS_SCHEMA` remain
unchanged, so schema validation alone is more permissive than this Rust type.
This override requires no upstream schema change. Downstream users need a crate
release containing this fix (or a local Cargo path override) to get exact parsing.

## Generation and Publishing

Code generation and publishing is handled in the
[substrait-packaging](https://github.com/substrait-io/substrait-packaging)
repository.

When a new version of the Substrait specification is released, automation vendors
the extension files for that version and pushes them to GitHub with a tag
formatted like `rust/substrait-extensions/vx.y.z`. The automation then publishes
that crate to [crates.io](https://crates.io/crates/substrait-extensions).

### Local Generation

The `generate_extensions.sh` script can be executed locally to vendor the
extension files. Set `SUBSTRAIT_HOME` to a directory containing the Substrait
specification (defaults to `../../substrait`).
