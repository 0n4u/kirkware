#!/usr/bin/env python3
"""Extract the payload's configuration vocabulary from its cheat-classified bodies.

The cheat registers its whole settings schema at run time: `0x340590` alone
builds 129 keys, and the modules that own an exploit or an aimbot carry their
own. Those key names are the most direct statement of features the payload
makes anywhere in the tree -- the UI text and the class names say a feature
exists, but a config key says it exists *and* is exposed to the user.

This reads only bodies the authoritative closure already classifies as `cheat`,
so the output inherits that decision rather than inventing a second one, and
extracts quoted snake_case identifiers. A quoted string with an underscore is a
key or a material name; a C identifier never appears in quotes.

Output: `analysis/config-keys.csv`, one row per (key, owning body), so a key
registered by two modules stays visible as two rows instead of being collapsed.

    python tools/extract_config_keys.py
    python tools/extract_config_keys.py --check
"""
from __future__ import annotations

import argparse
import csv
import os
import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
AUTHORITATIVE = ROOT / "analysis/closure-authoritative.csv"
EXPORT = ROOT / "ida-decompilation/functions"
OUT = ROOT / "analysis/config-keys.csv"

# Lowercase snake_case only. Title-case keys, paths and format strings are
# excluded on purpose: they are UI text, not settings.
KEY = re.compile(r'"([a-z][a-z0-9_]{3,60})"')

# A key with no underscore is a single word -- `color`, `float`, `string` --
# which is a field name or a type name in every case observed here.
MIN_PARTS = 2


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    with AUTHORITATIVE.open(newline="", encoding="utf-8") as handle:
        members = [row for row in csv.DictReader(handle)
                   if row["classification"] == "cheat"]

    rows: list[str] = []
    by_group: defaultdict[str, set[str]] = defaultdict(set)
    missing = 0
    for member in members:
        rva = int(member["rva"], 0)
        path = EXPORT / f"{rva:08x}.c"
        if not path.is_file():
            missing += 1
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        for key in sorted(set(KEY.findall(text))):
            if key.count("_") + 1 < MIN_PARTS:
                continue
            rows.append(f"{key},0x{rva:x},{member['tier']}\n")
            by_group[key.split("_")[0]].add(key)

    rendered = "key,rva,tier\n" + "".join(rows)
    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != rendered:
            raise SystemExit("config key extraction drift")
        print(f"config keys unchanged: {len(rows)} rows")
        return 0
    OUT.write_text(rendered, encoding="utf-8")

    print(f"cheat bodies: {len(members)} ({missing} with no exported body)")
    print(f"key rows: {len(rows)}  distinct keys: "
          f"{len({row.split(',')[0] for row in rows})}")
    for group, keys in sorted(by_group.items(), key=lambda kv: -len(kv[1])):
        print(f"  {group:12s} {len(keys):4d}")
    print(f"wrote {OUT}")
    return 0


if __name__ == "__main__":
    os.environ.setdefault("PYTHONHASHSEED", "0")
    raise SystemExit(main())
