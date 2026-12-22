#!/usr/bin/env python3
"""Settle the substitution the 0x1B18A0 oracle depends on.

`p2_1b18a0_oracle.py` cannot run the payload's own UCRT `sinf` wrapper at
RVA 0x569290 or `cosf` wrapper at RVA 0x566ED0 under Unicorn 2.1.4 -- their
AVX/FMA bodies hit an unsupported `vfmadd213sd` at 0x569368 -- so it skips the
six call sites in the body and injects the result of the system
`ucrtbase.dll` `sinf`/`cosf` instead.  The whole unit rests on those two
being the same function.

This harness compares them bit-for-bit.  The payload wrappers are run
natively: `ucrt_wrapper_equivalence.cpp` maps the flat image into one
contiguous RWX block and calls the wrapper at base + RVA.  See that file's
header for why a direct call is sound on the finite domain.

Input set, all of it deterministic so `--check` is reproducible:

  * every distinct degree word in `p2_1b18a0_vectors.txt`,
  * every distinct radian word those degrees produce through the body's
    0.017453292f multiply -- these are the words the oracle actually hands
    to `sinf`/`cosf`,
  * the oracle's own radian-threshold list,
  * named edge words: both zeros, +/-FLT_MIN, +/-FLT_TRUE_MIN, +/-FLT_MAX and
    a spread of subnormals,
  * 20,000 distinct pseudo-random finite words from a fixed LCG.

Inf and NaN are excluded, exactly as the oracle excludes them: the wrappers
route |x| >= inf into invalid-parameter handling, which is the one arm that
reaches the image's import table, and the 0x1B18A0 body has no branch that
could select such a result anyway.

  --check   compile, run, and fail unless the comparison counts match the
            frozen expectation below and no input mismatches.
"""
from __future__ import annotations

import argparse
import hashlib
import os
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("p2_1b18a0_vectors.txt")
SOURCE = Path(__file__).with_name("ucrt_wrapper_equivalence.cpp")
COMPILER = Path("C:/tools/llvm-mingw/bin/clang++.exe")
SCRATCH = (Path(os.environ["LOCALAPPDATA"])
           / "hermes/cache/scratch/kirkware-ucrt-equivalence")

FLAGS = ("-std=c++20", "-O2", "-Wall", "-Wextra", "-Werror", "-UNDEBUG",
         "-static", "-ffp-contract=off", "-fno-fast-math", "-fno-math-errno")

SINF_RVA = 0x569290
COSF_RVA = 0x566ED0
DEG_TO_RAD = 0x3C8EFA35  # 0.017453292f, the constant at 0x68317C

RANDOM_COUNT = 20000
RANDOM_SEED = 0x9E3779B9

# Frozen expectation.  The input set is fully deterministic, so these are
# exact; see docs/UCRT_WRAPPER_EQUIVALENCE.md.
EXPECTED_INPUTS = 20327
EXPECTED_COMPARED = 40654
EXPECTED_MISMATCHES = 0

# The wrappers branch on eax = bits & 0x7FFFFFFF.  Naming the arms lets the
# run state which paths the input set actually exercised, so a PASS is not
# just a count.
ARMS = (
    ("tiny_x_plus_c   (|x| < 0x39000000)", 0x39000000),
    ("small_poly      (|x| < 0x3C000000)", 0x3C000000),
    ("medium_poly     (|x| <= 0x3F490FDB)", 0x3F490FDC),
    ("inline_reduce   (|x| < 0x4F490FDB)", 0x4F490FDB),
    ("helper_reduce   (|x| >= 0x4F490FDB)", 0x7F800000),
)

# The radian-domain thresholds the oracle pins, reused verbatim.
THRESHOLD_RADIANS = (
    0x39000000, 0x39000001, 0x38FFFFFF,
    0x3C000000, 0x3C000001, 0x3BFFFFFF,
    0x3F490FDB, 0x3F490FDA, 0x3F490FDC,
    0x4B800456, 0x4B800457, 0x4B800455,
    0x4B000000, 0x4B800000, 0x4B000001,
    # The wrappers' own huge-argument gate, where the reduction helpers at
    # 0x56A970 / 0x56A780 take over.
    0x4F490FDB, 0x4F490FDA, 0x4F490FDC,
)


