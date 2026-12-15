#!/usr/bin/env python3
"""Replay the three-component vector primitives at RVA 0x5D00, 0x5D70 and 0x5D40.

One harness for the family, because all three share a shape: RCX is the left
operand, RDX is the destination and is returned in RAX, and the third operand
is either a pointer in R8 or a scalar in XMM2.

  0x5D00, 49 bytes, 9 call sites -- subtract
      movss xmm0,[rcx] / subss xmm0,[r8] ... dest[i] = lhs[i] - rhs[i]
  0x5D70, 49 bytes, 9 call sites -- add
      movss xmm0,[r8] / addss xmm0,[rcx] ... note the operand order: the
      right-hand side is loaded first and the left is added to it
  0x5D40, 38 bytes, 4 call sites -- scale
      movaps xmm0,xmm2 / mulss xmm0,[rcx] ... the scalar is the left operand
      of every multiply

Operand order is recorded rather than normalised. Addition and multiplication
are commutative for finite values, but not for which NaN payload propagates,
so the order the original uses is part of the contract.

Each function also interleaves its stores with its loads -- 0x5D00 writes
dest[0] before reading lhs[2] -- so the fixtures include aliased cases where
the destination is the left or right operand.

Domain per function: an exhaustive sweep of every operand pair in one
component position, rotated through all three positions, plus a seeded
pseudorandom sample of full vectors. Bounded, not exhaustive over 2^192.

Executes 49 or 38 bytes of the payload inside Unicorn with no OS, no imports.
"""
from __future__ import annotations

import argparse
import hashlib
import itertools
import random
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_READ, UC_PROT_EXEC
from unicorn.x86_const import (UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_R8,
                               UC_X86_REG_RAX, UC_X86_REG_RSP, UC_X86_REG_XMM2)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"

FUNCTIONS = {
    "sub": {"rva": 0x5D00, "size": 49, "scalar": False},
    "add": {"rva": 0x5D70, "size": 49, "scalar": False},
    "scale": {"rva": 0x5D40, "size": 38, "scalar": True},
}

CODE_BASE = 0x1000000
DATA_BASE = 0x2000000
STACK_BASE = 0x3000000
LHS = DATA_BASE + 0x100
RHS = DATA_BASE + 0x200
DEST = DATA_BASE + 0x300
FILLER = 0xCDCDCDCD

VALUES = [0x00000000, 0x80000000, 0x3F800000, 0xBF800000, 0x40000000,
          0xC0000000, 0x3DCCCCCD, 0x7F800000, 0xFF800000, 0x7FC00000,
          0xFFC00000, 0x00000001, 0x007FFFFF, 0x00800000, 0x7F7FFFFF,
          0xFF7FFFFF, 0x42C80000, 0x4B7FFFFF, 0x3F000000, 0x33D6BF95]
SENTINELS = (0x41200000, 0xC1A00000)  # 10.0 and -20.0
RANDOM_VECTORS = 3000
SEED = 0x5D005D70


