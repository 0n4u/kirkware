#!/usr/bin/env python3
"""Prove tests/utility-recovery/kw_harness.py by re-deriving a frozen fixture.

This replays RVA 0x1A55B0 exactly as `p2_1a55b0_oracle.py` does, but through the
shared harness instead of the 300 lines of scaffolding that oracle carries
inline. It writes nothing unless asked: the point is that it must regenerate
`p2_1a55b0_vectors.txt` byte for byte, which is a much stronger statement than
"the new harness passes its own tests".

    python p2_1a55b0_harness_oracle.py --check

A byte-identical fixture means the shared harness reproduces the image pin, the
containment whitelist, the callee-saved canaries, the RSP balance, the sentinel,
the stack and object guard bands, the allocator's fill pattern, the free record
and the return-value plumbing exactly as the hand-written version did. Any
divergence in one of those shows up as a diff on the first affected row rather
than as a silently different vector set.

Only the behaviour lives here: the registry-find hook, the quantiser-call
counter, the two write markers, and the per-row assertions.
"""
from __future__ import annotations

import argparse
import struct
from pathlib import Path

import kw_harness as h

BODY_RVA = 0x1A55B0
BODY_SIZE = 299
BODY_SHA256 = \
    "9f64e50d3d858a811fdefb4ece9684d1f229955da25b0de84290e24fc757acd8"
QUANT_RVA = 0x1A5520
QUANT_SIZE = 137
QUANT_SHA256 = \
    "06b1e6769aac07a44e067324b4e2fc773245acc5e006d89ddbfcdb3b3a3300e4"
ALLOC_RVA = 0x108E0
ALLOC_SIZE = 105
ALLOC_SHA256 = \
    "1349b04ff88532b216154d9af49a404cc9b3f6a74588ea0de1cb1fdc2ba1156e"

LOOKUP_RVA = 0x10600
NEW_RVA = 0x49BEE4
DELETE_RVA = 0x49C290
RANGECHECK_RVA = 0x4C2024
BUILT_RVA = 0x1A561C
APPLIED_RVA = 0x1A5693

REGISTRY_RVA = 0xB6E200
KEY_RVA = 0x66C938
KEY_TAIL_RVA = 0x66C958
LAYOUT_RVA = 0x683AA0
KEY_TEXT = b"misc_pathfinder_quantize_movement"
KEY_SIZE = 33
KEY_CAPACITY = 47
ALLOC_REQUEST = 0x30

STACK_ENTRY = h.STACK_BASE + 0x8008
ENV_BASE = 0x20000000
ENV_SPAN = 0x1000
CFG_BASE = 0x21000000
CFG_SPAN = 0x1000
CFG_ENTRY = CFG_BASE + 0x100
CFG_ENTRY_SPAN = 0x40
OBJECT = ENV_BASE + 0x400
OBJECT_SPAN = 0x30
OBJECT_GUARD = 0x80

FIXTURE = Path(__file__).with_name("p2_1a55b0_vectors.txt")

CFG_BYTES = (0x00, 0x01, 0x02, 0x7F, 0x80, 0xFF)
COORDS = (
    0x00000000, 0x80000000, 0x3F800000, 0xBF800000, 0x449C4000, 0xC49C4000,
    0x449C3FFF, 0x449C4001, 0x451C4000, 0xC51C4000, 0x4575A000, 0x459C4000,
    0xC59C4000, 0x45EA6000, 0x461C4000, 0xC61C4000, 0x462FD800, 0x46435000,
    0x47C35000, 0x7F7FFFFF, 0xFF7FFFFF, 0x7F800000, 0xFF800000, 0x7FC00000,
    0xFFC00000, 0x7F800001, 0x00000001, 0x80000001, 0x007FFFFF, 0x4E6E6B28,
    0x3DCCCCCD, 0x45BB8000,
)


def lcg(state: int) -> int:
    return (1664525 * state + 1013904223) & 0xFFFFFFFF


