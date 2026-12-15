#!/usr/bin/env python3
"""Extract long-key color defaults from Ghidra RVA 0x340590.

This is a separate, explicitly labeled family. It captures only writes that are
immediately preceded by a literal long-key construction and a helper call in the
recovered Ghidra statement stream. It does not claim those writes are the same
storage layout as the short-key color defaults.
"""
import argparse
import hashlib
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "ghidra-decompilation/functions/00340590_FUN_1e5dcf40590.c"
OUT = ROOT / "priority-data/long-color-defaults.json"

KEY_RE = re.compile(r'builtin_strncpy\(local_188,"([^"]+)",')
HELPER_RE = re.compile(r'plVar7 = \(longlong \*\)FUN_1e5dcc200c0\(([^,]+),local_150,&local_188\);')
WRITE_RE = re.compile(r'\*\(undefined4 \*\)\(\*plVar7 \+ (0x[0-9a-f]+)\) = (0x[0-9a-f]+);')


def extract():
    records = []
    current_key = None
    current_seed = None
    for lineno, line in enumerate(SOURCE.read_text(encoding="utf-8").splitlines(), 1):
        key_match = KEY_RE.search(line)
        if key_match:
            current_key = key_match.group(1)
            current_seed = None
            continue
        helper_match = HELPER_RE.search(line)
        if helper_match:
            current_seed = helper_match.group(1).strip()
            continue
        write_match = WRITE_RE.search(line)
        if write_match and current_key is not None:
            records.append({
                "key": current_key,
                "helper_seed": current_seed,
                "offset": write_match.group(1),
                "value_bits": write_match.group(2),
                "source_line": lineno,
            })
    return {
        "scope": "long-key color writes immediately following builtin_strncpy in RVA 0x340590",
        "source": SOURCE.relative_to(ROOT).as_posix(),
        "source_sha256": hashlib.sha256(SOURCE.read_bytes()).hexdigest(),
        "limitations": [
            "helper storage semantics and offset meaning are not independently proven",
            "these writes are not merged into explicit-color-defaults.json",
            "Ghidra statement order is a hypothesis, not a native oracle",
        ],
        "records": records,
    }


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--out", type=Path, default=OUT)
    args = parser.parse_args()
    data = extract()
    rendered = json.dumps(data, indent=2) + "\n"
    if args.check:
        if not args.out.is_file():
            raise SystemExit(f"missing {args.out}")
        if args.out.read_text(encoding="utf-8") != rendered:
            raise SystemExit("long-color defaults drift")
        print(f"long color defaults verified: {len(data['records'])} writes")
        return
    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(rendered, encoding="utf-8")
    print(f"wrote {args.out}: {len(data['records'])} writes")


if __name__ == "__main__":
    main()
