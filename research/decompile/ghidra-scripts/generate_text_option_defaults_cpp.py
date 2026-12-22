"""Generate source-built semantic candidates for strictly observed text/option defaults."""
import argparse
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
STRINGS = ROOT / "priority-data" / "explicit-string-defaults.json"
OPTIONS = ROOT / "priority-data" / "explicit-multiselect-defaults.json"
OUT = ROOT / "recovered-cpp" / "config" / "text_option_defaults.hpp"


def generate() -> str:
    strings = json.loads(STRINGS.read_text(encoding="utf-8"))
    options = json.loads(OPTIONS.read_text(encoding="utf-8"))
    if not strings or not options:
        raise ValueError("empty text/option evidence")
    if len({row["key"] for row in strings}) != len(strings):
        raise ValueError("duplicate string key")
    if len({row["key"] for row in options}) != len(options):
        raise ValueError("duplicate option key")
    flattened = []
    for row in options:
        if not row["options"] or len(set(row["options"])) != len(row["options"]):
            raise ValueError("empty or repeated option index")
        for option in row["options"]:
            if not isinstance(option, int) or option < 0:
                raise ValueError("invalid option index")
            flattened.append((row["key"], option))
    lines = [
        "#pragma once",
        "// Generated bounded initializer evidence from RVA 0x340590.",
        "// Semantic model only: not native map/allocator/persistence parity.",
        '#include "semantic_store.hpp"',
        "#include <cstdint>",
        "#include <string>",
        "namespace kirkware::config_research {",
        "struct StringDefault { const char* key; const char* value; };",
        "struct OptionDefault { const char* key; std::int32_t option; std::uint8_t enabled; };",
        f"inline constexpr StringDefault explicit_string_defaults[{len(strings)}] = {{",
    ]
    for row in strings:
        lines.append("    {" + json.dumps(row["key"], ensure_ascii=True) + ", " +
                     json.dumps(row["value"], ensure_ascii=True) + "},")
    lines.extend(["};", f"inline constexpr OptionDefault explicit_option_defaults[{len(flattened)}] = {{"])
    for key, option in flattened:
        lines.append(f"    {{{json.dumps(key, ensure_ascii=True)}, {option}, 1}},")
    lines.extend([
        "};",
        "inline void apply_explicit_text_option_defaults(SemanticStore& store) {",
        "    for (const StringDefault& row : explicit_string_defaults) {",
        "        std::string key = row.key;",
        "        *store.access_string(key) = row.value;",
        "    }",
        "    for (const OptionDefault& row : explicit_option_defaults) {",
        "        std::string key = row.key;",
        "        (*store.access_options(key))[row.option] = row.enabled;",
        "    }",
        "}",
        "} // namespace kirkware::config_research", "",
    ])
    return "\n".join(lines)


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()
    content = generate()
    if args.check:
        if not OUT.exists() or OUT.read_text(encoding="utf-8") != content:
            raise SystemExit("text/option defaults header missing or stale")
        print("text/option defaults header verified")
    else:
        OUT.write_text(content, encoding="utf-8")
        print("wrote", OUT)


if __name__ == "__main__":
    main()
