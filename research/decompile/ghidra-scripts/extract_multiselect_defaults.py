#!/usr/bin/env python3
"""Extract explicit multi-select default option indices from Ghidra RVA 0x340590."""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path

INIT = Path("ghidra-decompilation/functions/00340590_FUN_1e5dcf40590.c")
KEY_RE = re.compile(r'FUN_1e5dcc0ca20\(&local_188,"([^"]+)"\);')
INDEX_RE = re.compile(r"local_res8\[0\]\s*=\s*(\d+)\s*;")


def extract(text: str) -> list[dict]:
    if not text.strip():
        raise ValueError("empty initializer evidence")
    lines = [line.strip() for line in text.splitlines()]
    key_re = re.compile(r'uVar(\d+) = FUN_1e5dcc0ca20\(&local_188,"([^"]+)"\);')
    map_re = re.compile(r'uVar(\d+) = FUN_1e5dcc0ef00\(uVar(\d+),&local_188\);')
    slot_re = re.compile(r'puVar(\d+) = \(undefined1 \*\)FUN_1e5dcccf610\(uVar(\d+),local_res8\);')
    records: dict[str, list[int]] = {}
    for i in range(len(lines) - 5):
        key = key_re.fullmatch(lines[i])
        mapping = map_re.fullmatch(lines[i + 1])
        index = INDEX_RE.fullmatch(lines[i + 2])
        slot = slot_re.fullmatch(lines[i + 3])
        if not (key and mapping and index and slot):
            continue
        if (key.group(1) != mapping.group(2) or
                mapping.group(1) != slot.group(2) or
                lines[i + 4] != f"*puVar{slot.group(1)} = 1;" or
                lines[i + 5] != "FUN_1e5dcc10ce0(&local_188);"):
            continue
        options = records.setdefault(key.group(2), [])
        option = int(index.group(1))
        if option not in options:
            options.append(option)
    if not records:
        raise ValueError("no explicit multi-select writes in initializer")
    return [{"key": key, "options": records[key]} for key in sorted(records)]


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--init", type=Path, default=INIT)
    parser.add_argument("--out", type=Path, default=Path("priority-data/explicit-multiselect-defaults.json"))
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()

    records = extract(args.init.read_text(encoding="utf-8"))
    if args.check:
        if not args.out.exists():
            print("missing output", args.out)
            return 1
        existing = json.loads(args.out.read_text(encoding="utf-8"))
        if existing != records:
            print("multiselect defaults drift")
            print("expected", records)
            print("got", existing)
            return 1
        print(f"explicit multiselect defaults verified: {len(records)} keys")
        return 0

    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps(records, indent=2) + "\n", encoding="utf-8")
    print(f"extracted {len(records)} multiselect default keys")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())