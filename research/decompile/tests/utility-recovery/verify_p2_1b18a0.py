#!/usr/bin/env python3
"""Green/red gate for the angle-vector basis builder at 0x1B18A0.

Green: the model reproduces every frozen original-byte vector, including all
twelve output floats compared bitwise, the three zeroed lanes, both guard banks
and the immutable input record. The six trig calls are the UCRT sinf wrapper at
0x569290 and cosf wrapper at 0x566ED0; the oracle injects the same ucrtbase
results it checked bit-for-bit against those wrappers, and the model calls the
same ucrtbase sinf/cosf through the ucrt toolchain.

Red: twenty-two semantic mutants must each exit 1. They cover the sign flip on
slot 8 and its operand, sine/cosine swaps in slots 0, 4, 9 and 10, three
changed associations of the inner product, two dropped terms, two flipped term
signs, two wrong degrees-to-radians constants, two transposed output slots, the
three dropped zero-lane writes, a negative-zero lane and a swapped angle axis.

A commutative operand swap of a single multiply is not written as a mutant
because outside NaN payloads it is not one.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_1b18a0.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_1b18a0_test.cpp")
FIXTURE = Path(__file__).with_name("p2_1b18a0_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_1b18a0_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-1b18a0")
MUTANTS = tuple(range(1, 23))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_1b18a0_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_1B18A0_MUTANT={mutant}",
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
                         "(run p2_1b18a0_oracle.py)")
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
        "family": "payload angle-vector basis builder",
        "rva": "0x1B18A0",
        "size": 368,
        "body_sha256":
            "31071ab8d34ec8682d7820206144fccdffae6bb9cd39c5b6034a0f109f1b4398",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "comparison": ("all twelve output floats compared bitwise, never with "
                       "a tolerance; -ffp-contract=off keeps the body's "
                       "association and intermediate rounding"),
        "trig": ("0x569290 sinf and 0x566ED0 cosf, six calls. Unicorn 2.1.4 "
                 "cannot execute their AVX/FMA bodies (first unsupported "
                 "instruction vfmadd213sd at 0x569368), so the oracle stops "
                 "at each call site and injects the result of the same UCRT "
                 "sinf/cosf from ucrtbase.dll. That substitution is shown, "
                 "not assumed: the payload wrappers were run natively and "
                 "compared bit-for-bit against ucrtbase.dll 10.0.26100.8875 "
                 "over 20,327 distinct finite inputs -- every degree and "
                 "radian word this fixture can produce, named subnormal and "
                 "FLT_MAX edges, and 20,000 random finite words -- for "
                 "40,654 comparisons and zero mismatches; see "
                 "docs/UCRT_WRAPPER_EQUIVALENCE.md for the limits of that "
                 "result and tests/utility-recovery/"
                 "ucrt_wrapper_equivalence.py to re-run it. The model calls "
                 "the same ucrtbase sinf/cosf through the ucrt toolchain"),
        "boundary": ("finite angles only, subnormals, both signed zeros and "
                     "FLT_MAX included. Inf and NaN angles are excluded: the "
                     "UCRT wrappers route those to invalid-parameter/exception "
                     "handling rather than returning, and the body has no "
                     "branch that could select them. The three trailing lanes "
                     "are +0.0f from the zeroed eax; slot 8 is an xorps sign "
                     "flip of s1, so it negates a zero"),
        "tool_versions": {
            "capstone": "5.0.7",
            "unicorn": "2.1.4",
            "clang": "23.1.0",
            "toolchain": "llvm-mingw 20260826 ucrt x64, x86_64-w64-windows-gnu",
        },
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_1b18a0 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
