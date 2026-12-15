#!/usr/bin/env python3
"""Find call targets that IDA never defined as functions.

A call edge is direct evidence that a body exists. 17,760 functions are indexed
and 49,650 direct edges were harvested from them, but the two sets do not agree:
some callees are called and never appear as a function start. IDA will emit a
call to an address it has not typed -- auto-analysis only creates functions
where its heuristics find an entry -- so those bodies have no decompilation, no
manifest row and no closure membership. They are code the tree has been calling
"covered" while never reading it.

The helper behind the menu is the example that surfaced this: `0x2E9380` is
called 50 times from `ui::initialize_pages` and was in no function list.

Extents are measured, not guessed: each body is disassembled from its entry with
capstone and allowed to run until a terminating instruction (ret, jmp, int3) or
a gap that does not decode, so the reported size is the bytes that actually
decode as one instruction stream from that entry.

    python tools/find_undefined_callees.py            # write the frozen list
    python tools/find_undefined_callees.py --check    # fail on drift
    python tools/find_undefined_callees.py --top 20   # most-called first

`tools/ida_make_functions.py` turns this list into real functions in a database
so `ida_bulk_decompile.py` can decompile them.
"""
from __future__ import annotations

import argparse
import csv
from collections import Counter
from pathlib import Path

import capstone

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
MANIFEST = ROOT / "ida-decompilation/manifest.csv"
CALLGRAPH = ROOT / "analysis/hexrays-callgraph.csv"
OUT = ROOT / "analysis/undefined-callees.csv"

# Nothing in this image is longer than the largest indexed body; a stream that
# runs past this without terminating is not a function and is reported as such.
MAX_BODY = 0x2000


def function_starts(path: Path | None = None) -> set[int]:
    starts: set[int] = set()
    with (path or MANIFEST).open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                starts.add(int(row["rva"], 0))
            except (KeyError, TypeError, ValueError):
                continue
    return starts


def calls() -> tuple[Counter, Counter]:
    """callee -> call count, and callee -> set of callers."""
    counts: Counter = Counter()
    callers: dict[int, set[int]] = {}
    with CALLGRAPH.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                caller = int(row["caller_rva"], 0)
                callee = int(row["callee_rva"], 0)
            except (KeyError, TypeError, ValueError):
                continue
            counts[callee] += 1
            callers.setdefault(callee, set()).add(caller)
    return counts, Counter({key: len(value) for key, value in callers.items()})


def measure(image: bytes, rva: int) -> tuple[int, int, str]:
    """(size, instruction count, terminator) for the stream at rva."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    size = 0
    count = 0
    terminator = ""
    for instruction in md.disasm(image[rva:rva + MAX_BODY], rva):
        if instruction.address != rva + size:
            break
        size += instruction.size
        count += 1
        mnemonic = instruction.mnemonic
        if mnemonic.startswith("ret"):
            terminator = mnemonic
            break
        if mnemonic.startswith("int3"):
            terminator = "int3"
            break
        if mnemonic == "jmp":
            # A tail jump ends the body; its target is a different function.
            terminator = "jmp"
            break
        if size >= MAX_BODY:
            terminator = "overrun"
            break
    return size, count, terminator


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--top", type=int, default=0)
    parser.add_argument("--manifest",
                        help="function list to diff the call graph against; "
                             "defaults to ida-decompilation/. Point this at "
                             "ida-decompilation-named/ to verify the gap was "
                             "fixed by tools/ida_make_functions.py")
    arguments = parser.parse_args()

    manifest = Path(arguments.manifest) if arguments.manifest else MANIFEST
    if not manifest.is_absolute():
        manifest = ROOT / manifest

    image = IMAGE.read_bytes()
    starts = function_starts(manifest)
    counts, caller_counts = calls()

    missing = sorted(callee for callee in counts if callee not in starts)
    rows = []
    for rva in missing:
        size, instructions, terminator = measure(image, rva)
        body = image[rva:rva + size]
        # A stream of 0xCC padding is not a function; an int3 terminator with no
        # instructions before it is the one shape that cannot be code.
        rows.append({
            "rva": f"0x{rva:x}",
            "size": size,
            "instructions": instructions,
            "calls": counts[rva],
            "callers": caller_counts[rva],
            "terminator": terminator,
            "first_bytes": body[:12].hex(),
        })

    rows.sort(key=lambda row: (-row["calls"], -row["size"]))
    fields = ["rva", "size", "instructions", "calls", "callers", "terminator",
              "first_bytes"]
    rendered = (",".join(fields) + "\n"
                + "".join(",".join(str(row[name]) for name in fields) + "\n"
                          for row in rows))

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != rendered:
            raise SystemExit("undefined-callee drift: the call graph or the "
                             "function list changed")
        print(f"undefined callees verified: {len(rows)} bodies, "
              f"{sum(row['size'] for row in rows)} bytes")
        return 0

    OUT.write_text(rendered, encoding="utf-8")
    real = [row for row in rows if row["instructions"] > 1]
    print(f"function list: {manifest.relative_to(ROOT)}")
    print(f"call targets with no function: {len(rows)}")
    print(f"  of those, decodable bodies (>1 instruction): {len(real)}, "
          f"{sum(row['size'] for row in real)} bytes")
    print(f"  called from more than one site: "
          f"{sum(1 for row in rows if row['callers'] > 1)}")
    print(f"wrote {OUT.relative_to(ROOT)}")
    if arguments.top:
        print(f"\n{'rva':>10} {'size':>6} {'insn':>5} {'calls':>6} "
              f"{'callers':>8}  terminator")
        for row in rows[:arguments.top]:
            print(f"{row['rva']:>10} {row['size']:>6} {row['instructions']:>5} "
                  f"{row['calls']:>6} {row['callers']:>8}  {row['terminator']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
