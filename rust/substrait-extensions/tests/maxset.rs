// SPDX-License-Identifier: Apache-2.0

use substrait_extensions::text::simple_extensions::{Maxset, SimpleExtensions};

const INTEGER_CASES: &[(&str, u64)] = &[
    ("0", 0),
    ("1", 1),
    ("42", 42),
    ("9007199254740991", (1 << 53) - 1),
    ("9007199254740992", 1 << 53),
    ("9007199254740993", (1 << 53) + 1),
    ("9223372036854775808", 1 << 63),
    ("18446744073709551615", u64::MAX),
];

const INVALID_NUMBERS: &[&str] = &[
    "-1",
    "-0.5",
    "0.5",
    // Reject even fractions that would round to an integer through f64.
    "1.0000000000000001",
    "18446744073709551616", // u64::MAX + 1
    "18446744073709551617",
    "2.0",
    "2e0",
    "9007199254740993.0",
    "1e100",
    "\"42\"",
];

fn extension_with_maxset(function_kind: &str, maxset: &str) -> String {
    format!(
        "urn: extension:org.example:maxset
{function_kind}:
  - name: example
    impls:
      - return: i64
        maxset: {maxset}
"
    )
}

#[test]
fn maxset_preserves_integer_precision_in_extensions() {
    for &(source, expected) in INTEGER_CASES {
        for kind in ["aggregate_functions", "window_functions"] {
            let yaml = extension_with_maxset(kind, source);
            let parsed: SimpleExtensions = yaml_serde::from_str(&yaml)
                .unwrap_or_else(|e| panic!("{kind} maxset {source} should parse: {e}"));
            let maxset = if kind == "aggregate_functions" {
                parsed.aggregate_functions[0].impls[0].maxset.as_ref()
            } else {
                parsed.window_functions[0].impls[0].maxset.as_ref()
            }
            .expect("maxset is present");
            assert_eq!(maxset.0, expected, "{kind}: {source}");

            let yaml = yaml_serde::to_string(&parsed).expect("extension serializes to YAML");
            let round_trip: SimpleExtensions = yaml_serde::from_str(&yaml).unwrap();
            assert_eq!(round_trip, parsed, "YAML {kind}: {source}");

            let json = serde_json::to_string(&parsed).expect("extension serializes to JSON");
            let round_trip: SimpleExtensions = serde_json::from_str(&json).unwrap();
            assert_eq!(round_trip, parsed, "JSON {kind}: {source}");
        }
    }
}

#[test]
fn maxset_serializes_as_an_exact_integer() {
    for &(source, expected) in INTEGER_CASES {
        let yaml: Maxset = yaml_serde::from_str(source).expect("integer YAML parses");
        let json: Maxset = serde_json::from_str(source).expect("integer JSON parses");
        assert_eq!(yaml, Maxset(expected));
        assert_eq!(json, yaml);
        assert_eq!(yaml_serde::to_string(&yaml).unwrap().trim(), source);
        assert_eq!(serde_json::to_string(&json).unwrap(), source);
    }
}

#[test]
fn maxset_rejects_invalid_numbers() {
    for &source in INVALID_NUMBERS {
        assert!(
            yaml_serde::from_str::<Maxset>(source).is_err(),
            "YAML maxset {source} should fail"
        );
        assert!(
            serde_json::from_str::<Maxset>(source).is_err(),
            "JSON maxset {source} should fail"
        );
    }
    for source in [".nan", ".inf", "-.inf"] {
        assert!(
            yaml_serde::from_str::<Maxset>(source).is_err(),
            "YAML maxset {source} should fail"
        );
    }
}

#[test]
fn invalid_maxset_fails_extension_deserialization() {
    for &source in INVALID_NUMBERS {
        for kind in ["aggregate_functions", "window_functions"] {
            let yaml = extension_with_maxset(kind, source);
            assert!(
                yaml_serde::from_str::<SimpleExtensions>(&yaml).is_err(),
                "{kind} maxset {source} should fail"
            );
        }
    }
}
