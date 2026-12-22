#!/usr/bin/env python3
"""Green/red gate for the memoising netvar offset lookup at 0x6CB0.

Green: the model reproduces every frozen original-byte vector, including the
taken path, both component hashes, the combined hash, the bucket index, the
stored string size, both vtable slot indices, the hit/resolve/insert flags, the
insert bucket, the inserted node's key and value and whether its stored name
equals the input, the cache size afterwards, the returned offset, the key and
name pointer handed to the resolver, the resolver's call count, the untouched
name buffer and its guards, and all 256 untouched recv blocks. The real
std::string constructor at 0xCA90, the real memcpy at 0x56B4D0, the real memcmp
at 0x56BBF0 and the real unordered_map emplace at 0xE5D0 were executed for
every vector by the oracle.

Red: thirty-eight semantic mutants must each exit 1. They cover the FNV prime
and offset basis, both FNV-1a step orders, the key's byte order and byte count,
the name hash's seed and length, every term and both shifts of the pair
combine, the combine's operand roles, the bucket index's source bits, the key
and size and byte comparisons that select a cached node, both early-out guards,
the recv key offset and load width, both vtable slot indices, the insert's
condition, bucket and stored value, the value read on a hit, the hit's
short-circuit, and both arguments handed to the resolver.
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
SOURCE = ROOT / "recovered-cpp/utility-recovery/p2_6cb0.cpp"
HEADER_DIR = ROOT / "recovered-cpp/utility-recovery"
TEST = Path(__file__).with_name("p2_6cb0_test.cpp")
FIXTURE = Path(__file__).with_name("p2_6cb0_vectors.txt")
EVIDENCE = Path(__file__).with_name("p2_6cb0_validation.json")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-p2-6cb0")
MUTANTS = tuple(range(1, 39))

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")


def build(mutant: int) -> Path:
    binary = SCRATCH / f"p2_6cb0_{mutant}.exe"
    command = [str(COMPILER), *FLAGS,
               f"-DKW_P2_6CB0_MUTANT={mutant}",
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
                         "(run p2_6cb0_oracle.py)")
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
        "family": "0x6CB0 netvar offset lookup, memoised",
        "rva": "0x6CB0",
        "size": 1067,
        "body_sha256":
            "2a33e16fc9dd111beef6d22f72fd5490bdd56ff954e5cf31be9889455bc10955",
        "image_sha256":
            "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac",
        "vectors": vectors,
        "functions": 1,
        "fragments": 0,
        "green": "PASS",
        "mutants_killed": killed,
        "mutants_survived": survivors,
        "callers": 51,
        "callees_executed": (
            "0xCA90 std::string ctor, 0x108E0 aligned allocation bookkeeping, "
            "0x56B4D0 memcpy, 0x56BBF0 memcmp, 0xE5D0 unordered_map emplace "
            "and 0xF4E0/0xF5B0 beneath it all execute as original bytes for "
            "every vector"
        ),
        "specification": (
            "holder = source->vtable[4](); recv = holder->vtable[2](holder); "
            "key = *(uint64_t *)(recv + 0x18); return 0 when key == 0 or the "
            "name is null; build std::string(name, strlen(name)); under the "
            "shared lock compute key_hash = fnv1a64 over the key's eight "
            "little-endian bytes, name_hash = fnv1a64 over the stored bytes, "
            "combined = ((key_hash << 6) + 0x9E3779B97F4A7C15 + name_hash + "
            "(key_hash >> 2)) ^ key_hash, index = combined & 7; a node of "
            "bucket[index] matches when its key, its size and its bytes all "
            "match, and its +0x38 value is returned; otherwise the shared "
            "lock is released, 0x348FE0 is called with the caller's name "
            "pointer in RDX and the key in R8, and a nonzero result is "
            "emplaced into the same bucket under the exclusive lock. The "
            "result is returned either way."
        ),
        "boundary": (
            "Four callees cannot be replayed and are returned from at their "
            "entry. 0x49D700/0x49D708/0x49D710/0x49D718 are `jmp qword [IAT]` "
            "thunks into live-process addresses outside the image; they are "
            "synchronisation only and no data flows through them, so the "
            "oracle only records their order and asserts each receives the "
            "cache mutex at 0xB6BC60. 0x49BEE4 (operator new) reaches the CRT "
            "heap and is served from a bump allocator, with 0x108E0's real "
            "over-aligned bookkeeping, the real memcpy and the body's own "
            "capacity arithmetic still executing on the block; 0x49C290 "
            "(operator delete) is returned from. 0x348FE0 tail-jumps to the "
            "control-flow-obfuscated 0x109D399 and walks live recv tables, so "
            "it is hooked and its result supplied per vector: that result is "
            "an input of this function, not part of it. The static-init guard "
            "0x49BE68/0x49BDFC needs the Win32 SRW imports and a "
            "loader-initialised TLS epoch, so the oracle arms the guard the "
            "way a warmed process does ([0xB6BC04] = 0, gs:[0x58] epoch 0) "
            "and asserts the one-time init block at 0x6FDE..0x70D7 is never "
            "entered; its effect is rebuilt exactly as its own bytes describe "
            "it. Unicorn 2.1.4 has no AVX, so the oracle sets the CRT's own "
            "__isa_available at 0x6F8BD8 from 6 to 2 and the payload's memcpy "
            "takes its own SSE2 path, as it would on a machine without AVX. "
            "Not modelled: the first-argument register at the 0x348FE0 and "
            "0xE5D0 call sites, which the body never sets and which is "
            "whatever the preceding imported unlock left in RCX; and the "
            "cache rehash, which needs more than eight live entries "
            "(max_load_factor 1.0f, eight buckets) and is never reached."
        ),
        "classification": (
            "Application code, consistent with the inferred cheat "
            "classification. The std::string and std::unordered_map "
            "machinery is vendored, but this body is not: it is a "
            "process-wide memo table keyed on (recv-table key, netvar name) "
            "over a game-specific resolver, reached through two virtual calls "
            "on the caller's interface, with its own hand-written pair hash. "
            "No CRT or STL routine has this shape."
        ),
    }
    rendered = json.dumps(report, indent=2) + "\n"

    if arguments.check:
        if not EVIDENCE.is_file():
            raise SystemExit(f"missing {EVIDENCE}")
        if EVIDENCE.read_text(encoding="utf-8") != rendered:
            raise SystemExit("p2_6cb0 validation drift")
    else:
        EVIDENCE.write_text(rendered, encoding="utf-8")

    if survivors:
        print(f"FAIL surviving mutants: {survivors}", file=sys.stderr)
        return 1
    print(f"PASS all {len(killed)} mutants killed by {vectors} frozen vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