def cases():
    out = []
    state = 0x1A55B0

    def filler(index: int) -> bytearray:
        nonlocal state
        block = bytearray()
        while len(block) < OBJECT_SPAN:
            state = lcg(state)
            block += struct.pack("<I", state)
        block = block[:OBJECT_SPAN]
        block[0x00] = index & 0xFF
        return block

    index = 0
    for position, first in enumerate(COORDS):
        second = COORDS[(position + 7) % len(COORDS)]
        for cfg in CFG_BYTES:
            block = filler(index)
            block[0x14:0x18] = struct.pack("<I", first)
            block[0x18:0x1C] = struct.pack("<I", second)
            out.append((0, cfg, bytes(block)))
            index += 1
    for first in COORDS:
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", first)
        block[0x18:0x1C] = struct.pack("<I", first)
        out.append((0, 0x01, bytes(block)))
        index += 1
    for _ in range(96):
        state_ = lcg(state)
        state = state_
        cfg = CFG_BYTES[state % len(CFG_BYTES)]
        state = lcg(state)
        first = struct.unpack(
            "<I", struct.pack("<f", ((state % 40000001) - 20000000) / 1000.0))[0]
        state = lcg(state)
        second = struct.unpack(
            "<I", struct.pack("<f", ((state % 40000001) - 20000000) / 1000.0))[0]
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", first)
        block[0x18:0x1C] = struct.pack("<I", second)
        out.append((0, cfg, bytes(block)))
        index += 1
    for _ in range(64):
        state = lcg(state)
        cfg = CFG_BYTES[state % len(CFG_BYTES)]
        pair = []
        for _ in range(2):
            state = lcg(state)
            exponent = 1 + (state & 0xFF) % 254
            pair.append((state & 0x807FFFFF) | (exponent << 23))
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", pair[0])
        block[0x18:0x1C] = struct.pack("<I", pair[1])
        out.append((0, cfg, bytes(block)))
        index += 1
    for cfg in CFG_BYTES:
        for first, second in ((0x4575A000, 0x45BB8000),
                              (0xC575A000, 0x462FD800)):
            block = filler(index)
            block[0x14:0x18] = struct.pack("<I", first)
            block[0x18:0x1C] = struct.pack("<I", second)
            out.append((0, cfg, bytes(block)))
            index += 1
    for cfg in CFG_BYTES:
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", 0x45BB8000)
        block[0x18:0x1C] = struct.pack("<I", 0xC59C4000)
        out.append((1, cfg, bytes(block)))
        index += 1
    return out


