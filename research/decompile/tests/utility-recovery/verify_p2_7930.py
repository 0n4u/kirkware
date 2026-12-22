#!/usr/bin/env python3
"""Green/red gate for the world-to-screen projection leaf at 0x7930.

Green: the model reproduces every frozen original-byte vector bitwise -- the
return byte and all three output floats, plus the whole 0x200-byte buffer, so
a write past the three-float slot or into the world vector is a failure too.
The oracle executed the real payload bytes under Unicorn for every row and
cross-checked each against an independent float32 reference.

Red: forty-two semantic mutants must each exit 1. They cover the epsilon test
(its edge, its dropped abs mask, its constant and its direction), all three
matrix rows (each dropped constant term, each dropped z term, each
regrouping, a swapped component pairing, a coefficient read from the wrong
slot and a whole row read from the wrong row), the second row's re-read of
the world vector after the first store, the sign-of-w branch, the negated
denominator on the negative path and a half-negated variant, a
reciprocal-multiply in place of the division, the dropped and misplaced w
publication, the dropped pre-divide store, the dropped second store on the
negative path, an extra publication on the epsilon path, both viewport
regroupings, the vertical flip's sign and direction, the horizontal bias
constant, a height-for-width and a width-for-height swap in the viewport,
all four screen bound edges, a dropped bound and an inverted flag test.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_7930.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_7930_test.cpp")
FIXTURE = Path(__file__).with_name("p2_7930_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_7930_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-7930")
MUTANTS = tuple(range(1, 43))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_7930_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_7930_MUTANT={mutant}",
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
                         "(run p2_7930_oracle.py)")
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
            print(f"mutant {mutant} SURVIVED")
        else:
            killed.append(mutant)
            first = next((line for line in result.stderr.splitlines()
                          if line.startswith("mismatch")), "")
            print(f"mutant {mutant} killed: {first[:140]}")

    vectors = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if line and not line.startswith("#"))
    report = {
        "family": "0x7930 payload world-to-screen projection leaf",
        "rva": "0x7930",
        "size": 459,
        "body_sha256":
            "1c72b4b30c971314d9b10c607704992f37b5bdb805b91963ae9d0b77e86163eb",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "tool_versions": versions,
        "globals": (
            "row_x 0x7D49D8, row_y 0x7D49E8, row_w 0x7D4A08 of a 4x4 matrix "
            "at 0x7D49D8, plus int32 screen width 0x7D4A5C and height "
            "0x7D4A60. All five are zero in the static image, so they are "
            "caller state the replay supplies; row_z at 0x7D49F8 is never "
            "read, and a sample of rows re-run with a different filler in "
            "row_z and in the 0x44 unread bytes before the dimensions give "
            "identical results. The epsilon 0.001f at 0x683164, the 0.5f at "
            "0x683220 and the andps/xorps masks at 0x684050 and 0x684080 are "
            "real .rdata and are read from the image"
        ),
        "writes": (
            "out[0] and out[1] on every path; out[2] = w only when "
            "|w| >= 0.001f, never on the epsilon path. Nothing else is "
            "written: the whole 0x200-byte buffer is compared, so a write "
            "past the three-float slot or into the world vector fails. The "
            "world vector is read twice, the second time after out[0] has "
            "been stored, so an aliased call feeds the first row's result "
            "into the second row; aliased rows are frozen and two mutants "
            "die only on them"
        ),
        "boundary": (
            "No NaN is frozen. Unicorn's NaN payload selection is not x86's "
            "(proved natively in this tree, nan_payload_probe.cpp), so the "
            "oracle drops any row whose replay would produce a NaN anywhere; "
            "infinities are deterministic and are kept, and rows that "
            "overflow to +-inf are frozen. The `0 <= w` sign test carries no "
            "mutant because w == 0 is swallowed by the epsilon test before "
            "the sign test is reached, so `0 <= w` and `0 < w` are "
            "indistinguishable over the whole domain; the same holds for the "
            "unordered arm of every comiss, since a NaN can only arise from "
            "a NaN-producing row and none is frozen. The four screen bounds "
            "are inclusive, pinned exactly by rows where row_x and row_y are "
            "+-row_w so the quotient is exactly +-1 and sx and sy land on 0, "
            "W and H bit for bit. The AVX/FMA hazard does not apply: the "
            "body is pure SSE scalar, and the model is built from "
            "_mm_*_ss intrinsics compiled with -ffp-contract=off"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_7930 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
