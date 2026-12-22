#!/usr/bin/env python3
"""Green/red gate for the quantized scaled-delta leaf at 0x2F4450.

Green: the model reproduces every frozen original-byte vector, including both
int16 output words, the untouched 0xCD gap and tails, both guard banks, the
returned out_y pointer and both immutable input vectors. The real fmodf at
0x567440 and the real conversion helper at 0x4D32C0 were executed for every
vector by the oracle.

Red: twenty-six semantic mutants must each exit 1. They cover the wrap
direction and its amount, the fmod modulus, the rounding mode, both divisors
and their zero/NaN/infinity policies, the negation, the half-turn subtraction,
the delta association and direction, the x-delta direction, the two output
lanes, the returned pointer, both clamp bounds and the +2^31/-2^31/out-of-range
conversion boundaries.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_2f4450.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_2f4450_test.cpp")
FIXTURE = Path(__file__).with_name("p2_2f4450_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_2f4450_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-2f4450")
MUTANTS = tuple(range(1, 27))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_2f4450_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_2F4450_MUTANT={mutant}",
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
                         "(run p2_2f4450_oracle.py)")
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
        "family": "payload quantized scaled-delta leaf",
        "rva": "0x2F4450",
        "size": 256,
        "body_sha256":
            "a1f1902a4dfd4cdd42a620866a7fc1b1cd43940dc72e4e1ae959fd2c27fae51b",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "fmodf": "0x567440 executed, never hooked",
        "convert": ("0x4D32C0 executed; classify 0x4E23B0, roundf 0x4D3330 "
                    "and cvttss2si run for every frozen row"),
        "boundary": (
            "finite delta_y only; non-finite delta_y dispatches to fmodf "
            "slow helpers 0x4E0570/0x4E06D0, which the oracle asserts "
            "unentered. NaN, infinity and |rounded|>2^31 reach errno leaf "
            "0x4E3690, which dereferences loader-only CRT state absent from "
            "the mapped image; the oracle skips only that reporting leaf and "
            "resumes at the helper's real 0x4D3318 zero fall-through, so the "
            "computational result is the body's. +2^31 and -2^31 convert to "
            "INT_MIN and clamp to -32768. Zero divisor skips; NaN divisor "
            "divides; scales are xmm2/xmm3"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_2f4450 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
