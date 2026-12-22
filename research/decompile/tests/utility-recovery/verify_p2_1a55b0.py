#!/usr/bin/env python3
"""Green/red gate for the pathfinder movement quantisation gate at 0x1A55B0.

Green: the model reproduces every frozen original-byte vector bitwise -- all
0x30 bytes of the caller's object, the quantiser call count, and both field
values before and after, compared bit for bit and never with a tolerance. The
oracle executed the real 299-byte body under Unicorn for every row,
co-executed the real 137-byte quantiser at 0x1A5520 and the real 105-byte
allocator at 0x108E0, and asserted the key lifecycle on every row: the key
built (33 bytes, capacity 47), allocated with a 0x30 request, looked up once in
the registry at 0xB6E200, and freed once.

Red: thirteen semantic mutants must each exit 1. They cover the gate being
ignored, the gate inverted, and the gate tested as bit 0 or as the sign bit;
the null test dropped; the first field left unwritten and the second left
unwritten; the two fields swapped; the quantiser replaced by identity; the two
stores moved to +0x10 and +0x1C; the second field written from the first
result; and the first field quantised twice.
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
SOURCES = (
    ROOT / "recovered-cpp/utility-recovery/p2_1a55b0.cpp",
    ROOT / "recovered-cpp/utility-recovery/path_quantize.cpp",
)
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_1a55b0_test.cpp")
FIXTURE = Path(__file__).with_name("p2_1a55b0_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_1a55b0_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-1a55b0")
MUTANTS = tuple(range(1, 14))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_1a55b0_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_1A55B0_MUTANT={mutant}",
               "-I", str(HEADER_DIR), str(TEST), *map(str, SOURCES),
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


def check_mutant_ids() -> None:
    """Every mutant id must appear in the source, or it is the green model.

    A mutant number with no `#if` referencing it compiles to the recovered
    behaviour and reads as a survivor. That happened once in the sibling unit
    0x2A6B40, and it is a liveness check on the mutant set, not on the model.
    """
    text = "".join(path.read_text(encoding="utf-8") for path in SOURCES)
    missing = [mutant for mutant in MUTANTS
               if f"KW_P2_1A55B0_MUTANT == {mutant}" not in text]
    if missing:
        raise SystemExit(f"mutant ids absent from the source: {missing}")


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
                         "(run p2_1a55b0_oracle.py)")
    SCRATCH.mkdir(parents=True, exist_ok=True)

    check_mutant_ids()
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
            print(f"mutant {mutant} SURVIVED")
        else:
            killed.append(mutant)
            first = next((line for line in result.stderr.splitlines()
                          if line.startswith("mismatch")), "")
            print(f"mutant {mutant} killed: {first[:140]}")

    vectors = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if line and not line.startswith("#"))
    report = {
        "family": "0x1A55B0 payload pathfinder movement quantisation gate",
        "rva": "0x1A55B0",
        "size": 299,
        "body_sha256":
            "9f64e50d3d858a811fdefb4ece9684d1f229955da25b0de84290e24fc757acd8",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "tool_versions": versions,
        "callers": (
            "Three recorded callers: 0x194350, 0x1944E0 and 0x1A56E0. None is "
            "replayed; the oracle supplies the object pointer and the resolved "
            "gate byte directly, and the config registry find at 0x10600 is a "
            "hooked boundary"
        ),
        "callees": (
            "Two co-executed as original bytes: the pathfinder coordinate "
            "quantiser at 0x1A5520 (137 bytes, body_sha256 "
            "06b1e6769aac07a44e067324b4e2fc773245acc5e006d89ddbfcdb3b3a3300e4, "
            "the sibling unit path_quantize, which this model calls rather "
            "than re-deriving) and the aligned operator new at 0x108E0 (105 "
            "bytes, body_sha256 "
            "1349b04ff88532b216154d9af49a404cc9b3f6a74588ea0de1cb1fdc2ba1156e). "
            "Hooked and asserted, never executed: the config-registry find at "
            "0x10600, operator new 0x49BEE4 (bump allocator), operator delete "
            "0x49C290, and the rangecheck shuffle at 0x4C2024, which the "
            "oracle raises on if it is ever reached. The allocator sees exactly "
            "one 0x30 request per non-null row"
        ),
        "globals": (
            "The registry root 0xB6E200, passed in RCX to 0x10600, and the key "
            "literal at 0x66C938 -- 33 bytes, "
            "`misc_pathfinder_quantize_movement`, followed by a NUL the body "
            "writes itself. The {size, capacity} pair the body copies from "
            "0x683AA0 is {33, 47}, and the oracle asserts all three against "
            "the image on every row. The body reads nothing else: the two "
            "quantised fields live in the caller's object"
        ),
        "writes": (
            "Nothing on the null path -- no allocation, no lookup, no free, no "
            "write, which the oracle asserts as five zero counts. On every "
            "non-null row the body allocates the key buffer, writes the 33-byte "
            "key and its terminator, sets size and capacity, and frees the "
            "buffer; none of that reaches the caller. The caller-visible write "
            "is only object[+0x14] and object[+0x18], and only when the gate "
            "byte is nonzero. The oracle compares the whole 0x30-byte object "
            "and 0x80-byte guard banks either side, so a write one byte outside "
            "either field fails"
        ),
        "ghidra_disagreement": (
            "The pseudocode models the config read as a returned boolean and "
            "loses that the test is `cmp byte ptr [rcx + 0x30], 0` over the "
            "whole byte. Mutants 3 and 4 read bit 0 and the sign bit instead "
            "and die on the frozen 0x02, 0x7F and 0x80 rows, which the byte-wide "
            "compare accepts and both bit tests reject"
        ),
        "boundary": (
            "No floating-point arithmetic is added by this body: both fields "
            "are replaced by the exact bits the sibling quantiser returns, and "
            "the model calls that recovered function rather than reimplementing "
            "it. The 390 rows are exactly the quantiser's specials crossed with "
            "the six gate bytes, so ties, -0, NaN and both infinities are "
            "frozen in both fields. No row produces a NaN here that the sibling "
            "unit did not already freeze: NaN quantises to -0 through a "
            "deterministic path with no payload selection, proved by that "
            "unit's own oracle. A config miss is indistinguishable from a clear "
            "gate in this body -- both test the same byte -- so the fixture "
            "never needs a third state"
        ),
        "unmodelled": (
            "The registry map at 0xB6E200 and the key lifecycle are the "
            "harness boundary: the model consumes the resolved gate byte "
            "instead of building the string, allocating it, looking it up and "
            "freeing it. What 0x10600 does with an absent key is that "
            "function's contract, owned by the config-accessor units, not this "
            "body's"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_1a55b0 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
