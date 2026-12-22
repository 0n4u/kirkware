#!/usr/bin/env python3
"""Green/red gate for the string-keyed map lookup at 0x56F80.

Green: the model reproduces every frozen original-byte vector, including the
returned qword, the found flag, the node whose value was read, the comparator
call count, the whole comparator trace (site, argument order, node and sign at
every call of both tree walks), all 32 bytes of the caller's key object after
the call, the pointer and size handed to operator delete, the fault flag and
the map's size global; and afterwards the arena outside that 32-byte object is
byte-for-byte untouched and the model reported no anomaly. The oracle executed
the real payload bytes under Unicorn for every row, with the real find, end,
iterator compare, operator[], tidy, std::string compare and memcmp.

Red: forty-nine semantic mutants must each exit 1. They cover the descent's
direction and its bound-recording test, the root's and the nil flag's offsets,
the nil test's polarity, the descent's argument association, find's final
equality test and its operands, the dropped end-iterator substitution, the
wrong end sentinel, the dropped and the misdirected second walk, the mapped
value's offset and load width, both arms' return values, the comparator's
compared span, its length tie-break in both broken forms, its small-buffer
threshold in three forms, its swapped size and capacity offsets, its inverted
sign, the tidy's free threshold on both sides, its freed size, the
over-aligned threshold on both sides, the over-aligned allowance, the header
offset, the slack term and its bound, the freed pointer, the dropped and
mis-sized and misplaced resets of size, capacity and the terminator byte, the
swapped resets, the dropped consume on the absent arm and a spurious write to
the map's element count.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_56f80.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_56f80_test.cpp")
FIXTURE = Path(__file__).with_name("p2_56f80_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_56f80_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-56f80")
MUTANTS = tuple(range(1, 50))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_56f80_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_56F80_MUTANT={mutant}",
               "-I", str(HEADER_DIR), str(TEST), str(SOURCE),
               "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True,
                           timeout=300)
    if built.returncode:
        raise SystemExit(f"mutant {mutant} failed to compile:\n"
                         f"{built.stdout}{built.stderr}")
    return binary


def run(binary: Path):
    return subprocess.run([str(binary), str(FIXTURE)], capture_output=True,
                          text=True, timeout=600)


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
                         "(run p2_56f80_oracle.py)")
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
        else:
            killed.append(mutant)
            first = next((line for line in result.stderr.splitlines()
                          if line.startswith("mismatch")), "")
            print(f"mutant {mutant} killed: {first}")

    vectors = sum(1 for line in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if " | " in line)
    report = {
        "family": "payload string-keyed map lookup, non-leaf",
        "rva": "0x56F80",
        "size": 151,
        "body_sha256":
            "dc26734b139f69b66600855b8c572cd3432b4ec44b03db463e4c064d783f0df9",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "tool_versions": versions,
        "callees_executed_as_original_bytes": [
            "0x36210 std::map::find (156 B)",
            "0xE880 std::map::end (10 B)",
            "0xE860 iterator operator== (10 B)",
            "0x611A0 std::map::operator[] (290 B)",
            "0x6530 tidy thunk (5 B, jmp 0x10CE0)",
            "0x10CE0 std::string::_Tidy_deallocate (112 B)",
            "0x2E140 std::string three-way compare (133 B)",
            "0x56BBF0 memcmp (198 B)",
        ],
        "harness_boundaries": (
            "the map's own storage, because the dumped image holds a "
            "live-process head pointer at 0xB69500 and size 0 at 0xB69508, so "
            "the tree is input and the oracle builds it in its own arena at "
            "0x21000000; operator delete 0x49C290, hooked at its entry with "
            "RCX and RDX recorded; operator new 0x49BEE4 and operator[]'s "
            "insert arm at 0x61243, both asserted unreached, which they must "
            "be because find has already established that the key is present "
            "before operator[] runs; "
            "_invalid_parameter_noinfo_noreturn 0x4C2024, which does not "
            "return, hooked and recorded as a fault with the replay stopped "
            "there; and the CRT's __isa_available level at 0x6F8BD8, written "
            "as 2 so that memcmp takes its own SSE2 path instead of an "
            "AVX path Unicorn 2.1.4 cannot execute"
        ),
        "writes": (
            "the only memory this body changes is the caller's 32-byte "
            "std::string: _Mysize (+0x10) set to 0, _Myres (+0x18) set to 15 "
            "and a single BYTE zero at +0x00, which on a heap string lands on "
            "the low byte of the data pointer still sitting there. The map is "
            "not written at all: no node, no link, no colour, no element "
            "count. The oracle asserts both, comparing the whole arena "
            "outside those 32 bytes before and after every row"
        ),
        "ghidra_disagreement": (
            "none on the control flow. The Ghidra listing for 0x56F80 is "
            "faithful; what it cannot name it leaves as FUN_ symbols, and "
            "`thunk_FUN_00010ce0` in particular hides the fact that the call "
            "both frees the key's heap block and rewrites the caller's string "
            "in place. The plan document's label for this function, 'rage "
            "spread', is wrong: nothing here is angular or floating-point"
        ),
        "boundary": (
            "the frozen domain keeps the over-aligned slack at or below 0x20, "
            "one past the 0x1F the check allows, so both sides of that bound "
            "are frozen: 0x1F frees the real base and 0x20 reaches "
            "_invalid_parameter_noinfo_noreturn, which does not return. Rows "
            "that reach it are frozen with the state the body had already "
            "produced and a returned value of zero, because nothing is "
            "delivered; the model is stopped the same way. Nothing larger "
            "than a 32-node tree or a 0x1FFF-byte key capacity is frozen, so "
            "the model's own walk limit and the arena's span are unreached by "
            "every row. Red-black colours are filled with i & 1 and the body "
            "never reads them, so no mutant can touch _Color's own value; "
            "only its offset is observable, through the mutant that reads the "
            "nil flag from +0x18"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_56f80 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
