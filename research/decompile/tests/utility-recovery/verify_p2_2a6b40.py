#!/usr/bin/env python3
"""Green/red gate for the three-state player-tag transition at 0x2A6B40.

Green: the model reproduces every frozen original-byte vector bitwise -- the
returned literal's RVA, both element counts after the call, and a 12-slot
(96-byte) window of each list buffer, compared whole. The oracle executed the
real 229-byte body under Unicorn for every row with all five callees
co-executed as original bytes: the 5-byte thunk at 0x49F6C0 to the vendored
__std_find_trivial_8 at 0x49E960, memmove at 0x56B4D0, std::vector push_back at
0x4D040, and the two 102-byte append helpers at 0x2A6940 and 0x2A6A40.

Red: fourteen semantic mutants must each exit 1. They cover the two arms
swapped, the B arm erasing from the wrong list, the B arm appending to the
wrong list, the key cached at entry instead of re-read after the erase (the
aliasing trap), the last occurrence erased rather than the first, every
occurrence erased rather than one, the count left undiminished, the erase
shifted by two slots, the erase shifted the wrong way, Friend and Priority
swapped in both directions, the membership re-test dropping either list, and
the neither-list push landing on the wrong list.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_2a6b40.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_2a6b40_test.cpp")
FIXTURE = Path(__file__).with_name("p2_2a6b40_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_2a6b40_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-2a6b40")
MUTANTS = tuple(range(1, 15))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_2a6b40_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_2A6B40_MUTANT={mutant}",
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


def check_mutant_ids() -> None:
    """Every mutant id must appear in the source, or it is the green model.

    Mutant 5 of this unit was once an id no `#if` referenced: it compiled to the
    recovered behaviour and read as a survivor for a whole run. A mutant that is
    not in the source is not a mutation, so this refuses to report a kill record
    for one.
    """
    text = SOURCE.read_text(encoding="utf-8")
    missing = [mutant for mutant in MUTANTS
               if f"KW_P2_2A6B40_MUTANT == {mutant}" not in text]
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
                         "(run p2_2a6b40_oracle.py)")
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
        "family": "0x2A6B40 payload three-state player-tag transition",
        "rva": "0x2A6B40",
        "size": 229,
        "body_sha256":
            "cfff2ab0f8d452ee33bdd8c1a3e80c822cf61c719c1e10021f82508cac897578",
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
            "No recorded call site drives this body in the fixture. The oracle "
            "supplies the key pointer and both list states directly, because "
            "the two global vectors are the function's real argument and are "
            "also what makes the aliasing rows meaningful"
        ),
        "callees": (
            "Five, all co-executed as original bytes and none stubbed: the "
            "5-byte thunk at 0x49F6C0 to MSVC's vendored __std_find_trivial_8 "
            "at 0x49E960 (same bytes the sibling esp_opt unit established), "
            "memmove at 0x56B4D0 (198 bytes), std::vector<uint64_t>::push_back "
            "at 0x4D040 (284 bytes), and the two 102-byte application append "
            "helpers at 0x2A6940 (append to A if in neither list) and 0x2A6A40 "
            "(append to B if in neither list). Two CRT dispatch bytes are "
            "pinned and stated: __isa_enabled at 0x6F8BDC has its AVX2 bit "
            "cleared so __std_find_trivial_8 takes its own SSE4.2 and scalar "
            "paths, and __isa_available at 0x6F8BD8 is lowered 6 to 2 so "
            "memmove takes its SSE block copy; Unicorn 2.1.4 cannot execute the "
            "VEX moves at 0x49E982 or 0x56B64D. Every vector whose searched "
            "span is under 32 bytes was re-run on a second emulator holding the "
            "unpatched image and required to produce an identical row, 759 of "
            "1369. push_back's reallocating arm at 0x4D070, operator new at "
            "0x108E0 and _Xlength_error at 0x21F50 are hooked and asserted "
            "unreached"
        ),
        "globals": (
            "The two global std::vector<uint64_t> objects, A at 0xB6B810 and B "
            "at 0xB6B828, each {first, last, end_cap} at +0x00, +0x08, +0x10. "
            "Only the one .data page at 0xB6B000 is writable in the replay, so "
            "a stray write elsewhere in the image faults. A is the friend list "
            "and B is the priority list, which is the question the sibling "
            "esp_opt unit left open for its two read-only queries over the same "
            "containers. Nothing else in the image is read or written"
        ),
        "writes": (
            "Exactly one of three list mutations per call: erase one element "
            "from B and possibly append the re-read key to A; erase one "
            "element from A; or append the key to B. The oracle compares a "
            "12-slot window of each buffer whole and asserts A.first, A.end_cap, "
            "B.first and B.end_cap unchanged, so an append that writes past "
            "last's slot, an erase that shifts the wrong distance or the wrong "
            "direction, and an append to the wrong list all fail. It also "
            "asserts the eight non-volatile GPRs come back with their canaries "
            "and that RSP is balanced"
        ),
        "ghidra_disagreement": (
            "The pseudocode assumes the key pointer does not alias either list, "
            "which the bytes contradict. In the B arm the erase runs after both "
            "find calls and before `mov rcx, rbx; call 0x2A6940`, and that "
            "helper re-loads `mov r8, qword [rcx]`, so when the caller's "
            "pointer aliases a slot in B the memmove has already shifted the "
            "tail over it and the helper sees a DIFFERENT key from the one the "
            "branch was chosen on. Rows with keyptr a<i> and b<i>, including "
            "i == len for the first filler slot inside capacity, freeze it; "
            "mutant 5 caches the key at entry, which is what a non-aliasing "
            "reading compiles to, and dies only on those rows"
        ),
        "boundary": (
            "No float arithmetic exists anywhere in the body or in its callees' "
            "taken paths -- the comparisons are `pcmpeqq` and `cmp` -- so the "
            "NaN-payload exclusion does not apply and nothing is excluded for "
            "it. The reallocating arm of push_back is never entered: both "
            "vectors are handed 12 slots of spare capacity and the oracle "
            "raises if 0x4D070, 0x108E0 or 0x21F50 is reached. That arm is the "
            "callee's, not this function's, and emulating it would need an OS "
            "heap; it is stated rather than modelled, and the model reports "
            "`overflow` instead of growing so a mutant that appends past "
            "capacity is visible"
        ),
        "unmodelled": (
            "The list capacity is fixed at the oracle's 12 slots. The real "
            "std::vector can grow; with eight buckets of spare capacity it "
            "never needed to inside the frozen domain. The buffer filler "
            "0x3C3C3C3C3C3C3C3C is itself in the key pool, so a search that ran "
            "to end_cap instead of last would answer differently -- that is a "
            "fixture property, deliberately kept, not a modelled behaviour"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_2a6b40 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