def f32(word: int) -> float:
    return struct.unpack("<f", struct.pack("<I", word & 0xFFFFFFFF))[0]


def bits(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


def f32mul(a: int, b: int) -> int:
    """Exact binary32 multiply: the binary32 operands fit in a double."""
    return bits(f32(a) * f32(b))


def finite(word: int) -> bool:
    return (word & 0x7F800000) != 0x7F800000


def named_edges() -> list[int]:
    out = [
        0x00000000, 0x80000000,            # both zeros
        0x00000001, 0x80000001,            # +/-FLT_TRUE_MIN
        0x00000002, 0x80000002,
        0x00400000, 0x80400000,            # mid subnormals
        0x007FFFFF, 0x807FFFFF,            # largest subnormals
        0x00800000, 0x80800000,            # +/-FLT_MIN
        0x00800001, 0x80800001,
        0x3F800000, 0xBF800000,            # +/-1.0
        0x7F7FFFFF, 0xFF7FFFFF,            # +/-FLT_MAX
        0x7F7FFFFE, 0xFF7FFFFE,
    ]
    for word in THRESHOLD_RADIANS:
        out.append(word)
        out.append(word | 0x80000000)
    return out


def fixture_words() -> tuple[list[int], list[int]]:
    """Return (degree words, radian words) from the frozen fixture."""
    if not FIXTURE.is_file():
        raise SystemExit("missing fixture: " + str(FIXTURE))
    degrees: list[int] = []
    for line in FIXTURE.read_text(encoding="utf-8").splitlines():
        if not line or line.startswith("#"):
            continue
        left = line.split("|", 1)[0]
        for token in left.split():
            degrees.append(int(token, 16))
    radians = [f32mul(word, DEG_TO_RAD) for word in degrees]
    return degrees, radians


def random_words() -> list[int]:
    """RANDOM_COUNT distinct finite words from a fixed LCG."""
    state = RANDOM_SEED
    out: list[int] = []
    seen: set[int] = set()

    def step() -> int:
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    while len(out) < RANDOM_COUNT:
        # The LCG's low bits are weak, so build each word from two draws.
        word = ((step() >> 8) << 16 | (step() >> 16)) & 0xFFFFFFFF
        if not finite(word) or word in seen:
            continue
        seen.add(word)
        out.append(word)
    return out


def input_set() -> tuple[list[int], dict[str, int]]:
    degrees, radians = fixture_words()
    groups = (
        ("fixture_degrees", degrees),
        ("fixture_radians", radians),
        ("named_edges", named_edges()),
        ("random_finite", random_words()),
    )
    ordered: list[int] = []
    seen: set[int] = set()
    stats: dict[str, int] = {}
    for name, words in groups:
        distinct = 0
        for word in words:
            word &= 0xFFFFFFFF
            if not finite(word):
                continue
            if word in seen:
                continue
            seen.add(word)
            ordered.append(word)
            distinct += 1
        stats[name + "_distinct_raw"] = len({w & 0xFFFFFFFF for w in words
                                             if finite(w)})
        stats[name + "_new"] = distinct
    return ordered, stats


def build() -> Path:
    if not COMPILER.is_file():
        raise SystemExit("missing compiler: " + str(COMPILER))
    SCRATCH.mkdir(parents=True, exist_ok=True)
    binary = SCRATCH / "ucrt_wrapper_equivalence.exe"
    command = [str(COMPILER), *FLAGS, str(SOURCE), "-o", str(binary)]
    built = subprocess.run(command, capture_output=True, text=True,
                           timeout=300)
    if built.returncode:
        raise SystemExit("probe failed to compile:\n"
                         + built.stdout + built.stderr)
    return binary


def ucrt_identity() -> dict[str, str]:
    """Version and sha256 of the ucrtbase.dll this machine will load."""
    import ctypes
    import ctypes.wintypes as wintypes

    kernel32 = ctypes.WinDLL("kernel32", use_last_error=True)
    handle = ctypes.CDLL("ucrtbase.dll")._handle
    buffer = ctypes.create_string_buffer(260)
    kernel32.GetModuleFileNameA(wintypes.HMODULE(handle), buffer, 260)
    path = Path(buffer.value.decode("mbcs"))

    version = "unknown"
    version_dll = ctypes.WinDLL("version", use_last_error=True)
    size = version_dll.GetFileVersionInfoSizeW(str(path), None)
    if size:
        block = ctypes.create_string_buffer(size)
        if version_dll.GetFileVersionInfoW(str(path), 0, size, block):
            pointer = ctypes.c_void_p()
            length = ctypes.c_uint()
            if version_dll.VerQueryValueW(block, "\\",
                                          ctypes.byref(pointer),
                                          ctypes.byref(length)):
                raw = ctypes.string_at(pointer, length.value)
                (_, _, minor, major, build_low, build_high) = struct.unpack_from(
                    "<IIHHHH", raw, 0)
                version = "%d.%d.%d.%d" % (major, minor,
                                           build_high, build_low)
    digest = hashlib.sha256(path.read_bytes()).hexdigest()
    return {"path": str(path), "version": version, "sha256": digest}


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    identity = ucrt_identity()
    print("ucrtbase.dll   " + identity["path"])
    print("  version      " + identity["version"])
    print("  sha256       " + identity["sha256"])

    words, stats = input_set()
    for key in sorted(stats):
        print("  %-30s %d" % (key, stats[key]))
    print("  %-30s %d" % ("total_distinct_inputs", len(words)))

    print("branch arms exercised:")
    for label, limit in ARMS:
        lower = 0
        for other_label, other_limit in ARMS:
            if other_label == label:
                break
            lower = other_limit
        hit = sum(1 for word in words
                  if lower <= (word & 0x7FFFFFFF) < limit)
        print("  %-38s %d" % (label, hit))

    SCRATCH.mkdir(parents=True, exist_ok=True)
    inputs_path = SCRATCH / "inputs.bin"
    inputs_path.write_bytes(struct.pack("<%dI" % len(words), *words))

    binary = build()
    result = subprocess.run([str(binary), str(IMAGE), str(inputs_path)],
                            capture_output=True, text=True, timeout=600)
    if result.returncode not in (0, 1):
        raise SystemExit("probe exited " + str(result.returncode)
                         + ", not a comparison result:\n"
                         + result.stdout + result.stderr)
    print(result.stdout.strip())
    if result.stderr.strip():
        print(result.stderr.strip(), file=sys.stderr)

    readings: dict[str, int] = {}
    for line in result.stdout.splitlines():
        parts = line.split()
        if len(parts) == 2 and parts[0] in ("inputs", "compared",
                                            "mismatches",
                                            "nonfinite_skipped"):
            readings[parts[0]] = int(parts[1])
    for key in ("inputs", "compared", "mismatches"):
        if key not in readings:
            raise SystemExit("probe printed no " + key + " line")

    if readings["mismatches"]:
        print("FAIL %d bit-for-bit mismatches between the payload wrappers "
              "and ucrtbase.dll" % readings["mismatches"], file=sys.stderr)
        return 1

    if arguments.check:
        if readings["inputs"] != EXPECTED_INPUTS:
            raise SystemExit("input count drift: %d != %d"
                             % (readings["inputs"], EXPECTED_INPUTS))
        if readings["compared"] != EXPECTED_COMPARED:
            raise SystemExit("comparison count drift: %d != %d"
                             % (readings["compared"], EXPECTED_COMPARED))
        if readings["mismatches"] != EXPECTED_MISMATCHES:
            raise SystemExit("mismatch count drift")

    print("PASS %d inputs, %d comparisons, 0 mismatches "
          "(sinf 0x%X and cosf 0x%X against ucrtbase.dll)"
          % (readings["inputs"], readings["compared"], SINF_RVA, COSF_RVA))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
