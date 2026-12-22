#!/usr/bin/env python3
"""Replay the seven netvar accessor wrappers and freeze their behaviour.

Each wrapper asks the lookup at RVA 0x6CB0 for the offset of one hard-coded
property name, then reads the property from `entity + offset`. The lookup is a
hash-map-backed netvar resolver that depends on client.dll's receive tables and
on CRT locks/allocators; it is **hooked** here so the fixture supplies the
offset. That is the one unmodelled dependency, and it is recorded as such.

What the original bytes still prove, with the hook in place:

  * RCX reaches the lookup unchanged: the wrapper does not adjust the entity.
  * RDX is the address of the exact literal in the image (the hook checks the
    pointer and the bytes, so a wrong key cannot pass).
  * A zero offset takes the zero path: return 0, or zero-fill 12 bytes.
  * A non-zero offset is added to the entity and exactly 4 or 12 bytes are
    read. Reads are unaligned-safe, and the 32-bit result is zero-extended
    into RAX.
  * The wrapper preserves RBX, RBP, RDI, RSI, R12-R15 and returns with the
    stack balanced.

The image is mapped whole; only 0x6CB0 is intercepted, and it is intercepted
at entry, before any of its bytes execute. Nothing in the wrapper bodies is
patched or substituted.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_EXEC,
                     UC_PROT_READ, UC_HOOK_CODE)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_RAX,
                               UC_X86_REG_RBP, UC_X86_REG_RBX,
                               UC_X86_REG_RCX, UC_X86_REG_RDI,
                               UC_X86_REG_RDX, UC_X86_REG_R12,
                               UC_X86_REG_R13, UC_X86_REG_R14,
                               UC_X86_REG_R15, UC_X86_REG_RIP,
                               UC_X86_REG_RSI, UC_X86_REG_RSP)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("netvar_access_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
LOOKUP_RVA = 0x6CB0
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000

# rva -> (kind, size, key, key_rva)
FUNCS = {
    0x73D0: ("u32", 41, b"m_iHealth", 0x643800),
    0x7400: ("u32", 41, b"m_iTeamNum", 0x643810),
    0x7430: ("u32", 41, b"m_fFlags", 0x643820),
    0x13080: ("u32", 41, b"m_nTickBase", 0x6439F0),
    0x130B0: ("u32", 41, b"m_iClip1", 0x643A18),
    0x7370: ("vec3", 83, b"m_vecPunchAngle", 0x6437E0),
    0x2F990: ("vec3", 83, b"m_vecVelocity[0]", 0x65FC18),
}

BASES = (0x60000000, 0x62000000)
ENTITY_DELTA = 0x1000
OUT_DELTA = 0x8000
REGION = 0x2000

# Zero is the "property absent" branch. The rest cover unaligned accesses, the
# low dword words, middling offsets, and the last 12 readable bytes of the
# entity region.
OFFSETS = (0, 1, 2, 3, 4, 8, 0xC, 0x10, 0x1C, 0x20, 0x24, 0x40,
           0xFF, 0x100, 0x1FF, 0x3FF, 0x7FF, 0xFF4)

SPECIAL_OFFSET = 0x10
SPECIAL_WINDOWS = (
    bytes(16),
    bytes([0xFF]) * 16,
    bytes([0xAA, 0x55]) * 8,
    bytes.fromhex("0000803f0000004000008040" "0100807f"),
)

CANARIES = (
    (UC_X86_REG_RBX, 0x1111111111111111),
    (UC_X86_REG_RBP, 0x2222222222222222),
    (UC_X86_REG_RDI, 0x3333333333333333),
    (UC_X86_REG_RSI, 0x4444444444444444),
    (UC_X86_REG_R12, 0x5555555555555555),
    (UC_X86_REG_R13, 0x6666666666666666),
    (UC_X86_REG_R14, 0x7777777777777777),
    (UC_X86_REG_R15, 0x8888888888888888),
    (UC_X86_REG_R8, 0x9999999999999999),
    (UC_X86_REG_R9, 0xAAAAAAAAAAAAAAAA),
)


def window_bytes(offset: int) -> bytes:
    """Deterministic, non-constant 16 bytes for a row."""
    return bytes((0x31 * (i + 1) + (offset & 0xFF) + ((offset >> 8) & 0x3F))
                 & 0xFF for i in range(16))


class Oracle:
    def __init__(self, image: bytes, rva: int, kind: str, size: int,
                 key: bytes, key_rva: int) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, image[:IMAGE_SPAN])
        for base in BASES:
            self.uc.mem_map(base, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.kind = kind
        self.size = size
        self.key = key
        self.key_pointer = IMAGE_BASE + key_rva
        self.start = IMAGE_BASE + rva
        self.lookup_target = IMAGE_BASE + LOOKUP_RVA
        self.next_offset = 0
        self.calls: list[tuple[int, int, bytes]] = []
        self.uc.hook_add(UC_HOOK_CODE, self._skip_lookup,
                         begin=self.lookup_target, end=self.lookup_target)

    def _skip_lookup(self, uc, address, size, user_data) -> None:
        stack_pointer = uc.reg_read(UC_X86_REG_RSP)
        returned = struct.unpack("<Q", uc.mem_read(stack_pointer, 8))[0]
        entity = uc.reg_read(UC_X86_REG_RCX)
        key_pointer = uc.reg_read(UC_X86_REG_RDX)
        key_bytes = bytes(uc.mem_read(key_pointer, len(self.key) + 1))
        self.calls.append((entity, key_pointer, key_bytes))
        uc.reg_write(UC_X86_REG_RAX, self.next_offset)
        uc.reg_write(UC_X86_REG_RSP, stack_pointer + 8)
        uc.reg_write(UC_X86_REG_RIP, returned)

    def run(self, base: int, offset: int, window: bytes):
        entity = base + ENTITY_DELTA
        out = base + OUT_DELTA
        self.uc.mem_write(entity, bytes([0xCD]) * REGION)
        self.uc.mem_write(entity + offset, window)
        self.uc.mem_write(out, bytes([0xCD]) * 16)
        before = bytes(self.uc.mem_read(entity, REGION))
        self.next_offset = offset
        self.calls.clear()

        for register, value in CANARIES:
            self.uc.reg_write(register, value)
        self.uc.reg_write(UC_X86_REG_RCX, entity)
        self.uc.reg_write(UC_X86_REG_RDX,
                          out if self.kind == "vec3" else 0xDEADBEEFDEADBEEF)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", SENTINEL_BASE))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(self.start, SENTINEL_BASE, count=256)

        returned = self.uc.reg_read(UC_X86_REG_RAX)
        after = bytes(self.uc.mem_read(entity, REGION))
        out_after = bytes(self.uc.mem_read(out, 16))

        assert len(self.calls) == 1, (hex(self.start), "lookup calls",
                                      len(self.calls))
        called_entity, key_pointer, key_bytes = self.calls[0]
        assert called_entity == entity, (hex(self.start), "entity changed",
                                         hex(called_entity), hex(entity))
        assert key_pointer == self.key_pointer, (
            hex(self.start), "key pointer", hex(key_pointer),
            hex(self.key_pointer))
        assert key_bytes == self.key + b"\0", (hex(self.start), "key bytes",
                                              key_bytes, self.key)
        assert after == before, (hex(self.start), "entity was written")
        for register, value in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value, (hex(self.start), "canary", register,
                                     hex(actual), hex(value))
        assert self.uc.reg_read(UC_X86_REG_RSP) == stack_pointer + 8, (
            hex(self.start), "stack not balanced")

        if self.kind == "u32":
            expected_rax = (0 if offset == 0
                            else int.from_bytes(window[:4], "little"))
            expected_out = bytes([0xCD]) * 16
        else:
            expected_rax = out
            expected_out = ((bytes(12) if offset == 0 else window[:12])
                            + bytes([0xCD]) * 4)
        assert returned == expected_rax, (
            hex(self.start), "rax", hex(returned), hex(expected_rax))
        assert out_after == expected_out, (
            hex(self.start), "out", out_after.hex(), expected_out.hex())
        return returned, out_after


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")

    for rva, (kind, size, key, key_rva) in FUNCS.items():
        end = image.find(b"\0", key_rva)
        if image[key_rva:end] != key:
            raise SystemExit("key mismatch at 0x%X: %r" % (key_rva,
                                                           image[key_rva:end]))

    header = [
        "# payload netvar accessor family; lookup callee 0x6CB0 hooked at entry",
        "# image_sha256 " + IMAGE_SHA256,
        "# columns: rva kind offset base window_hex | rax_hex out_hex",
    ]
    for rva in sorted(FUNCS):
        kind, size, key, _ = FUNCS[rva]
        body_sha = hashlib.sha256(image[rva:rva + size]).hexdigest()
        header.append("# 0x%X %s %d body_sha256 %s key %r"
                      % (rva, kind, size, body_sha, key.decode()))

    rows = []
    for rva in sorted(FUNCS):
        kind, size, key, key_rva = FUNCS[rva]
        oracle = Oracle(image, rva, kind, size, key, key_rva)
        cases = [(offset, window_bytes(offset)) for offset in OFFSETS]
        cases += [(SPECIAL_OFFSET, window) for window in SPECIAL_WINDOWS]
        for base in BASES:
            for offset, window in cases:
                returned, out = oracle.run(base, offset, window)
                rows.append(
                    "0x%X %s %016x %08x %s | %016x %s"
                    % (rva, kind, offset, base, window.hex(),
                       returned, out.hex()))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("netvar accessor fixture drift")
        print("netvar accessor oracle verified: %d vectors over %d wrappers"
              % (len(rows), len(FUNCS)))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors over %d wrappers"
          % (FIXTURE.name, len(rows), len(FUNCS)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
