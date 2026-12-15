#!/usr/bin/env python3
"""Green/red gate for the weapon-readiness predicate at 0x1B1B90.

Green: the model reproduces every frozen original-byte vector bitwise -- the
AL byte, the taken path, and both 64-bit comisd operands, compared bit for bit
and never with a tolerance -- and leaves both argument objects unmodified. The
oracle executed the real payload bytes under Unicorn for every row, ran the
real 1,067-byte 0x6CB0 netvar lookup three times per row rather than stubbing
it, and cross-checked each row against an independent Python reference.

Red: thirty-one semantic mutants must each exit 1. They cover all three
false-return paths' constants, the `jle` clip test's edge, its equality form
and its direction, the m_iClip1 read's width in two forms, its base object and
its offset, the m_nTickBase read's base object, offset, width and signed
conversion, the m_flNextPrimaryAttack read's base object, offset and its
32-bit-float form, all three zero-offset fallbacks (dropped branch and wrong
constant), the setbe result's ZF term, its unordered arm (which is Ghidra's
own reading of the tail), its operand order and a strict form, the product's
precision in two forms, the interval's sign, and each of the product's two
factors dropped.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_1b1b90.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_1b1b90_test.cpp")
FIXTURE = Path(__file__).with_name("p2_1b1b90_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_1b1b90_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-1b1b90")
MUTANTS = tuple(range(1, 32))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_1b1b90_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_1B1B90_MUTANT={mutant}",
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
                         "(run p2_1b1b90_oracle.py)")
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
        "family": "0x1B1B90 payload weapon-readiness predicate",
        "rva": "0x1B1B90",
        "size": 162,
        "body_sha256":
            "74cfaddad5bc56199b0284734c1d994347e7033275d989b0ffa2c23b5db5d3c8",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "tool_versions": versions,
        "callers": "Five direct E8 call sites in three recorded caller "
                   "functions: 0x1BE9CE, 0x1BEC36 and 0x1BF127 inside "
                   "0x1BD0C0, plus 0x2F406E inside 0x2F3EC0 and 0x2F8C8F "
                   "inside 0x2F81B0. 0x1BD0C0 is the labelled entry this "
                   "tree's plan document described as the 'ragebot entry'; "
                   "0x1B1B90 is the predicate it calls three times, not that "
                   "entry itself. No call site is replayed: the oracle "
                   "supplies the argument objects directly",
        "callees": (
            "One: the memoising netvar offset lookup at 0x6CB0 (1067 bytes, "
            "body_sha256 2a33e16fc9dd111beef6d22f72fd5490bdd56ff954e5cf31be"
            "9889455bc10955), called three times. It is NOT stubbed: the "
            "oracle maps the whole image at 0x10000000 and runs its real "
            "bytes, with the real std::string constructor 0xCA90, memcpy "
            "0x56B4D0, memcmp 0x56BBF0 and unordered_map emplace 0xE5D0 all "
            "executing as original bytes, and asserts per call that the "
            "object pointer in RCX, the .rdata name pointer in RDX and the "
            "returned offset are the row's. Only the boundaries the sibling "
            "unit p2_6cb0 already established are hooked: the four "
            "lock/unlock IAT thunks (0x49D700/08/10/18) whose slots hold "
            "live-process addresses, operator new 0x49BEE4 (bump allocator) "
            "and operator delete 0x49C290, and the obfuscated resolver at "
            "0x348FE0, which tail-jumps into control-flow-obfuscated code "
            "that walks live recv tables and whose result is an input of "
            "0x1B1B90. The CRT's __isa_available at 0x6F8BD8 is lowered to "
            "2 so the payload's own memcpy takes its SSE2 path, because "
            "Unicorn 2.1.4 cannot execute the VEX moves of its AVX path; "
            "both paths are the CRT's own and copy the same bytes. The "
            "0x6CB0 cache is rebuilt empty per vector, so every lookup "
            "misses, reaches the resolver and is inserted by the real "
            "emplace; eight buckets at max_load_factor 1.0f with at most "
            "three live entries never rehash, and the oracle asserts the "
            "one-time init block at 0x6FDE was never entered"
        ),
        "globals": (
            "None of its own. The only image addresses the body names are "
            "the three netvar name literals it passes to 0x6CB0: 0x643A18 "
            "\"m_iClip1\", 0x6439F0 \"m_nTickBase\" and 0x66DE80 "
            "\"m_flNextPrimaryAttack\". All three are real .rdata and are "
            "asserted byte for byte against the image"
        ),
        "writes": (
            "One, and it is outside the function's own frame: "
            "`mov qword [rsp+8], rbx` at the entry spills the CALLER's RBX "
            "into the caller's shadow slot at [entry+0x08], before "
            "`mov rbx, rcx` takes the weapon pointer, and the epilogue's "
            "`mov rbx, [rsp+0x40]` reads that same slot back. The slot still "
            "holds the incoming RBX after the return on both exit paths; the "
            "oracle asserts that on every vector, and the fixture needs no "
            "column for it because it carries none of this function's data. "
            "Nothing else: both argument objects are asserted unmodified "
            "over their whole 0x200-byte modelled span with 0x100-byte guard "
            "banks either side, the caller shadow space above [entry+0x10] "
            "and the bank up to [entry+0x400] are asserted intact, RSP is "
            "balanced at entry+8, and all eight GPR and ten XMM "
            "non-volatiles are asserted restored. The saved-RDI slot at "
            "[entry-0x08] and the saved-XMM6 slot at [entry-0x18] are "
            "asserted to hold the entry values. The deepest byte below the "
            "entry RSP that the body and its real callees touch is measured, "
            "not assumed, and recorded in the fixture header"
        ),
        "ghidra_disagreement": (
            "Two readings in analysis/ghidra-pseudocode/01B1B90.c lose "
            "information the bytes carry, and the fixture wins both. (1) "
            "Ghidra's tail `return dVar3 <= (double)iVar2 * param_3` returns "
            "false for an unordered compare. The bytes are "
            "`comisd xmm1, xmm0` then `setbe al`, so AL is CF|ZF and a NaN "
            "-- which sets CF, ZF and PF -- returns TRUE. The model is "
            "written `!(attack > product)`; mutant 24 is literally Ghidra's "
            "reading and dies on the frozen NaN m_flNextPrimaryAttack rows. "
            "(2) Ghidra types the m_flNextPrimaryAttack load as a double, "
            "which is right -- the instruction is `movsd`, a 64-bit load -- "
            "even though the netvar is a 32-bit float in the game's own recv "
            "tables; the bytes read eight bytes and compare them as a "
            "double, and mutant 22 reads a float32 and dies. Nothing else in "
            "the pseudocode is contradicted"
        ),
        "boundary": (
            "No row produces a NaN product. Unicorn's NaN payload selection "
            "is not x86's (proved natively in this tree, "
            "nan_payload_probe.cpp), and the frozen product column is the "
            "result of a real `mulsd`, so the oracle drops every row with a "
            "NaN interval and every row where m_nTickBase is 0 and the "
            "interval is an infinity -- the two ways this body can make a "
            "NaN. Infinities are deterministic and are kept, including rows "
            "whose product is +-inf and rows that overflow to +-inf. NaN "
            "m_flNextPrimaryAttack values are kept in full -- quiet, "
            "signalling, both signs and with payloads -- because XMM1 is "
            "reached by a plain 64-bit load with no arithmetic, so no "
            "payload is ever selected and the value only picks the unordered "
            "arm of the comisd; those rows are what kills mutants 24 and 26. "
            "The AVX/FMA hazard does not apply to the body itself: it is "
            "pure SSE scalar with a single `mulsd` and no add, so there is "
            "no multiply-add to contract, and the model is still built with "
            "-ffp-contract=off -fno-fast-math. The three netvar offsets are "
            "inputs because 0x6CB0's return value is what the body consumes; "
            "the five call sites recorded for 0x1B1B90 in this tree are "
            "three distinct caller functions and are not replayed -- the "
            "oracle supplies the argument objects directly"
        ),
        "unmodelled": (
            "The first eight bytes of each argument object are its vtable "
            "pointer, a runtime address no model can reproduce. The real "
            "body never reads them: both zero-offset branches use a constant "
            "fallback. Mutants 11, 15 and 21 drop those branches and do read "
            "them, so the model declares the head as 0x7F bytes -- positive "
            "as an int32, finite as a double -- and the three mutants die on "
            "the frozen zero-offset rows. The object filler everywhere else "
            "is the declared pattern byte(id, i) = (i ^ (id * 0xA5) ^ 0x5C) "
            "& 0xFF, so a read at a wrong offset lands on declared bytes"
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_1b1b90 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
