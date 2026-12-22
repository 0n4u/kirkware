#!/usr/bin/env python3
"""Extract explicit string default writes from Ghidra RVA 0x340590.

This is a bounded extractor: it only records key/value pairs where the
initializer calls the string helper FUN_1e5dcccf5d0 followed by
FUN_1e5dcc2d530 with a literal C string.
"""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path

INIT = Path("ghidra-decompilation/functions/00340590_FUN_1e5dcf40590.c")
# Match a key line, then a helper call, then a literal write.
KEY_RE = re.compile(r'FUN_1e5dcc0ca20\(&local_188,"([^"]+)"\);')
VALUE_RE = re.compile(r'FUN_1e5dcc2d530\(uVar(\d+),"((?:\\.|[^"\\])*)"\);')


def extract(text: str) -> list[dict]:
    if not text.strip():
        raise ValueError("empty initializer evidence")
    lines = [line.strip() for line in text.splitlines()]
    records: list[dict] = []
    helper = re.compile(r'uVar(\d+) = FUN_1e5dcccf5d0\(&DAT_\w+,&local_188\);')
    for i in range(len(lines) - 3):
        key = KEY_RE.fullmatch(lines[i])
        lookup = helper.fullmatch(lines[i + 1])
        value = VALUE_RE.fullmatch(lines[i + 2])
        if not (key and lookup and value):
            continue
        if value.group(1) != lookup.group(1):
            continue
        if lines[i + 3] != "FUN_1e5dcc10ce0(&local_188);":
            continue
        records.append({"key": key.group(1),
                        "value": json.loads('"' + value.group(2) + '"')})
    if not records:
        raise ValueError("no explicit string writes in initializer")
    if len({record["key"] for record in records}) != len(records):
        raise ValueError("duplicate string-default key")
    return records


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--init", type=Path, default=INIT)
    parser.add_argument("--out", type=Path, default=Path("priority-data/explicit-string-defaults.json"))
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()

    text = args.init.read_text(encoding="utf-8")
    records = extract(text)

    if args.check:
        if not args.out.exists():
            print("missing output", args.out)
            return 1
        existing = json.loads(args.out.read_text(encoding="utf-8"))
        if existing != records:
            print("string defaults drift")
            print("expected", len(records), "got", len(existing))
            return 1
        print(f"explicit string defaults verified: {len(records)} writes")
        return 0

    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps(records, indent=2) + "\n", encoding="utf-8")
    print(f"extracted {len(records)} string default writes")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())