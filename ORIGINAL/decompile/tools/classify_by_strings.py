#!/usr/bin/env python3
"""Name the unknowns by the string literals they touch.

875 of 1,600 closure members are still classed `unknown`, and 358,645 bytes is
too much to identify by reading disassembly. But a function that references
`misc_freecam_key` is a cheat config accessor, one that references
`m_VecViewOffset[0]` is a netvar reader, one referencing `##Popup_%08x` is the
ImGui fork, and one referencing `mbedtls_ssl_read_record` is the TLS stack.

`ghidra-scripts/DumpFunctionStrings.java` produces the raw input. This turns it
into a label per function, then joins it against the closure so the unknowns get
resolved rather than merely described.

    python tools/classify_by_strings.py            # write analysis/string-classification.csv
    python tools/classify_by_strings.py --check    # verify the CSV matches
    python tools/classify_by_strings.py --top 25   # show the largest unknowns

Rules are ordered most specific first: a function referencing both a mesh SDK
name and `m_flDuck` is engine glue, not cheat logic, and the first match wins.
Every rule states the evidence it looks for, so a misclassification is
traceable to a string rather than to a guess.
"""
from __future__ import annotations

import argparse
import csv
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
STRINGS = ROOT / "analysis/function-strings.csv"
# Boundaries carry only rva,size; the labels live beside the priority data.
CLOSURE = ROOT / "priority-data/closure-classification.csv"
OUTPUT = ROOT / "analysis/string-classification.csv"
COLUMNS = ["rva", "name", "size", "closure_class", "category", "confidence",
           "string_count", "evidence"]

# (category, confidence, compiled pattern). First match wins.
# Confidence: "strong" means the string names the component; "weak" means it is
# a stylistic hint that several components share.
RULES: list[tuple[str, str, re.Pattern[str]]] = [
    ("engine-netvar",
     "strong",
     re.compile(r"\bm_[a-z][A-Za-z0-9_]*(?:\[\d\])?$|\bm_[a-z][A-Za-z0-9_]*\b")),
    ("cheat-config", "strong",
     re.compile(r"^(?:misc|esp|aimbot|rage|legit|chams|visual|menu|anti|move|"
                r"world|player|render|font|color|key|cfg|config)_[a-z0-9_]+$")),
    ("imgui", "strong",
     re.compile(r"##|ImGui|Popup|BeginChild|DrawList|###|imgui", re.I)),
    ("tls", "strong", re.compile(r"mbedtls|ssl_|X509|TLS1", re.I)),
    ("png", "strong",
     re.compile(r"IHDR|IDAT|zlib|inflate|deflate|Png|png_|pshinter|"
                r"interlace", re.I)),
    ("lua", "strong",
     re.compile(r"\blua_|Lua[A-Z]|GM:|PLUGIN_|RunString|LType", re.I)),
    # GLua's own runtime messages are the clearest fingerprint the interpreter
    # leaves behind: no other component in the image says "net.WriteBit".
    ("lua-gmod", "strong",
     re.compile(r"net\.(?:Write|Start|Read|Receive|Send)|hook\.(?:Add|Run|"
                r"Call|Remove)|surface\.Draw|util\.(?:Table|IsValid)|"
                r"gmod_|LuaError|attempt to index|bad argument", re.I)),
    ("engine-sdk", "strong",
     re.compile(r"\bcusercmd\b|CUserCmd|CBaseEntity|CClient|IVEngine|VClient|"
                r"GameMovement|CGlobalVars|CTraceFilter|IPanel|ISurface|"
                r"IMaterialSystem|CStudioHdr|CNetworked", re.I)),
    ("crt-stl", "strong",
     re.compile(r"unordered_map|unordered_set|ios_base|bad_alloc|badbit|"
                r"eofbit|failbit|locale name|vector too long|invalid hash "
                r"bucket|out_of_range|basic_string|1#[IQS]N?(?:AN|NF|ND)",
                re.I)),
    ("filesystem", "weak",
     re.compile(r"create_directories|file_exists|\.log\b|\.cfg\b|\.ini\b|"
                r"ofstream|ifstream", re.I)),
    ("json", "strong",
     re.compile(r"\{[\"']?[a-z_]|JSON|parse error|unexpected token", re.I)),
    ("crypto", "weak",
     re.compile(r"AES|SHA256|MD5|HMAC|base64|fnv|xxhash|crc32", re.I)),
    ("logging-assert", "weak",
     re.compile(r"should never happen|assert|out of place|missing input|"
                r"unknown |invalid |cannot |duplicate|state change", re.I)),
]


