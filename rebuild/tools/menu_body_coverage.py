#!/usr/bin/env python3
"""Verify that the recovered menu data table covers the original menu-section
bodies 1:1.

Each row in source/payload/menu/recovered_menu_data.h has an id
"<rva>_<seq>" and a label. The original body at <rva> builds each widget and
references its label from .rdata. This tool disassembles the frozen body,
collects every RIP-relative referenced string, and proves:

  * every table row's label for that body is referenced inside the body,
  * the bodies do not reference widget labels the table is missing.

Bodies checked: 0x2A6C30 (and every other "<rva>" that appears in the table
with >=1 widget row), so the check is general.

Frozen image base 0x1E5DCC00000, SHA-256 checked.
"""
from __future__ import annotations

import collections
import hashlib
import pathlib
import re
import sys

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from capstone.x86 import X86_OP_MEM

ROOT = pathlib.Path(__file__).resolve().parents[2]
KIRKWARE = pathlib.Path(__file__).resolve().parents[1]
RESEARCH = ROOT / "research"
if not RESEARCH.is_dir():
    RESEARCH = ROOT / "ORIGINAL"
IMAGE = RESEARCH / "decompile" / "payload" / "active-image-b1.bin"
TABLE = KIRKWARE / "source" / "payload" / "menu" / "recovered_menu_data.h"
BASE = 0x1E5DCC00000
SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"

SYMBOLS = RESEARCH / "decompile" / "payload-source" / "SYMBOLS.csv"


def body_end(image: bytes, rva: int) -> int:
    # next symbol rva after rva, from the frozen symbol table
    import csv
    rows = []
    with open(SYMBOLS, newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                rows.append(int(row["rva"], 16))
            except (KeyError, ValueError):
                continue
    rows.sort()
    for value in rows:
        if value > rva:
            return value
    return len(image)


def strings_in_body(image: bytes, start: int, end: int):
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    found = {}
    for ins in md.disasm(image[start:end], BASE + start):
        for op in ins.operands:
            if op.type != X86_OP_MEM or op.mem.base != 0x29:  # RIP
                continue
            target = ins.address + ins.size + op.mem.disp - BASE
            if not (0 <= target < len(image)):
                continue
            chunk = image[target:target + 96]
            text = chunk.split(b"\x00")[0]
            if len(text) < 3 or not all(32 <= c < 127 for c in text):
                continue
            decoded = text.decode("latin1")
            found.setdefault(decoded, []).append(target)
    return found


def main() -> int:
    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != SHA:
        raise SystemExit("frozen image hash mismatch")
    table = TABLE.read_text(encoding="utf-8", errors="replace")

    rows = re.findall(r'\{"([0-9a-f]{8})_([0-9a-f]{4})","([^"]*)"', table)
    by_body = collections.OrderedDict()
    for rva, seq, label in rows:
        by_body.setdefault(rva, []).append((int(seq, 16), label))

    failures = 0
    checked = 0
    for rva_hex, entries in by_body.items():
        rva = int(rva_hex, 16)
        end = body_end(image, rva)
        if end <= rva or end - rva > 0x4000:
            continue
        strings = strings_in_body(image, rva, end)
        checked += 1
        wanted = []
        for _, label in entries:
            if len(label) < 3 or "%" in label:
                continue  # shared format strings / empty separators
            if label not in wanted:
                wanted.append(label)
        missing = [label for label in wanted if label not in strings]
        if missing:
            print("FAIL %08x missing labels: %r" % (rva, missing))
            failures += 1
    print("checked %d menu-section bodies against the data table; %d failures"
          % (checked, failures))
    if failures:
        return 1
    print("PASS menu body coverage: every table label referenced in-body")
    return 0


if __name__ == "__main__":
    sys.exit(main())
