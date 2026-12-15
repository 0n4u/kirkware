#!/usr/bin/env python3
"""Dump one payload function as clean disassembly, with its call graph edges.

Why this exists: every recovery starts by reading a body, and reading it by
hand out of a hex dump is the slowest part of the loop. rizin already analyses
the payload correctly provided it is told the truth about the file -- raw x86-64
mapped at 0, so a rizin address is an RVA, the same convention this whole tree
uses (file offset == RVA == address). Getting those flags wrong silently
produces disassembly for the wrong bytes, so they are not left to the caller.

The function's size comes from this tree's own boundaries
(priority-data/closure-nodes.csv), not from rizin's guess, and the two are
compared: where rizin's analysis disagrees with the recorded boundary that is
reported, because a boundary disagreement is a real finding and not a detail.

Usage:

    python tools/rz_function.py 0x192ab0
    python tools/rz_function.py 0x192ab0 --bytes      # also the raw body hex
    python tools/rz_function.py 0x192ab0 --callers    # who reaches it

Nothing here is evidence. It is a reading aid: a model is proved by the oracle
replay and the mutants, never by disassembly that looked right.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
NODES = ROOT / "priority-data/closure-nodes.csv"
GRAPH = ROOT / "priority-data/full-callgraph.csv"
RIZIN = Path("D:/new/research/tools/rizin-v0.9.1/"
             "rizin-win-installer-clang_cl-64/bin/rizin.exe")

# Raw x86-64, mapped at 0, no colour, no rizin config from the user's profile.
BASE_FLAGS = ["-q", "-n", "-a", "x86", "-b", "64", "-m", "0",
              "-e", "scr.color=0", "-e", "asm.bytes=true",
              "-e", "asm.var=false", "-N"]


def run_rizin(commands: list[str]) -> str:
    if not RIZIN.is_file():
        raise SystemExit(f"rizin not found at {RIZIN}")
    arguments = [str(RIZIN), *BASE_FLAGS]
    for command in commands:
        arguments += ["-c", command]
    arguments.append(str(IMAGE))
    finished = subprocess.run(arguments, capture_output=True, text=True)
    if finished.returncode != 0:
        raise SystemExit(f"rizin failed: {finished.stderr.strip()[:400]}")
    return finished.stdout


def recorded_size(rva: int) -> int | None:
    if not NODES.is_file():
        return None
    with NODES.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            if int(row["rva"], 16) == rva:
                return int(row["body_bytes"])
    return None


def edges(rva: int) -> tuple[list[str], list[str]]:
    callers: list[str] = []
    callees: list[str] = []
    if not GRAPH.is_file():
        return callers, callees
    with GRAPH.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            if int(row["callee_rva"], 16) == rva:
                callers.append(row["caller_rva"])
            if int(row["caller_rva"], 16) == rva:
                callees.append(row["callee_rva"])
    return sorted(set(callers)), sorted(set(callees))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("rva", help="function RVA, e.g. 0x192ab0")
    parser.add_argument("--bytes", action="store_true",
                        help="also print the raw body as hex")
    parser.add_argument("--callers", action="store_true",
                        help="also print recorded callers and callees")
    arguments = parser.parse_args()
    rva = int(arguments.rva, 16)

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    size = recorded_size(rva)
    print(f"# payload RVA 0x{rva:X}")
    if size is None:
        print("# NOT in priority-data/closure-nodes.csv: no recorded boundary,")
        print("# so the extent below is rizin's guess and nothing else.")
    else:
        body = image[rva:rva + size]
        print(f"# recorded body {size} bytes, body_sha256 "
              f"{hashlib.sha256(body).hexdigest()}")
    print()

    text = run_rizin([f"s {rva}", "af", "afi~size", "pdf"])
    rizin_size = None
    for line in text.splitlines():
        if line.startswith("size:"):
            try:
                rizin_size = int(line.split(":", 1)[1].strip())
            except ValueError:
                rizin_size = None
    if size is not None and rizin_size is not None and rizin_size != size:
        print(f"# BOUNDARY DISAGREEMENT: this tree records {size} bytes, "
              f"rizin's analysis found {rizin_size}.")
        print("# Trust the recorded boundary; the disagreement itself is worth")
        print("# chasing, because one of the two is wrong about this function.")
        print()
    print("\n".join(line for line in text.splitlines()
                    if not line.startswith("size:")))

    if arguments.bytes and size is not None:
        print()
        print("# body bytes")
        body = image[rva:rva + size]
        for offset in range(0, len(body), 16):
            chunk = body[offset:offset + 16]
            print(f"  {rva + offset:07X}  {chunk.hex(' ')}")

    if arguments.callers:
        callers, callees = edges(rva)
        print()
        print(f"# recorded callers ({len(callers)}): {' '.join(callers)}")
        print(f"# recorded callees ({len(callees)}): {' '.join(callees)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
