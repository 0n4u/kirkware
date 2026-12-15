#!/usr/bin/env python3
"""Green/red gate for the path-cursor advance at 0x192AB0.

Green: the model reproduces every frozen original-byte vector, including the
return byte, the cursor dword, both state bytes, every changed byte of the
0x2760-byte global block, the unchanged remainder of that block, both 0x100
guard banks, and the untouched record array and bitfield with their own guards.
The oracle executed the real payload bytes under Unicorn for every row.

Red: thirty-four semantic mutants must each exit 1. They cover the reciprocal
count arithmetic and its shift, the fast-path range bound and its lower edge,
every edge of the type window, the type and presence field offsets, the
next-index bound and its sign test, the scan start, the scan's presence
comparison and its array bound including the unsigned variant, the
negative-cursor test and its increment, the bitfield limit bound, its swapped
direction and its unsigned variant, the bitfield word index and bit index, the
bit polarity, both dropped selected writes, the dropped enabled write, the
clear-bit room bound and its inverted selected test, the cursor write on the
false path, a word-wide cursor store, and the cursor and selected store
offsets.
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
ANALYSIS_PYTHON = ROOT.parent / "tools/analysis-venv/Scripts/python.exe"
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_192ab0.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_192ab0_test.cpp")
FIXTURE = Path(__file__).with_name("p2_192ab0_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_192ab0_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-192ab0")
MUTANTS = tuple(range(1, 35))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_192ab0_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_192AB0_MUTANT={mutant}",
               "-I", str(HEADER_DIR), str(TEST), str(SOURCE),
               "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True,
                           timeout=180)
    if built.returncode:
        raise SystemExit(f"mutant {mutant} failed to compile:\n"
                         f"{built.stdout}{built.stderr}")
    return binary


def run(binary: Path):
    return subprocess.run([str(binary), str(FIXTURE)], capture_output=True,
                          text=True, timeout=300)


def check_exit(mutant, result, what="probe"):
    """A mutant counts as killed only on exit 1, a real comparison failure."""
    if result.returncode in (0, 1):
        return result.returncode == 1
    raise SystemExit("mutant " + str(mutant) + ": " + what + " exited "
                     + str(result.returncode) + ", not a comparison failure:"
                     + chr(10) + result.stdout + result.stderr)


def tool_versions() -> dict:
    """The compiler and the analysis interpreter's replay libraries."""
    clang = subprocess.run([str(COMPILER), "--version"], capture_output=True,
                           text=True, timeout=60)
    if clang.returncode:
        raise SystemExit("clang++ --version failed:\n"
                         + clang.stdout + clang.stderr)
    probe = subprocess.run(
        [str(ANALYSIS_PYTHON), "-I", "-c",
         "import capstone, unicorn;"
         "print(capstone.__version__);print(unicorn.__version__)"],
        capture_output=True, text=True, timeout=120)
    if probe.returncode:
        raise SystemExit("analysis venv probe failed:\n"
                         + probe.stdout + probe.stderr)
    capstone_version, unicorn_version = probe.stdout.split()
    return {
        "clang": clang.stdout.splitlines()[0].strip(),
        "capstone": capstone_version,
        "unicorn": unicorn_version,
    }


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    if not COMPILER.is_file():
        raise SystemExit(f"missing compiler: {COMPILER}")
    if not FIXTURE.is_file():
        raise SystemExit(f"missing fixture: {FIXTURE} "
                         "(run p2_192ab0_oracle.py)")
    SCRATCH.mkdir(parents=True, exist_ok=True)

    versions = tool_versions()

    green = run(build(0))
    if green.returncode != 0:
        raise SystemExit(f"GREEN FAILED\n{green.stdout}{green.stderr}")
    print(green.stdout.strip())

    killed = []
    survivors = []
    for mutant in MUTANTS:
        result = run(build(mutant))
        if not check_exit(mutant, result):
            survivors.append(mutant)
        else:
            killed.append(mutant)
            first = next((line for line in result.stderr.splitlines()
                          if line.startswith("mismatch")), "")
            print(f"mutant {mutant} killed: {first}")

    vectors = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if line and not line.startswith("#"))
    report = {
        "family": "payload path-cursor advance leaf",
        "rva": "0x192AB0",
        "size": 430,
        "body_sha256":
            "28055850f44a6aa1d7ea193af996229cb8c0834f0e34d9375299b4fe7141e63c",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "tool_versions": versions,
        "writes": (
            "cursor dword 0xB6A2F8 on every true return, selected byte "
            "0xB6942B on both bitfield-tested paths, enabled byte 0xB6967B "
            "only on the single false return; the increment path above the "
            "bitfield limit touches no state byte"
        ),
        "boundary": (
            "the frozen domain keeps the cursor at or above -1, because a "
            "cursor below -1 starts the scan at a negative index and reads "
            "before the record array; the oracle freezes no such row and the "
            "model is unconstrained there. The scan returns its own start "
            "when the start is already at or past the count, so a cursor "
            "past the end advances by one without being clamped to the "
            "count. The count is the body's exact 64-bit sequence: an "
            "arithmetic shift by five and a multiply by "
            "0x4EC4EC4EC4EC4EC5, low 32 bits read signed; arithmetic and "
            "logical shifts agree in those 32 bits, so the shift's sign "
            "handling is not observable and carries no mutant"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_192ab0 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
