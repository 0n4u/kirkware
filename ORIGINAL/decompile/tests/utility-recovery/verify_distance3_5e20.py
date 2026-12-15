#!/usr/bin/env python3
"""Green/red gate for the recovered 0x5E20 Euclidean distance.

Green: the model reproduces every frozen original-byte distance bitwise.
Red:   each of the six mutants must fail those same vectors. The mutants cover
       accumulation association, single- versus double-rounded summation, a
       dropped term, a wrong component slot, a cross-point pairing and a
       missing square root. A commutative operand swap is not written as a
       mutant because it is not one outside NaN payloads.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/distance3_5e20.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("distance3_5e20_test.cpp")
FIXTURE = Path(__file__).with_name("distance3_5e20_vectors.txt")
EVIDENCE = Path(__file__).with_name("distance3_5e20_validation.json")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-5e20"
MUTANTS = (1, 2, 3, 4, 5, 6)


def build(mutant: int) -> Path:
    binary = SCRATCH / f"distance3_5e20_{mutant}.exe"
    command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror",
               "-UNDEBUG", "-static", "-ffp-contract=off", "-fno-fast-math",
               f"-DKW_5E20_MUTANT={mutant}",
               "-I", str(HEADER_DIR), str(TEST), str(SOURCE), "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True, timeout=180)
    if built.returncode:
        raise SystemExit(f"mutant {mutant} failed to compile:\n{built.stdout}{built.stderr}")
    return binary


def run(binary: Path):
    return subprocess.run([str(binary), str(FIXTURE)], capture_output=True,
                          text=True, timeout=300)


def check_exit(mutant, result, what="probe"):
    """A mutant counts as killed only on exit 1, a real comparison failure.

    Any other non-zero exit means the probe did not run -- a crash, a usage
    error, a parse failure -- and a probe that did not run proves nothing. This
    gate credited a segfault (exit 139) as a kill once; it raises now instead.
    """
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
        raise SystemExit(f"missing fixture: {FIXTURE} (run distance3_5e20_oracle.py)")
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
                          if line.startswith("mismatch")), "")
            print(f"mutant {mutant} killed: {first}")

    vectors = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if line and not line.startswith("#"))
    report = {"rva": "0x5e20", "vectors": vectors,
              "green": "PASS", "mutants_killed": killed,
              "mutants_survived": survivors,
              "note": "bounded leaf transition replay; not a recovered feature"}
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("0x5e20 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
