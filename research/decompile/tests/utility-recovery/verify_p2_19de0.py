#!/usr/bin/env python3
"""Green/red gate for the ESP player colour resolver at 0x19DE0.

Green: the model reproduces every frozen original-byte vector bitwise -- all 16
bytes of the destination, the arm it reports, the lookup count and the key
length, compared bit for bit and never with a tolerance. The oracle executed
the real 1,728-byte body under Unicorn for every row, co-executed the real
668-byte hashed map accessor at 0x200C0 and the real 105-byte allocator at
0x108E0, verified the FNV-1a hash of the key it built independently, and
asserted the key lifecycle on every resolved row: four distinct 0x20-byte key
buffers, each allocated once, looked up once and freed once, each still holding
its literal and its terminator with the allocator's 0xCD untouched beyond it.

Red: fourteen semantic mutants must each exit 1. They cover the arm being fixed
to priority or to friend; either flag pair tested with `||` instead of `&&`;
the precedence reversed so friend wins when both pairs are set; either pair read
as bit 0 rather than as a byte; the copy-through arm zeroing instead of copying
and copying only 8 bytes; the components assembled in reverse; the fourth
component never written; a 16-bit component width; and either entry feeding the
other arm.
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
SOURCES = (ROOT / "recovered-cpp/utility-recovery/p2_19de0.cpp",)
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_19de0_test.cpp")
FIXTURE = Path(__file__).with_name("p2_19de0_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_19de0_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-19de0")
MUTANTS = tuple(range(1, 15))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_19de0_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_19DE0_MUTANT={mutant}",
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
               if f"KW_P2_19DE0_MUTANT == {mutant}" not in text]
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
                         "(run p2_19de0_oracle.py)")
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
            print(f"mutant {mutant} killed: {first[:150]}")

    vectors = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if line and not line.startswith("#"))
    report = {
        "family": "0x19DE0 payload ESP player colour resolver",
        "rva": "0x19DE0",
        "size": 1728,
        "body_sha256":
            "b1134f9a0ed177690c94247f6bf997e5f9aab7ddb2f3c3ee921da8a18146931a",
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
            "Not replayed. The oracle supplies the destination, the fallback "
            "colour and the four flag bytes directly, so no caller is needed "
            "to exercise the body. The ESP menu and the settings initialiser "
            "are the recorded reachable callers, and neither is replayed here"
        ),
        "callees": (
            "Co-executed as original bytes: the hashed config-map accessor at "
            "0x200C0 (668 bytes, body_sha256 "
            "8d534d594b2e218f478902f62af298b3dadeb1ade91f68fa6015dd819880fed2, "
            "whose FNV-1a key walk the oracle re-derives independently and "
            "asserts on every lookup) and the aligned operator new at 0x108E0 "
            "(105 bytes, body_sha256 "
            "1349b04ff88532b216154d9af49a404cc9b3f6a74588ea0de1cb1fdc2ba1156e). "
            "Hooked and asserted, never executed: the config-map find at "
            "0x10F60, operator new 0x49BEE4 (bump allocator), operator delete "
            "0x49C290, and the rangecheck shuffle at 0x4C2024, which the "
            "oracle raises on if it is ever reached. The map find is a boundary "
            "because the tree at 0x7CE860 is populated at runtime by the menu "
            "initialiser and its nodes carry live heap pointers; its content is "
            "an input of this function, not part of it"
        ),
        "globals": (
            "The config map at 0x7CE860, from `lea rcx, [rip + 0x7ae72a]` at "
            "0x2012f (0x20136 + 0x7ae72a), which the oracle asserts on every "
            "lookup. Two key literals in .rdata: `esp_player_friend_color` at "
            "0x643C48 (23 bytes) and `esp_player_priority_color` at 0x643DE8 "
            "(25 bytes), with their {size, capacity} pairs {23, 31} at 0x683A00 "
            "and {25, 31} at 0x683A20. All four are asserted against the image "
            "before any vector runs. The body reads nothing else: the colours "
            "live in the nodes the map returns, at +0x30..+0x3f"
        ),
        "writes": (
            "Exactly 16 bytes, to the destination in RCX, on every path: either "
            "the fallback copied whole (`movaps xmm0, [rdx]` / `movups [rcx], "
            "xmm0`) or the four components of the resolved entry written "
            "ascending. The oracle compares the whole 16 bytes and a 0x40-byte "
            "guard band either side, so a write one byte outside the "
            "destination fails. On a resolved arm the body also builds and "
            "frees four 0x20-byte key buffers; none of that reaches the caller"
        ),
        "ghidra_disagreement": (
            "The pseudocode renders the flag matrix as two nested ifs over "
            "`param_3`..`param_6` and loses which pair is which. The bytes are "
            "explicit: R9b and [rsp+0x30] are tested first and select the "
            "priority entry, R8b and [rsp+0x28] select the friend entry, and "
            "the fourth component is read with `mov eax` while the other three "
            "use `movss` -- a distinction with no observable effect here, since "
            "both move 32 raw bits. The pseudocode also presents the four "
            "lookups as four independent key builds; they are four copies of "
            "the same literal, which the oracle pins by asserting all four "
            "named the same key"
        ),
        "boundary": (
            "No floating-point arithmetic is performed by this body at all. The "
            "components are moved with `movss` and `mov`, both of which transfer "
            "raw 32-bit patterns, so a component may hold a NaN, an infinity or "
            "a denormal without any conversion: patterns 0x7FC00000, 0xFF800000, "
            "0x00000001 and 0x80000000 are frozen in the palette to prove it. "
            "The 913 rows cross every combination of five flag bytes "
            "(5^4 = 625), the sixteen canonical on/off combinations against all "
            "twelve palette entries, sixty-four both-pairs rows where "
            "precedence is the only thing that decides, and thirty-two "
            "copy-through rows. The destination is primed with 0x5A rather than "
            "with the fallback, which is what makes a skipped component and a "
            "half-length copy visible at all"
        ),
        "unmodelled": (
            "The map tree at 0x7CE860 and its node layout are the harness "
            "boundary: the model consumes the two resolved entries instead of "
            "hashing a 23- or 25-byte key, finding it and freeing it. What "
            "0x10F60 does with an absent key is that function's contract, not "
            "this body's, and no vector exercises it"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_19de0 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
