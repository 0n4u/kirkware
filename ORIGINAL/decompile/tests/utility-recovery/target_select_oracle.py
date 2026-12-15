#!/usr/bin/env python3
"""Replay the target-selection fragment at 0x194150 and freeze its effect.

The image is mapped at 0x10000000. The fragment reads an enable byte, a
begin/end pair for a vector of 0x1A0-byte records, and a request dword at RVA
0x6FA77C. It either returns or records the selection and tail-jumps to
0x192C60. Each vector:

  * fills the 0x2600-byte global block at RVA 0xB69000 from a documented LCG
    (or all zero / all ones),
  * writes the enable byte, begin/end pair, selected byte and target id,
  * writes the request dword inside canary banks,
  * executes the real body, stopping at 0x192C60 when the jump is taken, and
  * records whether the jump was taken, every changed byte in the block, and
    the request dword afterwards.

The tail-jump destination is asserted, not executed. Guard banks before and
after the block and around the request dword, callee-saved canaries, RSP
balance and the return path are checked for every vector.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_R12,
                               UC_X86_REG_R13, UC_X86_REG_R14,
                               UC_X86_REG_R15, UC_X86_REG_RAX,
                               UC_X86_REG_RBP, UC_X86_REG_RBX,
                               UC_X86_REG_RCX, UC_X86_REG_RDI,
                               UC_X86_REG_RDX, UC_X86_REG_RIP,
                               UC_X86_REG_RSI, UC_X86_REG_RSP,
                               UC_X86_REG_XMM6, UC_X86_REG_XMM7,
                               UC_X86_REG_XMM8)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("target_select_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000

BLOCK_RVA = 0xB69000
BLOCK_SPAN = 0x2600
REQUEST_RVA = 0x6FA77C
REQUEST_BANK = 0x100

SELECT_RVA = 0x194150
SELECT_SIZE = 92
SELECT_SHA256 = "f6dc366d73177828a837ebd4a4d8ed108b10fb53a86914df58588fe5d9bdaa3e"
TAIL_TARGET = 0x192C60

ENABLE = 0x67B
SELECTED = 0x42B
TARGET_ID = 0x12F8
VECTOR_BEGIN = 0x2590
VECTOR_END = 0x2598

RECORD_SIZE = 0x1A0
VECTOR_BASE = 0x20000000

CANARIES = (
    (UC_X86_REG_RBX, 0x1111111111111111),
    (UC_X86_REG_RBP, 0x2222222222222222),
    (UC_X86_REG_RDI, 0x3333333333333333),
    (UC_X86_REG_RSI, 0x4444444444444444),
    (UC_X86_REG_R12, 0x5555555555555555),
    (UC_X86_REG_R13, 0x6666666666666666),
    (UC_X86_REG_R14, 0x7777777777777777),
    (UC_X86_REG_R15, 0x8888888888888888),
    (UC_X86_REG_XMM6, 0x99999999999999999999999999999999),
    (UC_X86_REG_XMM7, 0xAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA),
    (UC_X86_REG_XMM8, 0xBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBB),
)


def fill(seed: int) -> bytearray:
    if seed == 0:
        return bytearray(BLOCK_SPAN)
    if seed == 0xFFFFFFFF:
        return bytearray(b"\xff" * BLOCK_SPAN)
    buffer = bytearray(BLOCK_SPAN)
    state = seed
    for index in range(BLOCK_SPAN):
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        buffer[index] = (state >> 24) & 0xFF
    return buffer


def store64(buffer: bytearray, offset: int, value: int) -> None:
    struct.pack_into("<Q", buffer, offset, value)


def initial(seed: int, flag: int, begin: int, end: int) -> bytearray:
    buffer = fill(seed)
    buffer[ENABLE] = flag
    store64(buffer, VECTOR_BEGIN, begin)
    store64(buffer, VECTOR_END, end)
    buffer[SELECTED] = 0xCC
    struct.pack_into("<I", buffer, TARGET_ID, 0xCDCDCDCD)
    return buffer


def cases() -> list[tuple[int, int, int, int]]:
    out: list[tuple[int, int, int, int]] = []

    def add(flag: int, begin: int, end: int, request: int) -> None:
        case = (flag, begin, end, request & 0xFFFFFFFF)
        if case not in out:
            out.append(case)

    # Empty vector: the guard runs before the request is read.
    for flag in (1, 0x80, 0xFF):
        for request in (-1, 0, 1):
            add(flag, VECTOR_BASE, VECTOR_BASE, request)

    # Disabled selector, including non-zero but truthy values.
    for flag in (0x00,):
        for request in (-2, -1, 0, 5, 13):
            add(flag, VECTOR_BASE, VECTOR_BASE + 13 * RECORD_SIZE, request)

    counts = (1, 2, 12, 13, 14, 25, 26, 27, 100, 1000)
    requests = (-2, -1, 0, 1, 12, 13, 14, 0x7FFFFFFF, -0x80000000)
    for count in counts:
        begin = VECTOR_BASE
        end = VECTOR_BASE + count * RECORD_SIZE
        for request in requests:
            if request in (count - 1, count, count + 1, 12, 13, 14):
                add(1, begin, end, request)
        add(1, begin, end, count - 1)
        add(1, begin, end, count)
        add(1, begin, end, count + 1)

    # Truthy enable bytes other than 1.
    for flag in (0x7F, 0x80, 0xFF):
        for count in (3, 13, 27):
            begin = VECTOR_BASE
            end = VECTOR_BASE + count * RECORD_SIZE
            for request in (-1, 0, 2, count - 1, count):
                add(flag, begin, end, request)

    # Malformed end-before-begin spans: the signed comparison is preserved.
    for delta in (0x20, 0x1A0, 0x1000, 0x100000):
        begin = VECTOR_BASE + delta
        end = VECTOR_BASE
        for request in (-0x80000000, -2, -1, 0, 1, 0x7FFFFFFF):
            add(1, begin, end, request)

    # Giant negative spans where the reciprocal multiply wraps to a positive
    # 32-bit count, so the arithmetic-shift path and a truncating division
    # disagree observably. These pin the exact instruction sequence.
    for begin, end in ((VECTOR_BASE + 0x40000001, VECTOR_BASE),
                       (VECTOR_BASE + 0x40000021, VECTOR_BASE),
                       (0x2000000000000000 + 0x40000001,
                        0x2000000000000000)):
        for request in (0, 1, 13, 100, 0x7FFFFFFF):
            add(1, begin, end, request)

    # Spans that are not a multiple of the record size exercise the reciprocal
    # multiply exactly, including its low-32-bit truncation.
    for span in (0x20, 0x40, 0x160, 0x1E0, 0x1000, 0x1A000):
        begin = VECTOR_BASE
        end = VECTOR_BASE + span
        for request in (-1, 0, 1, 2, 12, 0x7FFFFFFF):
            add(1, begin, end, request)

    # High-bit pointer values: only the difference matters.
    for begin, end in ((0x7FFF00000000, 0x7FFF00000000 + 13 * RECORD_SIZE),
                       (0x800000000000, 0x800000000000 + 26 * RECORD_SIZE)):
        for request in (0, 12, 13, 26):
            add(1, begin, end, request)

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.jumped = False
        self.uc.hook_add(UC_HOOK_CODE, self._tail,
                         begin=IMAGE_BASE + TAIL_TARGET,
                         end=IMAGE_BASE + TAIL_TARGET)

    def _tail(self, uc, address, size, user_data) -> None:
        self.jumped = True
        uc.emu_stop()

    def run(self, flag: int, begin: int, end: int, request: int, seed: int):
        block = initial(seed, flag, begin, end)
        before = bytes(block)
        block_address = IMAGE_BASE + BLOCK_RVA
        self.uc.mem_write(block_address - 0x1000, b"\xcd" * 0x1000)
        self.uc.mem_write(block_address, before)
        self.uc.mem_write(block_address + BLOCK_SPAN, b"\xcd" * 0x1000)

        request_address = IMAGE_BASE + REQUEST_RVA
        self.uc.mem_write(request_address - REQUEST_BANK,
                          b"\xce" * REQUEST_BANK)
        self.uc.mem_write(request_address, struct.pack("<I", request))
        self.uc.mem_write(request_address + 4, b"\xce" * REQUEST_BANK)

        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", SENTINEL_BASE))
        for offset in range(8, 0x28, 8):
            self.uc.mem_write(stack_pointer + offset,
                              b"\xde\xad\xbe\xef\xde\xad\xbe\xef")
        for register, value in CANARIES:
            self.uc.reg_write(register, value)
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        # The body ignores every argument register; the request comes from the
        # global. Fill them with canaries so a wrong implementation that read
        # an argument would diverge.
        self.uc.reg_write(UC_X86_REG_RCX, 0xC0C0C0C0C0C0C0C0)
        self.uc.reg_write(UC_X86_REG_RDX, 0xD0D0D0D0D0D0D0D0)
        self.uc.reg_write(UC_X86_REG_R8, 0xE0E0E0E0E0E0E0E0)
        self.uc.reg_write(UC_X86_REG_R9, 0xF0F0F0F0F0F0F0F0)
        self.jumped = False

        self.uc.emu_start(IMAGE_BASE + SELECT_RVA, SENTINEL_BASE,
                          count=1000000)
        if self.jumped:
            assert self.uc.reg_read(UC_X86_REG_RIP) == IMAGE_BASE + TAIL_TARGET
            assert self.uc.reg_read(UC_X86_REG_RSP) == stack_pointer, "tail rsp"
        else:
            assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
            assert self.uc.reg_read(UC_X86_REG_RSP) == stack_pointer + 8, "rsp"
        for register, value in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value))

        assert self.uc.mem_read(block_address - 0x1000, 0x1000) == b"\xcd" * 0x1000, \
            "guard before block written"
        assert self.uc.mem_read(block_address + BLOCK_SPAN, 0x1000) == b"\xcd" * 0x1000, \
            "guard after block written"
        assert self.uc.mem_read(request_address - REQUEST_BANK,
                               REQUEST_BANK) == b"\xce" * REQUEST_BANK, \
            "request bank before written"
        assert self.uc.mem_read(request_address + 4,
                               REQUEST_BANK) == b"\xce" * REQUEST_BANK, \
            "request bank after written"

        after = bytes(self.uc.mem_read(block_address, BLOCK_SPAN))
        changed = [(index, after[index]) for index in range(BLOCK_SPAN)
                   if after[index] != before[index]]
        request_after = struct.unpack(
            "<I", bytes(self.uc.mem_read(request_address, 4)))[0]
        return changed, request_after


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    actual = hashlib.sha256(image[SELECT_RVA:SELECT_RVA + SELECT_SIZE]).hexdigest()
    if actual != SELECT_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % SELECT_RVA)

    header = [
        "# payload target selection; tail jump into 0x192C60 asserted, not executed",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x194150 SelectRequestedTarget 92 body_sha256 " + SELECT_SHA256,
        "# block base RVA 0xB69000 span 0x2600; request dword RVA 0x6FA77C",
        "# columns: flag begin end request taken | off:byte changed | req=after",
    ]

    rows = []
    oracle = Oracle(image)
    for index, (flag, begin, end, request) in enumerate(cases()):
        changed, request_after = oracle.run(flag, begin, end, request,
                                            seed=index + 1)
        fields = " ".join("%04x:%02x" % pair for pair in changed)
        rows.append("0x%02x %016x %016x %08x %d | %s | req=%08x"
                    % (flag, begin, end, request, int(oracle.jumped),
                       fields, request_after))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("target select fixture drift")
        print("target select oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
