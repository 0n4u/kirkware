#!/usr/bin/env python3
"""Find recorded function boundaries that control flow escapes.

A function's recorded extent is wrong if its own code branches to an address
outside that extent which is not the start of some other recorded function. A
branch to another function's entry is an ordinary tail call and fine; a branch
into nowhere means the body continues past where the boundary says it stops,
and every hash, fixture and model built on that boundary covers a prefix of
the real function.

This was found the hard way. The wrappers at RVA 0x569290 and 0x566ED0 are
recorded at 785 and 502 bytes, and 0x569290 contains two unconditional `jmp`s
to 0x5695D3 and one to 0x5695A5 -- both past its recorded end at 0x5695A1.
Those are continuations of the same function, so the recorded body, and its
body_sha256, cover only part of it.

Worse, the check that was supposed to catch this could not. Ghidra was run
over the same 1,600 boundaries and its function extents matched all 1,600
exactly -- but only because the script *sets* each function's body to the
recorded extent before decompiling. That agreement was circular and
established nothing. This check is not: it reads only the image's own bytes
and the recorded boundaries.

    python tools/check_boundaries.py                 # report every escape
    python tools/check_boundaries.py --check          # gate: fail on new ones
    python tools/check_boundaries.py --rva 0x569290   # one function

A gate here cannot simply demand zero escapes, because the known-bad
boundaries are real and not yet repaired. `--check` therefore fails when the
set of escaping functions differs from the recorded baseline in
priority-data/boundary-escapes.csv, so a newly broken boundary is caught while
the known ones stay visible rather than being silently tolerated.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
from pathlib import Path

from capstone import CS_ARCH_X86, CS_MODE_64, CS_OP_IMM, Cs

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
NODES = ROOT / "priority-data/closure-nodes.csv"
BASELINE = ROOT / "priority-data/boundary-escapes.csv"


def load_nodes() -> dict[int, int]:
    nodes: dict[int, int] = {}
    with NODES.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            nodes[int(row["rva"], 16)] = int(row["body_bytes"])
    return nodes


def escapes(image: bytes, rva: int, size: int,
            starts: set[int]) -> list[tuple[int, str, int]]:
    """Branch sites whose target is outside the extent and not a function."""
    disassembler = Cs(CS_ARCH_X86, CS_MODE_64)
    disassembler.detail = True
    end = rva + size
    found: list[tuple[int, str, int]] = []
    position = rva
    while position < end:
        progressed = False
        for instruction in disassembler.disasm(image[position:end], position):
            progressed = True
            position = instruction.address + instruction.size
            if not instruction.mnemonic.startswith("j"):
                continue
            operands = instruction.operands
            if not operands or operands[0].type != CS_OP_IMM:
                continue
            target = operands[0].imm
            if rva <= target < end:
                continue
            if target in starts:
                continue  # an ordinary tail call to another function
            found.append((instruction.address, instruction.mnemonic, target))
        if not progressed:
            position += 1
    return found


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--rva", help="examine one function only")
    parser.add_argument("--write-baseline", action="store_true",
                        help="record the current escape set as the baseline")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    nodes = load_nodes()
    # The start set must be every function known, not just the closure. Using
    # the closure's 1,600 starts alone counted an ordinary tail call to an
    # indexed non-closure function as an escape, which inflated the result.
    starts = set(nodes)
    index = ROOT / "priority-data/functions-index.csv"
    if index.is_file():
        with index.open(encoding="utf-8", newline="") as handle:
            for row in csv.DictReader(handle):
                starts.add(int(row["rva"], 16))

    if arguments.rva:
        rva = int(arguments.rva, 16)
        size = nodes.get(rva)
        if size is None:
            raise SystemExit(f"0x{rva:X} is not a recorded function")
        found = escapes(image, rva, size, starts)
        print(f"0x{rva:X}, recorded {size} bytes, extent "
              f"0x{rva:X}..0x{rva + size:X}")
        for site, mnemonic, target in found:
            print(f"  0x{site:X}  {mnemonic:<6} -> 0x{target:X}  "
                  f"(+{target - (rva + size)} past the end)"
                  if target >= rva + size else
                  f"  0x{site:X}  {mnemonic:<6} -> 0x{target:X}  (before the start)")
        print(f"{len(found)} escaping branch(es)")
        return 0

    broken: dict[int, list[tuple[int, str, int]]] = {}
    for rva, size in sorted(nodes.items()):
        found = escapes(image, rva, size, starts)
        if found:
            broken[rva] = found

    total_sites = sum(len(sites) for sites in broken.values())
    unconditional = sum(1 for sites in broken.values()
                        for _, mnemonic, _ in sites if mnemonic == "jmp")

    if arguments.write_baseline:
        with BASELINE.open("w", encoding="utf-8", newline="") as handle:
            handle.write("rva,body_bytes,escaping_sites,unconditional\n")
            for rva, sites in sorted(broken.items()):
                count = sum(1 for _, mnemonic, _ in sites if mnemonic == "jmp")
                handle.write(f"0x{rva:x},{nodes[rva]},{len(sites)},{count}\n")
        print(f"baseline written: {len(broken)} functions, {total_sites} sites")
        return 0

    if arguments.check:
        if not BASELINE.is_file():
            raise SystemExit(f"missing {BASELINE}; run --write-baseline")
        recorded = set()
        with BASELINE.open(encoding="utf-8", newline="") as handle:
            for row in csv.DictReader(handle):
                recorded.add(int(row["rva"], 16))
        now = set(broken)
        if now != recorded:
            appeared = sorted(now - recorded)
            repaired = sorted(recorded - now)
            print("the set of functions whose boundary control flow escapes "
                  "has changed:")
            for rva in appeared:
                print(f"  newly escaping: 0x{rva:X} "
                      f"({nodes[rva]} recorded bytes)")
            for rva in repaired:
                print(f"  no longer escaping: 0x{rva:X} "
                      f"(update the baseline if this was a real repair)")
            return 1
        print(f"boundary escapes unchanged: {len(broken)} of {len(nodes)} "
              f"functions, {total_sites} sites ({unconditional} unconditional)")
        return 0

    print(f"{len(broken)} of {len(nodes)} recorded functions have control flow "
          f"escaping their boundary")
    print(f"{total_sites} escaping branch sites, {unconditional} of them "
          f"unconditional jmp")
    print()
    ranked = sorted(broken.items(), key=lambda item: -len(item[1]))
    print(f"{'rva':>10} {'bytes':>7} {'sites':>5}  worst target")
    for rva, sites in ranked[:40]:
        worst = max(sites, key=lambda site: site[2])
        print(f"0x{rva:07X} {nodes[rva]:7d} {len(sites):5d}  "
              f"0x{worst[2]:X} via {worst[1]} at 0x{worst[0]:X}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