class Unit:
    def __init__(self, image: bytes) -> None:
        self.emu = h.Emu(image)
        emu = self.emu
        emu.allow(BODY_RVA, BODY_SIZE)
        emu.allow(QUANT_RVA, QUANT_SIZE)
        emu.allow(ALLOC_RVA, ALLOC_SIZE)
        for rva in (LOOKUP_RVA, NEW_RVA, DELETE_RVA, RANGECHECK_RVA,
                    BUILT_RVA, APPLIED_RVA):
            emu.allow_entry(rva)
        emu.region(ENV_BASE, ENV_SPAN)
        emu.region(CFG_BASE, CFG_SPAN, 0x5A)
        self.allocator = h.Allocator(emu, NEW_RVA, DELETE_RVA)

        self.lookups = 0
        self.built = False
        self.applied = False
        self.rangecheck = False
        self.quant_inputs: list[int] = []
        emu.hook(LOOKUP_RVA, self._lookup)
        emu.hook(RANGECHECK_RVA, self._rangecheck)
        emu.hook(BUILT_RVA, self._built)
        emu.hook(APPLIED_RVA, self._applied)
        emu.hook(QUANT_RVA, self._quant)
        emu.hook(ALLOC_RVA, self._alloc_entry)

    def _lookup(self, emu, uc) -> None:
        self.lookups += 1
        structure = uc.reg_read(h.UC_X86_REG_R8)
        out_cell = uc.reg_read(h.UC_X86_REG_RDX)
        pointer, _sso, size, capacity = struct.unpack(
            "<4Q", uc.mem_read(structure, 32))
        self.key_size = size
        self.key_capacity = capacity
        self.key_bytes = bytes(uc.mem_read(pointer, size + 1))
        self.registry = uc.reg_read(h.UC_X86_REG_RCX)
        self.out_cell = out_cell
        uc.mem_write(out_cell, struct.pack("<QQ", CFG_ENTRY, 1))
        emu.return_from(out_cell)

    def _rangecheck(self, emu, uc) -> None:
        self.rangecheck = True
        uc.emu_stop()

    def _built(self, emu, uc) -> None:
        self.built = True

    def _applied(self, emu, uc) -> None:
        self.applied = True

    def _quant(self, emu, uc) -> None:
        self.quant_inputs.append(uc.reg_read(h.UC_X86_REG_XMM0) & 0xFFFFFFFF)

    def _alloc_entry(self, emu, uc) -> None:
        self.alloc_requests.append(uc.reg_read(h.UC_X86_REG_RCX))

    def run(self, arg_null: int, cfg: int, block: bytes) -> dict:
        emu = self.emu
        self.allocator.reset()
        self.lookups = 0
        self.built = False
        self.applied = False
        self.rangecheck = False
        self.quant_inputs = []
        self.alloc_requests = []
        self.registry = None
        self.out_cell = None
        self.key_size = 0
        self.key_capacity = 0
        self.key_bytes = b""

        emu.write(h.STACK_BASE, bytes([h.FILL]) * h.STACK_SPAN)
        emu.write(ENV_BASE, bytes([h.GUARD_FILL]) * ENV_SPAN)
        emu.write(OBJECT, block)
        emu.write(CFG_BASE, bytes([0x5A]) * CFG_SPAN)
        emu.write(CFG_ENTRY, bytes([0x3C]) * CFG_ENTRY_SPAN)
        emu.write(CFG_ENTRY + 0x30, bytes([cfg]))

        emu.prepare()
        emu.stack_entry(STACK_ENTRY)
        emu.call(BODY_RVA, rcx=0 if arg_null else OBJECT)
        emu.finish()

        assert not self.rangecheck, "__report_rangecheckfailure reached"
        low = emu.read(STACK_ENTRY - 0x200, 0x100)
        assert low == bytes([h.FILL]) * 0x100, "guard below the frames written"
        high = emu.read(STACK_ENTRY + 0x20, 0x100)
        assert high == bytes([h.FILL]) * 0x100, "guard above shadow written"
        before = emu.read(OBJECT - OBJECT_GUARD, OBJECT_GUARD)
        after = emu.read(OBJECT + OBJECT_SPAN, OBJECT_GUARD)
        assert before == bytes([h.GUARD_FILL]) * OBJECT_GUARD
        assert after == bytes([h.GUARD_FILL]) * OBJECT_GUARD

        if arg_null:
            assert self.lookups == 0 and not self.built
            assert not self.allocator.blocks and not self.allocator.frees
            assert not self.quant_inputs and not self.applied
        else:
            assert self.built and self.lookups == 1
            assert self.registry == h.IMAGE_BASE + REGISTRY_RVA
            assert self.out_cell == STACK_ENTRY - 0x48
            assert self.alloc_requests == [ALLOC_REQUEST], self.alloc_requests
            assert len(self.allocator.blocks) == 1
            assert self.key_size == KEY_SIZE and self.key_capacity == KEY_CAPACITY
            assert self.key_bytes[:KEY_SIZE] == KEY_TEXT
            assert self.key_bytes[KEY_SIZE] == 0
            assert self.allocator.frees == self.allocator.blocks
            if cfg:
                assert self.applied and len(self.quant_inputs) == 2
                expected = struct.unpack("<2I", block[0x14:0x1C])
                assert tuple(self.quant_inputs) == expected
            else:
                assert not self.applied and not self.quant_inputs

        return {
            "obj_out": emu.read(OBJECT, OBJECT_SPAN),
            "built": int(self.built),
            "alloc": self.alloc_requests[0] if self.alloc_requests else 0,
            "ksize": self.key_size,
            "kcap": self.key_capacity,
            "freed": int(bool(self.allocator.frees)),
            "lookup": self.lookups,
            "qcalls": len(self.quant_inputs),
            "applied": int(self.applied),
        }


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = h.Pinned.image()
    h.Pinned.body(BODY_RVA, BODY_SIZE, BODY_SHA256)
    h.Pinned.body(QUANT_RVA, QUANT_SIZE, QUANT_SHA256)
    h.Pinned.body(ALLOC_RVA, ALLOC_SIZE, ALLOC_SHA256)
    assert h.Pinned.bytes_at(KEY_RVA, KEY_SIZE) == KEY_TEXT
    assert h.Pinned.bytes_at(KEY_TAIL_RVA, 1) == KEY_TEXT[-1:]
    assert (h.Pinned.u64(LAYOUT_RVA), h.Pinned.u64(LAYOUT_RVA + 8)) \
        == (KEY_SIZE, KEY_CAPACITY)

    header = [
        "# payload pathfinder movement quantisation config gate",
        "# image_sha256 " + h.IMAGE_SHA256,
        "# 0x1A55B0 ApplyPathfinderMovementQuantization 299 body_sha256 "
        + BODY_SHA256,
        "# co-executed 0x1A5520 QuantizePathfinderCoordinate 137 body_sha256 "
        + QUANT_SHA256,
        "# co-executed 0x108E0 AlignedOperatorNew 105 body_sha256 "
        + ALLOC_SHA256,
        "# hooked 0x10600 config-registry find, 0x49BEE4 operator new,"
        " 0x49C290 operator delete, 0x4C2024 rangecheck",
        "# registry 0x%X; key 0x%X size %d capacity %d from 0x%X; alloc 0x%X"
        % (REGISTRY_RVA, KEY_RVA, KEY_SIZE, KEY_CAPACITY, LAYOUT_RVA,
           ALLOC_REQUEST),
        "# key " + KEY_TEXT.hex() + "00",
        "# callers 0x194350, 0x1944E0, 0x1A56E0",
        "# columns: arg_null | cfg | obj_in | obj_out | built | alloc |"
        " ksize | kcap | freed | lookup | qcalls | applied",
    ]

    unit = Unit(image)
    rows = []
    for arg_null, cfg, block in cases():
        result = unit.run(arg_null, cfg, block)
        rows.append(
            "%d | %02x | %s | %s | %d | %02x | %d | %d | %d | %d | %d | %d"
            % (arg_null, cfg, block.hex(), result["obj_out"].hex(),
               result["built"], result["alloc"], result["ksize"],
               result["kcap"], result["freed"], result["lookup"],
               result["qcalls"], result["applied"]))
    text = "\n".join(header + rows) + "\n"

    if arguments.check:
        frozen = FIXTURE.read_text(encoding="utf-8")
        if frozen != text:
            ours = text.splitlines()
            theirs = frozen.splitlines()
            for index, (a, b) in enumerate(zip(ours, theirs)):
                if a != b:
                    raise SystemExit(
                        f"harness drift at line {index + 1}:\n"
                        f"  frozen: {b[:160]}\n  harness: {a[:160]}")
            raise SystemExit(
                f"harness drift: {len(ours)} lines vs {len(theirs)} frozen")
        print(f"kw_harness reproduces the frozen fixture exactly: {len(rows)} "
              "vectors")
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print(f"rewrote {FIXTURE.name}: {len(rows)} vectors")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