# The Ghidra project imports the image at 0x10000000, so a dumped entry point
# is an absolute EA while everything else in this tree speaks RVA.
GHIDRA_BASE = 0x10000000


def load_strings() -> dict[int, tuple[str, int, list[str]]]:
    found: dict[int, tuple[str, int, list[str]]] = {}
    with STRINGS.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            literals = [s for s in row["strings"].split("\t") if s]
            entry = int(row["rva"], 16)
            if entry >= GHIDRA_BASE:
                entry -= GHIDRA_BASE
            found[entry] = (row["name"], int(row["size"]), literals)
    return found


def load_closure() -> dict[int, str]:
    classes: dict[int, str] = {}
    if not CLOSURE.exists():
        return classes
    with CLOSURE.open(newline="", encoding="utf-8") as handle:
        reader = csv.DictReader(handle)
        fields = reader.fieldnames or []
        rva_key = "rva" if "rva" in fields else fields[0]
        class_key = next((f for f in ("class", "classification", "kind")
                          if f in fields), None)
        for row in reader:
            try:
                rva = int(row[rva_key], 0)
            except (KeyError, ValueError):
                continue
            classes[rva] = row[class_key] if class_key else ""
    return classes


def classify(literals: list[str]) -> tuple[str, str, str]:
    for category, confidence, pattern in RULES:
        for literal in literals:
            if pattern.search(literal):
                return category, confidence, literal
    return "unclassified", "none", ""


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--top", type=int, default=0)
    arguments = parser.parse_args()

    strings = load_strings()
    closure = load_closure()

    rows = []
    categories = Counter()
    resolved = Counter()
    unresolved_bytes = 0
    for rva in sorted(strings):
        name, size, literals = strings[rva]
        category, confidence, evidence = classify(literals)
        previous = closure.get(rva, "outside-closure")
        rows.append({
            "rva": f"0x{rva:x}",
            "name": name,
            "size": size,
            "closure_class": previous,
            "category": category,
            "confidence": confidence,
            "string_count": len(literals),
            "evidence": evidence[:120],
        })
        categories[category] += 1
        if previous == "unknown" and category != "unclassified":
            resolved[category] += 1
    for rva, previous in closure.items():
        if previous == "unknown" and rva not in strings:
            unresolved_bytes += 1

    if arguments.check:
        if not OUTPUT.exists():
            print(f"missing {OUTPUT}; run without --check first")
            return 1
        with OUTPUT.open(newline="", encoding="utf-8") as handle:
            frozen = list(csv.DictReader(handle))
        if len(frozen) != len(rows):
            print(f"drift: {len(rows)} rows vs {len(frozen)} frozen")
            return 1
        for index, (a, b) in enumerate(zip(rows, frozen)):
            if a != b:
                print(f"drift at row {index}: {a} != {b}")
                return 1
        print(f"classification matches: {len(rows)} rows")
        return 0

    OUTPUT.parent.mkdir(parents=True, exist_ok=True)
    with OUTPUT.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.DictWriter(handle, fieldnames=COLUMNS)
        writer.writeheader()
        writer.writerows(rows)

    named_unknowns = sum(resolved.values())
    unknown_total = sum(1 for v in closure.values() if v == "unknown")
    print(f"wrote {OUTPUT.name}: {len(rows)} functions with strings")
    print(f"  closure members: {len(closure)}, of which unknown {unknown_total}")
    print(f"  unknown members given a category by strings: {named_unknowns}"
          f" ({named_unknowns / unknown_total * 100:.1f}% of unknowns)"
          if unknown_total else "")
    print(f"  unknown members with no string literal at all: {unresolved_bytes}")
    print("  categories over all functions with strings:")
    for category, count in categories.most_common():
        print(f"    {category:<16} {count:>5}")

    if arguments.top:
        print(f"\nlargest unclassified functions:")
        big = sorted((r for r in rows if r["category"] == "unclassified"),
                     key=lambda r: -r["size"])[:arguments.top]
        for row in big:
            print(f"  {row['rva']:>10} {row['size']:>7}  {row['name'][:48]}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