class Oracle:
    def __init__(self, image: bytes, rva: int, size: int) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(CODE_BASE, 0x1000, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(CODE_BASE, image[rva:rva + size])
        self.uc.mem_map(DATA_BASE, 0x1000, UC_PROT_ALL)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.sentinel = CODE_BASE + 0x800

    def run(self, lhs, rhs, scalar, dest_alias: str):
        destination = {"own": DEST, "lhs": LHS, "rhs": RHS}[dest_alias]
        self.uc.mem_write(LHS, struct.pack("<3I", *lhs))
        self.uc.mem_write(RHS, struct.pack("<3I", *rhs))
        self.uc.mem_write(DEST, struct.pack("<3I", FILLER, FILLER, FILLER))
        self.uc.reg_write(UC_X86_REG_RCX, LHS)
        self.uc.reg_write(UC_X86_REG_RDX, destination)
        self.uc.reg_write(UC_X86_REG_R8, RHS)
        self.uc.reg_write(UC_X86_REG_XMM2, scalar)
        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", self.sentinel))
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.reg_write(UC_X86_REG_RAX, 0)
        self.uc.emu_start(CODE_BASE, self.sentinel, count=32)
        returned = self.uc.reg_read(UC_X86_REG_RAX)
        if returned != destination:
            raise SystemExit(f"returned {returned:#x}, expected {destination:#x}")
        return struct.unpack("<3I", self.uc.mem_read(destination, 12))


def is_nan(bits: int) -> bool:
    return (bits & 0x7F800000) == 0x7F800000 and (bits & 0x007FFFFF) != 0


def emulator_is_trustworthy(lhs, rhs, scalar) -> bool:
    """False for operand pairs where Unicorn is known to diverge from x86.

    When BOTH operands of an SSE scalar arithmetic instruction are NaN, real
    hardware returns the destination operand's payload and Unicorn returns the
    source operand's. tests/utility-recovery/nan_payload_probe.cpp demonstrates
    it on this machine: movss xmm0,[0xFFC00000] / subss xmm0,[0x7FC00000]
    gives 0xFFC00000 natively and 0x7FC00000 under Unicorn.

    Those rows would record the emulator rather than the payload, so they are
    excluded from the fixture instead of being modelled. Single-NaN cases agree
    between the two and are kept. This is a limit of the harness, not of the
    recovered model, and it is the reason the domain is documented as bounded.
    """
    for index in range(3):
        if is_nan(lhs[index]) and is_nan(rhs[index]):
            return False
        if is_nan(scalar) and is_nan(lhs[index]):
            return False
    return True


def cases():
    """(lhs, rhs, scalar, dest_alias) in a fixed, reproducible order."""
    for index in range(3):
        for left, right in itertools.product(VALUES, repeat=2):
            lhs = [SENTINELS[0]] * 3
            rhs = [SENTINELS[1]] * 3
            lhs[index] = left
            rhs[index] = right
            if not emulator_is_trustworthy(lhs, rhs, right):
                continue
            yield tuple(lhs), tuple(rhs), right, "own"
    generator = random.Random(SEED)
    produced = 0
    while produced < RANDOM_VECTORS:
        lhs = tuple(generator.choice(VALUES) for _ in range(3))
        rhs = tuple(generator.choice(VALUES) for _ in range(3))
        scalar = generator.choice(VALUES)
        alias = generator.choice(("own", "own", "lhs", "rhs"))
        if not emulator_is_trustworthy(lhs, rhs, scalar):
            continue
        produced += 1
        yield lhs, rhs, scalar, alias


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
        body_sha = hashlib.sha256(image[rva:rva + size]).hexdigest()
        oracle = Oracle(image, rva, size)
        fixture = Path(__file__).with_name(f"vec3_{name}_vectors.txt")
        lines = [f"# {name}: payload RVA {rva:#x} size {size} body_sha256 {body_sha}\n",
                 "# lhs0 lhs1 lhs2 rhs0 rhs1 rhs2 scalar dest_alias out0 out1 out2\n"]
        count = 0
        for lhs, rhs, scalar, alias in cases():
            out = oracle.run(lhs, rhs, scalar, alias)
            count += 1
            lines.append(" ".join(f"{value:08x}" for value in lhs) + " "
                         + " ".join(f"{value:08x}" for value in rhs) + " "
                         + f"{scalar:08x} {alias} "
                         + " ".join(f"{value:08x}" for value in out) + "\n")
        text = "".join(lines)

        if arguments.check:
            if not fixture.is_file():
                raise SystemExit(f"missing {fixture}")
            if fixture.read_text(encoding="utf-8") != text:
                failures.append(name)
            else:
                print(f"vec3 {name} oracle verified: {count} vectors, "
                      f"body_sha256 {body_sha}")
        else:
            fixture.write_text(text, encoding="utf-8")
            print(f"wrote {fixture.name}: {count} vectors, body_sha256 {body_sha}")

    if failures:
        raise SystemExit(f"vec3 oracle fixture drift: {', '.join(failures)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
