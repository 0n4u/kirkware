#!/usr/bin/env python3
"""Replay the global-state reset pair and freeze its memory effect.

  * 0x1A6DD0  ResetGlobalState  125 bytes, no arguments
  * 0x1A4D20  ClearGlobalState  368 bytes, entity pointer in RCX (null here)

The image is mapped at 0x10000000. The modelled state is the 0x3000-byte
payload global block at RVA 0xB69000. Each vector:

  * fills the block from a documented LCG (or all zero / all ones),
  * sets each begin/end extent pair to equal or unequal according to a mask,
  * forces the global container's size field (RVA 0xB69A90) to zero,
  * executes the real body, and
  * records every changed byte inside the block.

No hook supplies a result. The one callee, 0x29BF0, is a container clear whose
empty-container path tests the size and returns without writing; a code hook
asserts it was entered and that its node-free body (0x29C50) was not. A second
hook asserts the entity path at 0x1A4E73 was not taken, since the caller passes
RCX = 0. Guard pages before and after the block, callee-saved canaries and RSP
balance are checked for every vector.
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
FIXTURE = Path(__file__).with_name("global_reset_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000

BLOCK_RVA = 0xB69000
BLOCK_SPAN = 0x3000
CONTAINER_SIZE_FIELD = 0xA90

RESET_RVA = 0x1A6DD0
RESET_SIZE = 125
RESET_SHA256 = "573a297a5cd323a7472f3a5b92b6a46cfc4fdc0d3ccc69ce6d4e6246385651e9"
CLEAR_RVA = 0x1A4D20
CLEAR_SIZE = 368
CLEAR_SHA256 = "12777fbba4cbc42569563b8ff5694c7727ddcc334c1fccbecbc095827edc0a62"
CONTAINER_RVA = 0x29BF0
CONTAINER_SIZE_BODY = 195
CONTAINER_SHA256 = "cb35368086050fe48e4e29f37ecda39aa8f10e649ed7ebc80796e1327d6ef2e6"

CLEAR_FREE = 0x29C50
ENTITY_CALL = 0x1A4E73

# Ten begin/end extent pairs inside the block, in instruction order.
PAIRS = (
    (0xAD8, 0xAE0), (0xB10, 0xB18), (0xAF0, 0xAF8), (0xB28, 0xB30),
    (0xB40, 0xB48), (0xBC8, 0xBD0), (0xC58, 0xC60), (0xBE0, 0xBE8),
    (0xC70, 0xC78), (0xC00, 0xC08),
)
CURRENT_PAIR = (0xBB0, 0xBB8)
XOR_TWIST = 0x9E3779B97F4A7C15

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


def load64(buffer: bytearray, offset: int) -> int:
    return struct.unpack_from("<Q", buffer, offset)[0]


def store64(buffer: bytearray, offset: int, value: int) -> None:
    struct.pack_into("<Q", buffer, offset, value)


def initial(seed: int, mask: int, include_current: bool) -> bytearray:
    buffer = fill(seed)
    for index, (begin, end) in enumerate(PAIRS):
        value = load64(buffer, begin)
        if not (mask >> index) & 1:
            value ^= XOR_TWIST
        store64(buffer, end, value)
    if include_current:
        value = load64(buffer, CURRENT_PAIR[0])
        if not (mask >> 10) & 1:
            value ^= XOR_TWIST
        store64(buffer, CURRENT_PAIR[1], value)
    store64(buffer, CONTAINER_SIZE_FIELD, 0)
    return buffer


def masks() -> list[int]:
    structural = [0x7FF, 0x000, 0x555, 0x2AA]
    structural += [1 << bit for bit in range(11)]
    state = 0x13579BDF
    random = []
    for _ in range(8):
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        random.append(state & 0x7FF)
    return structural + random


def cases() -> list[tuple[int, int, int]]:
    every = masks()
    out = []
    for rva, include_current in ((CLEAR_RVA, False), (RESET_RVA, True)):
        for seed in (0, 0xFFFFFFFF):
            for mask in (0x7FF, 0x000):
                out.append((rva, seed, mask))
        for mask in every[:15]:
            for seed in (1, 0xDEADBEEF):
                out.append((rva, seed, mask))
        for mask in every[15:]:
            out.append((rva, 0x12345678, mask))
    seen = set()
    unique = []
    for case in out:
        if case not in seen:
            seen.add(case)
            unique.append(case)
    return unique


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.entered_clear = False
        self.free_reached = False
        self.entity_call = False
        self.uc.hook_add(UC_HOOK_CODE, self._enter_clear,
                         begin=IMAGE_BASE + CONTAINER_RVA,
                         end=IMAGE_BASE + CONTAINER_RVA)
        self.uc.hook_add(UC_HOOK_CODE, self._free_path,
                         begin=IMAGE_BASE + CLEAR_FREE,
                         end=IMAGE_BASE + CLEAR_FREE)
        self.uc.hook_add(UC_HOOK_CODE, self._entity,
                         begin=IMAGE_BASE + ENTITY_CALL,
                         end=IMAGE_BASE + ENTITY_CALL)

    def _enter_clear(self, uc, address, size, user_data) -> None:
        self.entered_clear = True

    def _free_path(self, uc, address, size, user_data) -> None:
        self.free_reached = True
        uc.emu_stop()

    def _entity(self, uc, address, size, user_data) -> None:
        self.entity_call = True
        uc.emu_stop()

    def run(self, rva: int, seed: int, mask: int):
        block = initial(seed, mask, rva == RESET_RVA)
        before = bytes(block)
        block_address = IMAGE_BASE + BLOCK_RVA
        self.uc.mem_write(block_address - 0x1000, b"\xcd" * 0x1000)
        self.uc.mem_write(block_address, before)
        self.uc.mem_write(block_address + BLOCK_SPAN, b"\xcd" * 0x1000)

        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", SENTINEL_BASE))
        for offset in range(8, 0x28, 8):
            self.uc.mem_write(stack_pointer + offset,
                              b"\xde\xad\xbe\xef\xde\xad\xbe\xef")
        for register, value in CANARIES:
            self.uc.reg_write(register, value)
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.reg_write(UC_X86_REG_RCX, 0)
        self.uc.reg_write(UC_X86_REG_RDX, 0xDDDDDDDDDDDDDDDD)
        self.uc.reg_write(UC_X86_REG_R8, 0xEEEEEEEEEEEEEEEE)
        self.uc.reg_write(UC_X86_REG_R9, 0xFFFFFFFFFFFFFFFF)
        self.entered_clear = False
        self.free_reached = False
        self.entity_call = False

        self.uc.emu_start(IMAGE_BASE + rva, SENTINEL_BASE, count=1000000)
        assert not self.free_reached, "container was non-empty; free path taken"
        assert not self.entity_call, "null-entity path entered the virtual call"
        assert self.entered_clear, "container clear was not called"
        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert self.uc.reg_read(UC_X86_REG_RSP) == stack_pointer + 8, "rsp"
        for register, value in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value))

        after = bytes(self.uc.mem_read(block_address, BLOCK_SPAN))
        assert self.uc.mem_read(block_address - 0x1000, 0x1000) == b"\xcd" * 0x1000, \
            "guard before block written"
        assert self.uc.mem_read(block_address + BLOCK_SPAN, 0x1000) == b"\xcd" * 0x1000, \
            "guard after block written"
        assert after[CONTAINER_SIZE_FIELD:CONTAINER_SIZE_FIELD + 8] == b"\x00" * 8, \
            "container size changed"
        changed = [(index, after[index]) for index in range(BLOCK_SPAN)
                   if after[index] != before[index]]
        return changed


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    for rva, size, expected in ((RESET_RVA, RESET_SIZE, RESET_SHA256),
                               (CLEAR_RVA, CLEAR_SIZE, CLEAR_SHA256),
                               (CONTAINER_RVA, CONTAINER_SIZE_BODY,
                                CONTAINER_SHA256)):
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("body hash mismatch at 0x%X" % rva)

    header = [
        "# payload global-state reset; container 0x29BF0 entered, empty fast path",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x1A6DD0 ResetGlobalState 125 body_sha256 " + RESET_SHA256,
        "# 0x1A4D20 ClearGlobalState 368 body_sha256 " + CLEAR_SHA256,
        "# 0x29BF0 container clear 195 body_sha256 " + CONTAINER_SHA256,
        "# block base RVA 0xB69000 span 0x3000; guard pages 0x1000 each side",
        "# columns: rva seed mask | off:byte changed bytes",
    ]

    rows = []
    oracle = Oracle(image)
    for rva, seed, mask in cases():
        changed = oracle.run(rva, seed, mask)
        fields = " ".join("%04x:%02x" % pair for pair in changed)
        rows.append("0x%05x %08x %03x | %s" % (rva, seed, mask, fields))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("global reset fixture drift")
        print("global reset oracle verified: %d vectors over 2 bodies" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors over 2 bodies" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
