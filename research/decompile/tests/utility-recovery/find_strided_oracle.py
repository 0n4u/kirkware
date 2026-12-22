#!/usr/bin/env python3
"""Replay the strided linear searches at RVA 0x35F90 and 0x35F70 in Unicorn.

A matched pair, both called by ESP option processing (0x30E10), both 0x30-stride
linear searches with no closure callees. They differ only in the field they
compare:

  0x35F90, 26 bytes -- compares the 32-bit field at element+0x00 against R9D
      cmp  rdx, r8          ; empty range check
      je   .done
    .loop:
      cmp  dword [rdx], r9d
      je   .done
      add  rdx, 0x30
      cmp  rdx, r8
      jne  .loop
    .done:
      mov  [rcx], rdx       ; the found element, or the end pointer
      mov  rax, rcx
      ret

  0x35F70, 27 bytes -- the same shape, comparing the 64-bit field at
      element+0x20 against R9.

Three details are worth freezing rather than assuming. The range check comes
before the first compare, so an empty range writes the end pointer untouched.
The increment check comes after the compare, so the last element IS examined.
And on no match the END pointer is written, not the begin pointer.

Executes 26 or 27 bytes of the payload inside Unicorn with no OS and no
imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import (UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_R8,
                               UC_X86_REG_R9, UC_X86_REG_RAX, UC_X86_REG_RSP)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
STRIDE = 0x30

FUNCTIONS = {
    "dword0": {"rva": 0x35F90, "size": 26, "offset": 0x00, "width": 4},
    "qword20": {"rva": 0x35F70, "size": 27, "offset": 0x20, "width": 8},
}

IMAGE_BASE = 0x10000000
ARRAY_BASE = 0x60000000
OUT_SLOT = 0x61000000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000
PAGE = 0x1000

# Field values and needles, chosen so a match can be at the first element, an
# interior one, the last one, or nowhere. 0xFFFFFFFF and the signed boundary
# catch a model that compares as signed.
VALUES_32 = [0x00000000, 0x00000001, 0x00000007, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]
VALUES_64 = [0x0000000000000000, 0x0000000000000001, 0x00000000FFFFFFFF,
             0x7FFFFFFFFFFFFFFF, 0x8000000000000000, 0xFFFFFFFFFFFFFFFF]
LENGTHS = (0, 1, 2, 3, 4)
FILLER = 0xAB


class Oracle:
    def __init__(self, image: bytes, rva: int, size: int) -> None:
        code_page = (rva // PAGE) * PAGE
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE + code_page, PAGE, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE + code_page, image[code_page:code_page + PAGE])
        self.uc.mem_map(ARRAY_BASE, 0x8000, UC_PROT_ALL)
        self.uc.mem_map(OUT_SLOT, PAGE, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, PAGE, UC_PROT_ALL)
        self.start = IMAGE_BASE + rva
        self.sentinel = SENTINEL_BASE

    def run(self, fields, needle, offset, width):
        count = len(fields)
        self.uc.mem_write(ARRAY_BASE, bytes([FILLER]) * (STRIDE * max(count, 1) + 0x40))
        for index, value in enumerate(fields):
            packed = struct.pack("<I" if width == 4 else "<Q", value)
            self.uc.mem_write(ARRAY_BASE + index * STRIDE + offset, packed)
        self.uc.mem_write(OUT_SLOT, struct.pack("<Q", 0))
        self.uc.reg_write(UC_X86_REG_RCX, OUT_SLOT)
        self.uc.reg_write(UC_X86_REG_RDX, ARRAY_BASE)
        self.uc.reg_write(UC_X86_REG_R8, ARRAY_BASE + count * STRIDE)
        self.uc.reg_write(UC_X86_REG_R9, needle)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.reg_write(UC_X86_REG_RAX, 0)
        self.uc.emu_start(self.start, self.sentinel, count=512)
        if self.uc.reg_read(UC_X86_REG_RAX) != OUT_SLOT:
            raise SystemExit("the function did not return its output pointer")
        written = struct.unpack("<Q", self.uc.mem_read(OUT_SLOT, 8))[0]
        offset_from_begin = written - ARRAY_BASE
        if offset_from_begin % STRIDE:
            raise SystemExit(f"result {written:#x} is not on a stride boundary")
        return offset_from_begin // STRIDE


def cases(values):
    for length in LENGTHS:
        for fields in itertools.product(values, repeat=length):
            for needle in values:
                yield fields, needle


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    failures = []
    for name, spec in FUNCTIONS.items():
        rva = spec["rva"]
        size = spec["size"]
        width = spec["width"]
        body_sha = hashlib.sha256(image[rva:rva + size]).hexdigest()
        oracle = Oracle(image, rva, size)
        values = VALUES_32 if width == 4 else VALUES_64
        fixture = Path(__file__).with_name("find_" + name + "_vectors.txt")
        header = [
            "# " + name + ": payload RVA " + hex(rva) + " size " + str(size)
            + " body_sha256 " + body_sha,
            "# stride " + hex(STRIDE) + " field offset " + hex(spec["offset"])
            + " width " + str(width),
            "# fields (comma separated) needle | index written, "
            + "where index == length means the end pointer",
        ]
        rows = []
        found = 0
        for fields, needle in cases(values):
            index = oracle.run(fields, needle, spec["offset"], width)
            if index < len(fields):
                found += 1
            digits = width * 2
            rows.append(",".join(format(v, "0" + str(digits) + "x") for v in fields)
                        + " " + format(needle, "0" + str(digits) + "x")
                        + " | " + str(index))
        text = chr(10).join(header + rows) + chr(10)

        if arguments.check:
            if not fixture.is_file():
                raise SystemExit("missing " + str(fixture))
            if fixture.read_text(encoding="utf-8") != text:
                failures.append(name)
            else:
                print("find " + name + " oracle verified: " + str(len(rows))
                      + " searches, body_sha256 " + body_sha)
        else:
            fixture.write_text(text, encoding="utf-8")
            print("wrote " + fixture.name + ": " + str(len(rows)) + " searches, "
                  + str(found) + " found a match, body_sha256 " + body_sha)

    if failures:
        raise SystemExit("find oracle fixture drift: " + ", ".join(failures))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
