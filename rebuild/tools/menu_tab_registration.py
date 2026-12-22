#!/usr/bin/env python3
"""Verify that the recovered menu group table matches the original tab
registration body at RVA 0x2A6C30 1:1, in order.

The body calls 0x293380 once per (tab, subtab, column, label) — 50 calls.
source/payload/menu/recovered_menu_data.h holds the same rows as GroupSpec
entries {tab,subtab,column,"label",...}. This tool extracts both sequences
from the frozen image/decompile and compares them element by element.
"""
from __future__ import annotations

import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parents[2]
KIRKWARE = pathlib.Path(__file__).resolve().parents[1]
RESEARCH = ROOT / "research"
if not RESEARCH.is_dir():
    RESEARCH = ROOT / "ORIGINAL"
DECOMP = (RESEARCH / "decompile" / "ida-decompilation-named" / "functions" / "002a6c30.c")
TABLE = KIRKWARE / "source" / "payload" / "menu" / "recovered_menu_data.h"

CALL = re.compile(
    r'sub_1E5DCE93380\(\s*(\d+),\s*(\d+),\s*(\d+),\s*"([^"]*)"')


def main() -> int:
    body = DECOMP.read_text(encoding="utf-8", errors="replace")
    calls = [(int(a), int(b), int(c), d) for a, b, c, d in CALL.findall(body)]
    table = TABLE.read_text(encoding="utf-8", errors="replace")
    rows = [(int(a), int(b), int(c), d) for a, b, c, d in re.findall(
        r'^\{(\d+),(\d+),(\d+),"([^"]*)"', table, re.MULTILINE)]

    print("body calls:", len(calls), "table groups:", len(rows))
    failures = 0
    for index in range(max(len(calls), len(rows))):
        want = calls[index] if index < len(calls) else None
        got = rows[index] if index < len(rows) else None
        if want != got:
            print("FAIL row %d: body %r table %r" % (index, want, got))
            failures += 1
    if failures:
        return 1
    print("PASS tab registration 0x2A6C30: %d groups match in order" % len(calls))
    return 0


if __name__ == "__main__":
    sys.exit(main())
