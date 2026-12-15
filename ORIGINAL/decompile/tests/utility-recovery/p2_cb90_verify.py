#!/usr/bin/env python3
"""Green/red gate for the camera angle-to-ray leaf at 0xCB90.

Green: the model reproduces every frozen original-byte vector, including
out.xyz, the untouched record tail, both guard banks, the returned-pointer
verdict and both immutable input vectors. The real fmodf at 0x567440 was
executed for every vector; the oracle asserts it was entered.

Red: sixteen semantic mutants must each exit 1. They cover the wrap direction
and its amount, the fmod modulus, both divisors and their zero/NaN/infinity
policies, the negation, the 180 subtraction, the delta association and
direction, the y numerator direction and the z sign.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_cb90.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_cb90_test.cpp")
FIXTURE = Path(__file__).with_name("p2_cb90_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_cb90_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-cb90")
MUTANTS = tuple(range(1, 17))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_cb90_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_CB90_MUTANT={mutant}",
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
                         "(run p2_cb90_oracle.py)")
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
        "family": "payload camera angle-to-ray leaf",
        "rva": "0xCB90",
        "size": 170,
        "body_sha256": "22a19829626f4b4364da7f9c978b66c5c54cddbb8cda52d56f69190f5b3669ab",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "fmodf": "0x567440 executed, never hooked",
        "boundary": (
            "finite delta_y only; non-finite first arguments dispatch to "
            "fmodf slow helpers 0x4E0570/0x4E06D0. No finite fmodf row "
            "differs from clang's fmodf. Exact +/-360 and +/-180 wraps, "
            "signed zeros, zero/NaN/inf/subnormal/huge divisors included; "
            "zero divisor skips, NaN divisor divides"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_cb90 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
