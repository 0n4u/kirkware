#!/usr/bin/env python3
"""Replay payload RVA 0x1975B0 in Unicorn and freeze the observed ordinal assignment.

0x1975B0 is a 97-byte leaf with 5 direct call sites and no closure callees. It
reads a begin/end pointer pair from two globals and walks an array of 0x1A0-byte
elements, touching one 32-bit field at +0x19C:

    mov r9, [rip+...]        ; begin -> global 0xB6B650
    mov r8, [rip+...]        ; end   -> global 0xB6B658
    xor edx, edx
  pass1:                     ; edx = running maximum, seeded at 0
    mov eax, [rcx+0x19c]
    cmp eax, edx
    cmovbe eax, edx          ; UNSIGNED compare: eax = max(eax, edx)
    add rcx, 0x1a0
    mov edx, eax
    cmp rcx, r8 / jne pass1
  pass2:
    lea rax, [r9+0x19c]
    cmp dword [rax], 0
    jne skip
    inc edx                  ; so successive zero fields get max+1, max+2, ...
    mov [rax], edx
  skip:
    add rax, 0x1a0 / cmp / jne

Nothing about saturation, unsigned-ness or the seed is assumed here: the
harness seeds the array, runs the original bytes, and records every field
afterwards. The C++ model is judged against that record.

Executes 97 bytes of the payload inside Unicorn with no OS and no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
RVA = 0x1975B0
SIZE = 97
BEGIN_GLOBAL = 0xB6B650
END_GLOBAL = 0xB6B658
STRIDE = 0x1A0
FIELD = 0x19C
FIXTURE = Path(__file__).with_name("ordinals_1975b0_vectors.txt")

IMAGE_BASE = 0x10000000
ARRAY_BASE = 0x60000000
# Dedicated page for the stop address: deriving it from the code page can
# land on the function itself when the function starts 0xF00 into that page.
SENTINEL_BASE = 0x7F000000
STACK_BASE = 0x70000000
PAGE = 0x1000

# The zero that triggers assignment, ordinary ordinals, the unsigned extreme
# that makes the increment wrap, and the signed boundary that a signed compare
# would get wrong.
VALUES = [0, 1, 2, 5, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]
MAX_EXHAUSTIVE = 3
LONGER_LENGTHS = (4, 5)


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        code_page = (RVA // PAGE) * PAGE
        self.uc.mem_map(IMAGE_BASE + code_page, PAGE, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE + code_page, image[code_page:code_page + PAGE])
        globals_page = (BEGIN_GLOBAL // PAGE) * PAGE
        self.uc.mem_map(IMAGE_BASE + globals_page, PAGE, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE + globals_page,
                          image[globals_page:globals_page + PAGE])
        self.begin_slot = IMAGE_BASE + BEGIN_GLOBAL
        self.end_slot = IMAGE_BASE + END_GLOBAL
        self.uc.mem_map(ARRAY_BASE, 0x8000, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.sentinel = SENTINEL_BASE
        self.start = IMAGE_BASE + RVA

    def run(self, fields):
        count = len(fields)
        self.uc.mem_write(ARRAY_BASE, b"\x00" * (STRIDE * max(count, 1) + 0x10))
        for index, value in enumerate(fields):
            self.uc.mem_write(ARRAY_BASE + index * STRIDE + FIELD,
                              struct.pack("<I", value))
        self.uc.mem_write(self.begin_slot, struct.pack("<Q", ARRAY_BASE))
        self.uc.mem_write(self.end_slot,
                          struct.pack("<Q", ARRAY_BASE + count * STRIDE))
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, self.sentinel, count=4096)
        return tuple(
            struct.unpack("<I", self.uc.mem_read(ARRAY_BASE + index * STRIDE + FIELD, 4))[0]
            for index in range(count))


def arrays():
    yield ()
    for length in range(1, MAX_EXHAUSTIVE + 1):
        for combination in itertools.product(VALUES, repeat=length):
            yield combination
    # Longer arrays: every single-position variation against a zero background,
    # plus an all-zero and an all-max case. Deterministic, no RNG.
    for length in LONGER_LENGTHS:
        yield tuple([0] * length)
        yield tuple([0xFFFFFFFF] * length)
        for position in range(length):
            for value in VALUES:
                row = [0] * length
                row[position] = value
                yield tuple(row)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_sha = hashlib.sha256(image[RVA:RVA + SIZE]).hexdigest()

    oracle = Oracle(image)
    lines = [f"# payload RVA {RVA:#x} size {SIZE} body_sha256 {body_sha}\n",
             f"# globals begin {BEGIN_GLOBAL:#x} end {END_GLOBAL:#x} "
             f"stride {STRIDE:#x} field {FIELD:#x}\n",
             "# before|after, each a comma-separated list of 32-bit fields\n"]
    changed = 0
    total = 0
    for fields in arrays():
        after = oracle.run(fields)
        total += 1
        if after != fields:
            changed += 1
        lines.append(",".join(f"{value:08x}" for value in fields) + "|"
                     + ",".join(f"{value:08x}" for value in after) + "\n")
    text = "".join(lines)

    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit(f"missing {FIXTURE}")
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("0x1975B0 oracle fixture drift")
        print(f"0x1975B0 oracle verified: {total} arrays, body_sha256 {body_sha}")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"wrote {FIXTURE.name}: {total} arrays")
    print(f"body_sha256 {body_sha}")
    print(f"arrays the call modified: {changed}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
