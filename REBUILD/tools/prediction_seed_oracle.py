#!/usr/bin/env python3
"""Original-bytes seed oracle executed on the host CPU.

The payload's copy of 0x932C0 (MD5_PseudoRandom) uses AVX instructions that the
pinned Unicorn build cannot decode, so this harness maps the oracle image's
mapped bytes at its preferred base in a scratch process (this Python process),
makes the image executable, and calls the original function pointer directly.
The mapped copy is a private buffer; nothing under the game or research tree is
touched.

Freezes `tests/payload/prediction_seed_vectors.txt`:
  command  raw_seed  masked_seed  middle_md5
where raw is the original body's return dword, masked is `& 0x7FFFFFFF`
(the pair's write), and middle is Python's MD5 digest[6:10] expectation.

Usage: prediction_seed_oracle.py [--verify]
"""
from __future__ import annotations

import argparse
import ctypes
import hashlib
import struct
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parents[2]
ORACLE = ROOT / "research" / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "prediction_seed_vectors.txt"
ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
BODY = 0x932C0

COMMANDS = [0, 1, 2, 0x10, 0xFF, 0x100, 0x1234, 0x7FFFFFFF, 0x80000000,
            0xDEADBEEF, 0xFFFFFFFF]

k32 = ctypes.windll.kernel32
k32.VirtualAlloc.restype = ctypes.c_void_p
k32.VirtualAlloc.argtypes = [ctypes.c_void_p, ctypes.c_size_t, ctypes.c_uint32,
                             ctypes.c_uint32]
MEM_COMMIT_RESERVE = 0x3000
PAGE_EXECUTE_READWRITE = 0x40


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--verify", action="store_true")
    args = parser.parse_args()

    raw = ORACLE.read_bytes()
    if hashlib.sha256(raw).hexdigest() != ORACLE_SHA:
        raise SystemExit("oracle hash mismatch")
    pe = pefile.PE(data=raw)
    base = pe.OPTIONAL_HEADER.ImageBase
    image = pe.get_memory_mapped_image()

    block = k32.VirtualAlloc(base, len(image), MEM_COMMIT_RESERVE,
                             PAGE_EXECUTE_READWRITE)
    if not block or block != base:
        raise SystemExit(f"VirtualAlloc at 0x{base:X} failed "
                         f"(got 0x{block or 0:X})")
    ctypes.memmove(block, image, len(image))

    fn = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_uint32)(base + BODY)
    rows = []
    ok = True
    for command in COMMANDS:
        raw_seed = int(fn(command)) & 0xFFFFFFFF
        masked = raw_seed & 0x7FFFFFFF
        digest = hashlib.md5(struct.pack("<I", command)).digest()
        middle = struct.unpack("<I", digest[6:10])[0] & 0x7FFFFFFF
        rows.append((command, raw_seed, masked, middle))
        if masked != middle:
            ok = False

    lines = [
        "# Original-byte execution of 0x932C0 (MD5_PseudoRandom) on the host CPU;",
        "# AVX path exercised natively. command raw_seed masked middle_md5.",
    ]
    for command, raw_seed, masked, middle in rows:
        lines.append(f"seed row command=0x{command:08X} raw=0x{raw_seed:08X} "
                     f"masked=0x{masked:08X} middle=0x{middle:08X}")
    text = "\n".join(lines) + "\n"
    if args.verify:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen seed vectors drifted")
        print("frozen seed vectors match")
    else:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS}")
    for command, raw_seed, masked, _ in rows:
        print(f"  0x{command:08X} -> raw 0x{raw_seed:08X} masked 0x{masked:08X}")
    if not ok:
        raise SystemExit("MD5 middle-bytes convention did not hold")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
