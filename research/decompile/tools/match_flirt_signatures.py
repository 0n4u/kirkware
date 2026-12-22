#!/usr/bin/env python3
"""Match FLIRT patterns against the payload's function starts, without IDA.

Why not just build a `.sig` and apply it? Because `sigmake` refuses a pattern
set that collides with itself, and this one collides 80 times: imgui is full of
functions whose compiled bodies are byte-identical (the `IM_DELETE` template
instantiations are the clearest case, ten of them sharing one 32-byte prefix).
Resolving that inside sigmake means hand-editing an `.exc` file and choosing one
name per group, which throws information away before the payload has been
consulted at all.

Matching directly is both simpler and stricter here. The image is
file-offset-addressed (`RVA == file offset`, see `tools/disasm_rva.py`), the
manifest gives every function start and its exact extent, and a FLIRT pattern is
a 32-byte prefix with `..` wildcards plus a length. So a body matches a pattern
when its length equals the pattern's and every concrete byte of the prefix
agrees. No disassembler, no database, no `.sig`, and the result is a CSV that
says exactly which evidence produced which name.

Ambiguity is preserved rather than guessed: when several patterns match one
body (the identical-template case) the row records all of them, because
"constructor of ImGuiSettingsHandler or of ImGuiStackLevelInfo" is the honest
answer and picking one would be a coin flip recorded as a fact.

    python tools/match_flirt_signatures.py --patterns <scratch>/imgui.pat
    python tools/match_flirt_signatures.py --patterns <scratch>/imgui.pat --check
"""
from __future__ import annotations

import argparse
import csv
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
MANIFEST = ROOT / "ida-decompilation-named/manifest.csv"
OUT = ROOT / "analysis/imgui-flirt-matches.csv"

# One pattern line, whitespace separated:
#
#    <64 hex/wildcard chars> <crc> <flags> <length> :<code>[@] <name> [<refs>]
#
# The crc field is two characters in these files, not the four the older FLAIR
# documentation shows, so the columns are located by position rather than by a
# strict regex. Every imgui symbol is MSVC-mangled and therefore starts with
# `?`, which is what picks the name out of the tail.
PREFIX = re.compile(r"^[0-9A-F.]{64}$")

# A pattern whose concrete bytes are mostly wildcards matches everything: the
# 5-byte `E9........` stub alone claims hundreds of unrelated bodies, and a
# dozen such patterns turned 234 real matches into 581 "ambiguous" ones. Twelve
# concrete bytes is the point where a match stops being a coincidence.
MIN_CONCRETE = 12


def read_patterns(path: Path) -> list[tuple[str, int, str]]:
    patterns: list[tuple[str, int, str]] = []
    skipped = 0
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        fields = line.split()
        if len(fields) < 6 or not PREFIX.match(fields[0]):
            continue
        try:
            length = int(fields[3], 16)
        except ValueError:
            continue
        name = next((field for field in fields[4:] if field.startswith("?")), "")
        if length == 0 or not name:
            continue
        concrete = sum(1 for char in fields[0] if char != ".") // 2
        if concrete < MIN_CONCRETE:
            skipped += 1
            continue
        patterns.append((fields[0], length, name))
    if skipped:
        print(f"  skipped {skipped} patterns with fewer than {MIN_CONCRETE} "
              f"concrete bytes")
    return patterns


def read_bodies() -> list[tuple[int, int]]:
    bodies: list[tuple[int, int]] = []
    with MANIFEST.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                bodies.append((int(row["rva"], 0), int(row["size"])))
            except (KeyError, TypeError, ValueError):
                continue
    return bodies


def prefix_agrees(pattern: str, body: bytes) -> bool:
    """Compare the 32-byte FLIRT prefix, treating `.` as a wildcard."""
    for index in range(0, min(len(pattern), len(body) * 2), 2):
        high, low = pattern[index], pattern[index + 1]
        byte = body[index // 2]
        if high != ".":
            if int(high, 16) != byte >> 4:
                return False
        if low != ".":
            if int(low, 16) != byte & 0x0F:
                return False
    return True


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--patterns", required=True)
    parser.add_argument("--out", default=str(OUT))
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    patterns_path = Path(arguments.patterns)
    if not patterns_path.is_file():
        raise SystemExit(f"no pattern file at {patterns_path}")
    out_path = Path(arguments.out)
    if not out_path.is_absolute():
        out_path = ROOT / out_path

    image = IMAGE.read_bytes()
    bodies = read_bodies()
    patterns = read_patterns(patterns_path)

    # Index both sides by (length, first concrete byte) so this stays linear
    # instead of 2,018 x 17,789 prefix comparisons.
    by_length: dict[int, list[tuple[str, str]]] = {}
    for prefix, length, name in patterns:
        by_length.setdefault(length, []).append((prefix, name))

    rows: list[str] = []
    matched = 0
    ambiguous = 0
    for rva, size in bodies:
        candidates = by_length.get(size)
        if not candidates:
            continue
        body = image[rva:rva + size]
        if len(body) != size:
            continue
        hits = [name for prefix, name in candidates if prefix_agrees(prefix, body)]
        if not hits:
            continue
        unique = sorted(set(hits))
        if len(unique) > 1:
            ambiguous += 1
        else:
            matched += 1
        rows.append(f"0x{rva:x},{size},{'|'.join(unique)}\n")

    rendered = "rva,size,symbol(s)\n" + "".join(rows)
    if arguments.check:
        if not out_path.is_file():
            raise SystemExit(f"missing {out_path}")
        if out_path.read_text(encoding="utf-8") != rendered:
            raise SystemExit("imgui FLIRT matches drift: re-run without --check")
        print(f"imgui FLIRT matches unchanged: {len(rows)} bodies "
              f"({matched} unambiguous)")
        return 0
    out_path.write_text(rendered, encoding="utf-8")

    # What matters is not the raw hit count but which *API* functions got named:
    # a page body only becomes readable if Checkbox/SliderFloat/Combo are named.
    api = Counter()
    for line in rows:
        symbol = line.rsplit(",", 1)[-1].strip()
        for part in symbol.split("|"):
            if part.startswith("?"):
                api[part.split("@")[0].lstrip("?")] += 1
    interesting = ("Checkbox", "SliderFloat", "SliderInt", "Combo", "Button",
                   "ColorEdit", "ColorButton", "InputText", "TreeNode",
                   "Selectable", "RadioButton", "BeginChild", "BeginTable",
                   "BeginCombo", "CollapsingHeader", "Text", "Separator",
                   "SameLine", "BeginGroup", "PushID", "PopID", "Begin",
                   "End", "GetWindowDrawList", "KeyBind", "Hotkey")
    print(f"patterns: {len(patterns)} across {len(by_length)} distinct lengths")
    print(f"bodies matched: {len(rows)} ({matched} unambiguous, "
          f"{ambiguous} ambiguous)")
    print("API functions named:")
    found = sorted((name, count) for name, count in api.items()
                   if any(tag in name for tag in interesting))
    for name, count in found[:40]:
        print(f"  {name:28s} {count}")
    if not found:
        print("  none — the compiled flags do not agree with the payload")
    written = out_path.relative_to(ROOT) if out_path.is_relative_to(ROOT) else out_path
    print(f"wrote {written}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
