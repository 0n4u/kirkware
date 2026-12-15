#!/usr/bin/env python3
"""Green/red gate for the recovered zero-fill constructors.

Green: the three models reproduce every frozen original-byte window, return the
       destination pointer, and write nothing outside the window.
Red:   each of the eight mutants must fail those same vectors. Mutants cover a
       contiguous clear that hits a gap, a widened store, a narrowed store, a
       dropped store and a wrong return value. Note that 0x96F0's clear is
       contiguous and 0x9710's is not; a "contiguous clear" mutant of 0x96F0
       would be behaviourally identical, which the first version of this gate
       demonstrated by letting it survive.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/zerofill_constructors.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("zerofill_constructors_test.cpp")
FIXTURE = Path(__file__).with_name("zerofill_constructors_vectors.txt")
EVIDENCE = Path(__file__).with_name("zerofill_constructors_validation.json")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-zerofill"
MUTANTS = (1, 2, 3, 4, 5, 6, 7, 8)


def build(mutant: int) -> Path:
    binary = SCRATCH / f"zerofill_constructors_{mutant}.exe"
    command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror",
               "-UNDEBUG", "-static", "-ffp-contract=off", "-fno-fast-math",
               f"-DKW_ZEROFILL_MUTANT={mutant}",
               "-I", str(HEADER_DIR), str(TEST), str(SOURCE), "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True, timeout=180)
    if built.returncode:
        raise SystemExit(f"mutant {mutant} failed to compile:\n{built.stdout}{built.stderr}")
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


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    if not COMPILER.is_file():
        raise SystemExit(f"missing compiler: {COMPILER}")
    if not FIXTURE.is_file():
        raise SystemExit(f"missing fixture: {FIXTURE} (run zerofill_constructors_oracle.py)")
    SCRATCH.mkdir(parents=True, exist_ok=True)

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
                          if line.startswith(("mismatch", "return mismatch",
                                              "guard failure"))), "")
            print(f"mutant {mutant} killed: {first}")

    vectors = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if line and not line.startswith("#"))
    report = {"rvas": ["0x190c0", "0x96f0", "0x9710"], "vectors": vectors,
              "green": "PASS", "mutants_killed": killed,
              "mutants_survived": survivors,
              "note": "bounded leaf transition replay; not a recovered feature"}
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("zero-fill validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
