#!/usr/bin/env python3
"""Resolve `call [rip+disp]` sites by rebasing the pointer the slot holds.

The payload is a dump of a module that was already loaded and relocated, so a
fixed-slot indirect call does not hold an RVA -- it holds the absolute address
the loader wrote. Comparing that absolute value against the image *size*
therefore says nothing: a pointer to this module's own code looks exactly as
"out of range" as a pointer into kernel32. Subtract the module's load base and
an in-module pointer becomes an ordinary RVA.

The base is known: the oracle DLL for this build was captured at
0x1E5DCC00000, recorded in this tree alongside its hash. That is the base the
payload's own pointers are relative to.

This matters because an earlier measurement concluded that **no** fixed-slot
indirect site targets code inside the payload, and used that to argue the
whole dispatch problem is unreachable statically. The measurement compared raw
pointer values against the image size. Rebasing shows otherwise for a minority
of sites, and those sites become ordinary resolved call edges.

The larger conclusion still holds, and this tool quantifies it rather than
asserting it: most slots point into *other* modules, at a different load base,
and no amount of static work recovers those from this file.

    python tools/resolve_indirect.py                 # report
    python tools/resolve_indirect.py --write          # emit resolved edges
    python tools/resolve_indirect.py --check          # gate on the frozen counts
"""
from __future__ import annotations

import argparse
import collections
import csv
import hashlib
import struct
from pathlib import Path

from capstone import CS_ARCH_X86, CS_MODE_64, CS_OP_MEM, Cs
from capstone.x86 import X86_REG_RIP

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
NODES = ROOT / "priority-data/closure-nodes.csv"
INDEX = ROOT / "priority-data/functions-index.csv"
OUT = ROOT / "priority-data/resolved-indirect.csv"

# The load base of the module this image was dumped from, recorded with the
# oracle DLL's hash elsewhere in this tree.
LOAD_BASE = 0x1E5DCC00000


def bodies() -> list[tuple[int, int]]:
    """Every function body available, preferring the wider index."""
    source = INDEX if INDEX.is_file() else NODES
    with source.open(encoding="utf-8", newline="") as handle:
        return [(int(row["rva"], 16), int(row["body_bytes"]))
                for row in csv.DictReader(handle)]


def function_starts() -> set[int]:
    starts: set[int] = set()
    for path in (INDEX, NODES):
        if path.is_file():
            with path.open(encoding="utf-8", newline="") as handle:
                for row in csv.DictReader(handle):
                    starts.add(int(row["rva"], 16))
    return starts


def scan(image: bytes) -> list[tuple[int, int, int, int]]:
    """(site, slot, value, owner_rva) for every rip-relative indirect site."""
    disassembler = Cs(CS_ARCH_X86, CS_MODE_64)
    disassembler.detail = True
    limit = len(image)
    found: list[tuple[int, int, int, int]] = []
    for rva, size in bodies():
        end = rva + size
        position = rva
        while position < end:
            progressed = False
            for instruction in disassembler.disasm(image[position:end], position):
                progressed = True
                position = instruction.address + instruction.size
                if instruction.mnemonic not in ("call", "jmp"):
                    continue
                operands = instruction.operands
                if not operands or operands[0].type != CS_OP_MEM:
                    continue
                if operands[0].mem.base != X86_REG_RIP:
                    continue
                slot = instruction.address + instruction.size + operands[0].mem.disp
                if not 0 <= slot <= limit - 8:
                    continue
                value = struct.unpack_from("<Q", image, slot)[0]
                found.append((instruction.address, slot, value, rva))
            if not progressed:
                position += 1
    return found


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--write", action="store_true")
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    limit = len(image)
    starts = function_starts()

    sites = scan(image)
    resolved: list[tuple[int, int, int, bool]] = []
    zero = 0
    foreign: collections.Counter[int] = collections.Counter()
    for site, _slot, value, owner in sites:
        if value == 0:
            zero += 1
            continue
        target = value - LOAD_BASE
        if 0 <= target < limit:
            resolved.append((site, owner, target, target in starts))
        else:
            foreign[value >> 24] += 1

    on_start = sum(1 for _, _, _, exact in resolved if exact)

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}; run --write")
        with OUT.open(encoding="utf-8", newline="") as handle:
            recorded = sum(1 for _ in csv.DictReader(handle))
        if recorded != len(resolved):
            raise SystemExit(f"resolved indirect edges changed: {OUT} has "
                             f"{recorded}, the image now yields {len(resolved)}")
        print(f"resolved indirect edges unchanged: {len(resolved)} "
              f"({on_start} landing on a function start)")
        return 0

    print(f"{len(sites)} rip-relative indirect sites in the recorded bodies")
    print(f"  slot holds zero (unresolved at dump time): {zero}")
    print(f"  rebases to an in-image RVA: {len(resolved)}"
          f" -- of which {on_start} land exactly on a recorded function start")
    print(f"  points into another module: {sum(foreign.values())}")
    print()
    print("  foreign pointer clusters (bits 24 and up), i.e. other load bases:")
    for cluster, count in foreign.most_common(6):
        print(f"    0x{cluster << 24:011X}..  {count:5d}")
    print()
    print("The foreign clusters are the honest limit: a different module at a")
    print("different base, whose code is not in this file. Those sites cannot")
    print("be resolved statically from this image at all, and the runtime")
    print("capture this tree already has is where they come from.")

    if arguments.write:
        with OUT.open("w", encoding="utf-8", newline="") as handle:
            handle.write("site_rva,owner_rva,target_rva,on_function_start\n")
            for site, owner, target, exact in sorted(resolved):
                handle.write(f"0x{site:x},0x{owner:x},0x{target:x},"
                             f"{'yes' if exact else 'no'}\n")
        print()
        print(f"wrote {len(resolved)} resolved edges to {OUT}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
