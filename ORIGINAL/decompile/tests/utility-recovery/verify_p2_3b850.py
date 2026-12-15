#!/usr/bin/env python3
"""Green/red gate for the stream-state initialiser at 0x3B850.

Green: the model reproduces every frozen original-byte vector -- whether the
body threw and which of the three messages and which error code it selected,
the allocation count and size, the argument handed to std::locale::_Init, the
widen call count and its DL argument and the three object fields as widen saw
them, the clear call count and its EDX argument and _Except as clear saw it,
the _Addstd call count and the lock index it selected, stack balance, and the
complete post-state of the 0x80-byte object window, the 0x60-byte global
window at 0x7E4CB0 and the 16-byte locale block, qword by qword. The real
ios_base::clear at 0x2F280, the real ios_base::_Addstd at 0x4A0750, the real
_Lockit pair at 0x49FBFC/0x49FC74 and the real _Iostream_error_category at
0x2E9D0 were executed for every vector by the oracle.

Red: fifty-three semantic mutants must each exit 1. They cover every field
write's offset, width, constant and presence; the argument clear receives and
the state it stores; the locale block's size, the slot the _Locimp lands in
and the pointer installed at _Ploc; the argument locale::_Init receives; the
streambuf/tie association and the order of the widen call against them; the
widen argument; the fill character's offset and width; the field the null
check re-reads and the direction it runs; the setstate mask, the bit it
raises and its store width; the throw test's operator and operand; all three
message arms and the bits that select them; the error value; the width of the
standard-stream flag and the direction of its test; and _Addstd's start slot,
bound, identity test, seed store, reference-byte offset and increment, table
store and lock index.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_3b850.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_3b850_test.cpp")
FIXTURE = Path(__file__).with_name("p2_3b850_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_3b850_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-3b850")
MUTANTS = tuple(range(1, 54))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_3b850_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_3B850_MUTANT={mutant}",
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
                         "(run p2_3b850_oracle.py)")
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

    vectors = sum(1 for line
                  in FIXTURE.read_text(encoding="utf-8").splitlines()
                  if line and not line.startswith("#"))
    report = {
        "family": "0x3B850 std::basic_ios<char>::init(streambuf *, bool)",
        "rva": "0x3B850",
        "size": 277,
        "body_sha256":
            "97bf42b9fcac4968f6ba59103ea701fb5b96d684f89706199e40ebb02d48eca9",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "callers": 20,
        "callees_executed": (
            "0x2F280 ios_base::clear (108 B, "
            "fe5568a0fa6798ad71b616003c3ab79e229695170145dff9bf2e4b12696cc21a"
            "), 0x4A0750 ios_base::_Addstd (113 B, "
            "2131528dd99d04cda101ab0058c56b8637079c9ea3b836c452511709b84ca89b"
            "), 0x49FBFC/0x49FC74 the _Lockit pair (59 B / 50 B) and 0x2E9D0 "
            "_Iostream_error_category (17 B, "
            "01104058e46b6df2bf3daec2b71ba518f6c6a1b69d5ae77ac9be3b01ff58ff52"
            ") all execute as original bytes for every vector, the whole "
            "18 MB image mapped at 0x10000000."
        ),
        "specification": (
            "MSVC's std::basic_ios<char, char_traits<char>>::init("
            "basic_streambuf<char> *, bool). In order: _Ploc(+0x40) = 0 (a "
            "dead store, overwritten below); slot(+0x08) = 0; "
            "_Except(+0x14) = 0; _Fmtfl(+0x18) = 0x201 (skipws | dec); "
            "_Prec(+0x20) = 6; _Wide(+0x28) = 0; _Arr(+0x30) = 0; "
            "_Calls(+0x38) = 0; clear(this, goodbit) at 0x2F280 with EDX = 0; "
            "block = operator new(0x10) at 0x49BEE4 with ECX = 0x10; "
            "*(uint64 *)(block + 8) = std::locale::_Init(true) at 0x49FDC8 "
            "with CL = 1; _Ploc = block; _Mystrbuf(+0x48) = the caller's "
            "streambuf; _Tiestr(+0x50) = 0; _Fillch(+0x58) = "
            "widen(this, 0x20) at 0x39D20, stored as one byte. The body then "
            "re-reads _Mystrbuf from memory rather than reusing the register "
            "it just stored, and when it is null performs an inlined "
            "setstate(badbit): _Mystate(+0x10) = (_Mystate & 0x13) | 4, and "
            "if (_Mystate & _Except) is nonzero it throws "
            "ios_base::failure(message, error_code(1, 0x6FAA40)) through "
            "0x2F1B0 and 0x4BE040, selecting 0x65F8A8 "
            "\"ios_base::badbit set\" when the intersection has bit 2, else "
            "0x65F890 \"ios_base::failbit set\" when it has bit 1, else "
            "0x65F8C0 \"ios_base::eofbit set\". Finally, if the low byte of "
            "the third argument register is nonzero, ios_base::_Addstd at "
            "0x4A0750 registers the stream in the eight-slot standard-stream "
            "table at 0x7E4CB0 under _Lockit(2): the walk starts at slot 1, "
            "writes the running index into slot(+0x08), stops at the first "
            "free slot or the first slot already holding this stream, and "
            "otherwise runs one slot past the eight, then bumps the "
            "reference byte at 0x7E4D00 + slot and claims the slot. Nothing "
            "is returned."
        ),
        "family_note": (
            "Same family as its queued neighbours 0x3B6B0 (175 B) and "
            "0x3B770 (213 B): all three are MSVC <ios>/<streambuf> members "
            "over this same object layout. 0x3B6B0 is "
            "basic_ostream<char>::flush and carries byte-for-byte the same "
            "setstate tail -- the same (state & 0x13) | 4, the same "
            "state & _Except test, the same three message strings at "
            "0x65F8A8/0x65F890/0x65F8C0, the same error_code(1, 0x6FAA40) "
            "through 0x2E9D0/0x2F1B0 and the same 0x4BE040 throw. 0x3B770 is "
            "the basic_streambuf<char> constructor (vtable 0x591218) and "
            "carries byte-for-byte the same locale creation: operator new("
            "0x10) at 0x49BEE4, std::locale::_Init(true) at 0x49FDC8, the "
            "_Locimp stored at block + 8 and the block installed in the "
            "object (at +0x60 there, +0x40 here). No files were created for "
            "either."
        ),
        "boundary": (
            "Six callees cannot be replayed and are handled at their entry. "
            "0x49BEE4 (operator new) loops over 0x4CB000 (malloc) and "
            "0x4D85A0 (the new handler) into the CRT heap, so it is served "
            "from a bump allocator with the requested size asserted. "
            "0x49FDC8 (std::locale::_Init(bool)) finds the process-wide "
            "_Locimp slot at 0x7E4958 zero in the dump and would construct "
            "it: a _Lockit over the CRT locks, another operator new, facet "
            "construction at 0x49FCA8 and a CFG-dispatched virtual call "
            "through __guard_dispatch_icall_fptr at 0x58FAA0, whose slot "
            "holds a live-process address outside the image. It is hooked, "
            "CL == 1 is asserted, and the per-vector _Locimp is returned: "
            "that pointer is an input of this function, which only stores "
            "it. 0x39D20 (basic_ios::widen) reaches the _Locimp facet vector "
            "through 0x35980 (use_facet), whose globals 0xB6BCA0 and "
            "0x7E4918 hold live-process pointers in the dump, and calls the "
            "ctype facet's widen through its vtable; it is hooked, the this "
            "pointer and DL == 0x20 are asserted, and the per-vector fill "
            "byte is returned. 0x4A29B8 and 0x4A29C0 are jmp qword [IAT] "
            "_Mtx_lock/_Mtx_unlock thunks into live-process addresses; they "
            "are returned from immediately, carry no data, and the _Lockit "
            "wrappers around them -- including the lock index the body "
            "selects -- execute as original bytes. 0x2F1B0 "
            "(ios_base::failure::failure) builds a std::string through "
            "0x2EC20/0xCA90 and the CRT heap; it is hooked, the message "
            "pointer in RDX and the error_code the real 0x2E9D0 built are "
            "recorded, and RCX is returned as the real constructor does. "
            "0x4BE040 (_CxxThrowException) raises through the RaiseException "
            "import at 0x58F618 and never returns; it is hooked, the "
            "ThrowInfo pointer 0x6F17D0 is asserted and emulation is stopped "
            "with emu_stop(), since reg_write(RIP) in a UC_HOOK_CODE "
            "callback cannot redirect Unicorn 2.1.4. The body's own int3 at "
            "0x3B965 is therefore never executed. A UC_HOOK_MEM_WRITE over "
            "the whole 18 MB mapping asserts, for every vector, that the "
            "only image bytes this body writes lie in the 0x60-byte window "
            "at 0x7E4CB0."
        ),
        "reachability": (
            "The setstate tail at 0x3B8DC..0x3B965 is dead in ordinary use "
            "and the oracle says so: the body's own *(uint32 *)(this + 0x14) "
            "= 0 means _Mystate can only become 4 there and 4 & 0 == 0, so "
            "the throw is never taken when the callees leave the stream "
            "alone. The only callee between that zeroing and the test that "
            "is handed this is widen(this, 0x20), so the oracle drives the "
            "tail through the widen boundary: its hook may write _Mystate "
            "and _Except back before returning the fill byte, which is the "
            "access the ABI gives a callee holding this. 319 of the 1600 "
            "vectors throw and all three message arms are covered that way. "
            "Without that write-back the whole tail -- the 0x13 mask, the "
            "badbit OR, the state & _Except test, the three-way message "
            "selection and the error_code -- would be untestable, and "
            "fourteen of the mutants would survive for lack of a reachable "
            "path rather than for lack of a distinguishing input. This is "
            "stated rather than hidden: it is the one place where the "
            "fixture's inputs exceed what an ordinary caller can produce."
        ),
        "unobservable_writes": (
            "Three of the body's own instructions have no observable effect "
            "over any input and no mutant is offered for them. (1) The first "
            "store, *(uint64 *)(this + 0x40) = 0 at 0x3B877, is always "
            "overwritten by *(uint64 *)(this + 0x40) = block at 0x3B8BD "
            "before anything can read or escape it; it is still modelled, "
            "because mutant 21 drops the overwrite and the fixture then "
            "distinguishes the leftover zero from the untouched pattern. "
            "(2) 0x2F280's own mask, state & 0x17, is applied to the "
            "constant 0 this call site passes, so widening or narrowing it "
            "is indistinguishable; mutant 15 changes the argument and "
            "mutant 17 drops the store instead. (3) In the setstate tail the "
            "state is written with a dword store whose upper three bytes can "
            "only be whatever clear() left there, namely zero, unless the "
            "widen write-back supplies them -- which is why mutant 35 "
            "(byte-wide store) is killed only by the rows whose widen_state "
            "carries bits above 0xFF, and those rows are in the fixture."
        ),
        "proved_equivalent": (
            "One mutation of the setstate mask is indistinguishable over the "
            "whole domain and is therefore not offered as a mutant. The body "
            "computes (state & 0x13) | 4. Replacing 0x13 with ios_base's own "
            "_Statmask 0x17 -- the mask 0x2F280 applies, and the first guess "
            "a reader makes here -- cannot change the result for any input, "
            "because 0x13 ^ 0x17 == 0x04 and bit 2 is exactly the badbit the "
            "very next instruction ORs in unconditionally. It was written, "
            "built and run against all 1600 vectors, and it survived; the "
            "argument above explains why no input can separate it. The mask "
            "is still pinned from both sides by mutants 33 (0x12, eofbit no "
            "longer retained, separated by the widen_state 0x01 rows) and 53 "
            "(0x03, the _Hardfail 0x10 bit no longer retained, separated by "
            "the widen_state 0x10/0x17/0x1F rows), so the only bit left "
            "unconstrained is the one the body overwrites."
        ),
        "classification": (
            "Vendored MSVC C++ standard library, not application code: this "
            "is basic_ios<char>::init with the shipped ios_base layout, the "
            "shipped skipws|dec and precision 6 defaults, the shipped "
            "_Addstd table and the shipped ios_base::failure messages. It is "
            "recovered here because it is a hub the payload's own labelled "
            "entry 0x31CD70 reaches and because two further queued bodies "
            "block on it, not because it is payload logic."
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_3b850 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
