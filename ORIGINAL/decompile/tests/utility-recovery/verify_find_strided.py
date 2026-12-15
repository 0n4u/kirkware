#!/usr/bin/env python3
"""Green/red gate for the recovered 0x35F90 and 0x35F70 strided searches.

Green: each model reproduces its frozen original-byte searches.
Red:   each of the six mutants must fail at least one of the two fixtures.
       Mutants change both functions the same way, so a mutant that only shows
       on the wide field still counts, and the gate records which fixture
       caught it.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/find_strided.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("find_strided_test.cpp")
EVIDENCE = Path(__file__).with_name("find_strided_validation.json")
SCRATCH = Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch/kirkware-find"
MODES = ("dword0", "qword20")
MUTANTS = (1, 2, 3, 4, 5, 6)


def fixture(mode: str) -> Path:
    return Path(__file__).with_name("find_" + mode + "_vectors.txt")


def build(mutant: int) -> Path:
    binary = SCRATCH / ("find_strided_" + str(mutant) + ".exe")
    command = [str(COMPILER), "-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror",
               "-UNDEBUG", "-static", "-DKW_FIND_MUTANT=" + str(mutant),
               "-I", str(HEADER_DIR), str(TEST), str(SOURCE), "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True, timeout=180)
    if built.returncode:
        raise SystemExit("mutant " + str(mutant) + " failed to compile:"
                         + chr(10) + built.stdout + built.stderr)
    return binary


def run(binary: Path, mode: str):
    return subprocess.run([str(binary), mode, str(fixture(mode))],
                          capture_output=True, text=True, timeout=600)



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
        raise SystemExit("missing compiler: " + str(COMPILER))
    for mode in MODES:
        if not fixture(mode).is_file():
            raise SystemExit("missing fixture: " + str(fixture(mode))
                             + " (run find_strided_oracle.py)")
    SCRATCH.mkdir(parents=True, exist_ok=True)

    green = build(0)
    totals = {}
    for mode in MODES:
        result = run(green, mode)
        if result.returncode != 0:
            raise SystemExit("GREEN FAILED for " + mode + chr(10)
                             + result.stdout + result.stderr)
        print(result.stdout.strip())
        totals[mode] = sum(
            1 for line in fixture(mode).read_text(encoding="utf-8").splitlines()
            if line and not line.startswith("#"))

    killed = []
    survivors = []
    for mutant in MUTANTS:
        binary = build(mutant)
        caught = []
        first_line = ""
        for mode in MODES:
            result = run(binary, mode)
            if check_exit(mutant, result, "probe on " + mode):
                caught.append(mode)
                if not first_line:
                    first_line = next((line for line in result.stderr.splitlines()
                                       if line.startswith("mismatch")), "")
        if caught:
            killed.append(mutant)
            print("mutant " + str(mutant) + " killed by " + "+".join(caught)
                  + ": " + first_line[:100])
        else:
            survivors.append(mutant)

    report = {"pair": ["0x35f90 dword at +0x00", "0x35f70 qword at +0x20"],
              "stride": "0x30", "searches": totals, "green": "PASS",
              "mutants_killed": killed, "mutants_survived": survivors,
              "pinned": ["empty range writes the end pointer",
                         "the last element is examined",
                         "no match writes the end pointer, not begin"],
              "note": "bounded leaf replay; two search helpers, not a feature"}
    rendered = json.dumps(report, indent=2) + chr(10)

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit("missing " + str(EVIDENCE))
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("find_strided validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print("FAIL surviving mutants: " + str(survivors), file=sys.stderr)
        return 1
    print("PASS all " + str(len(killed)) + " mutants killed across the pair")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
