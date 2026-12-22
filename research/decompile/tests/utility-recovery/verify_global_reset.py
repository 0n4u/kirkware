#!/usr/bin/env python3
"""Green/red gate for the recovered global-state reset pair.

Green: the model reproduces every frozen original-byte vector, including both
sides of all ten extent rewinds and the current-pointer rewind.

Red: fourteen semantic mutants must each exit 1. They cover a dropped rewind,
a wrong destination, each mandatory clear, the width of the origin clear, the
-2 sentinel, the 40.0f bits, the enable byte, the current-pointer rewind, the
two trailing byte clears, and skipping the callee entirely.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/global_reset.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("global_reset_test.cpp")
FIXTURE = Path(__file__).with_name("global_reset_vectors.txt")
EVIDENCE = Path(__file__).with_name("global_reset_validation.json")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-global-reset"
MUTANTS = tuple(range(1, 15))


def build(mutant: int) -> Path:
    binary = SCRATCH / f"global_reset_{mutant}.exe"
    command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra",
               "-Werror", "-UNDEBUG", "-static",
               f"-DKW_GLOBAL_RESET_MUTANT={mutant}",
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


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    if not COMPILER.is_file():
        raise SystemExit(f"missing compiler: {COMPILER}")
    if not FIXTURE.is_file():
        raise SystemExit(f"missing fixture: {FIXTURE} "
                         "(run global_reset_oracle.py)")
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
    report = {
        "family": "global-state reset pair",
        "rvAs": ["0x1a6dd0", "0x1a4d20"],
        "vectors": vectors,
        "functions": 1,
        "fragments": 1,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "dependency": "0x29BF0 container clear entered, empty fast path only; "
                      "entity path at 0x1A4E73 not taken",
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("global-reset validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
