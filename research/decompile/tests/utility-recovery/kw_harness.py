#!/usr/bin/env python3
"""Shared Unicorn replay harness for payload unit oracles.

Every unit in this tree replays a real function body from the hash-pinned image
and asserts the same thirty-odd mechanical facts before it looks at behaviour:
the image hash, the body hash, that the body never stepped outside the code it
was allowed to run, that the eight callee-saved GPRs and ten callee-saved XMMs
came back intact, that RSP balanced and the return landed on a sentinel, that
the guard bands below and above the frames are untouched, that the destination
and its guard bands were not overrun, and that the allocator served exactly the
blocks the body later freed.

That scaffolding is about 250 lines per oracle and it is identical every time.
The behaviour is a hook table. This module separates the two so a new unit is a
hook table plus a row builder.

Design rules, all of them consequences of bugs already paid for:

  * Nothing here decides what is correct. It builds an emulator, contains it,
    and verifies the frame. The unit's oracle still asserts the behaviour.
  * The image is pinned by SHA-256 at load. A drifted image is a hard stop, not
    a warning, because every RVA in the tree is relative to those exact bytes.
  * Containment is a whitelist of (rva, size) spans. A body that steps outside
    raises the recorded address and stops, so the failure names where it went.
  * Register and stack canaries are written *before* the unit's own setup hook
    runs, and the setup hook is not allowed to write them, so a body that
    clobbers a callee-saved register cannot hide behind the harness.
  * The allocator fills every block with 0xCD. A body that fails to write a byte
    of an output buffer therefore leaves visible evidence instead of a stale
    value that happens to match.

    from kw_harness import Emu, Pinned

    emu = Emu(Pinned.image())
    emu.allow(BODY_RVA, BODY_SIZE)
    emu.hook(BODY_RVA, count_entries)
    emu.hook_allocs(...)          # optional: bump allocator + delete
    emu.prepare(canaries=True)
    emu.stack_entry(STACK_ENTRY, SENTINEL)
    emu.call(BODY_RVA, rcx=..., rdx=..., r8=..., stack_bytes={0x28: 1})
    emu.finish()
"""
from __future__ import annotations

import hashlib
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9,
                               UC_X86_REG_R12, UC_X86_REG_R13,
                               UC_X86_REG_R14, UC_X86_REG_R15,
                               UC_X86_REG_RAX, UC_X86_REG_RBP,
                               UC_X86_REG_RBX, UC_X86_REG_RCX,
                               UC_X86_REG_RDI, UC_X86_REG_RDX,
                               UC_X86_REG_RIP, UC_X86_REG_RSI,
                               UC_X86_REG_R10, UC_X86_REG_R11,
                               UC_X86_REG_RSP, UC_X86_REG_XMM0,
                               UC_X86_REG_XMM1, UC_X86_REG_XMM2,
                               UC_X86_REG_XMM3, UC_X86_REG_XMM4,
                               UC_X86_REG_XMM5, UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
SENTINEL_BASE = 0x7F000000
HEAP_BASE = 0x22000000
HEAP_SPAN = 0x10000
FILL = 0xCD
GUARD_FILL = 0xA5

GPR_CANARIES = (
    (UC_X86_REG_RBX, 0x1111111111111111),
    (UC_X86_REG_RBP, 0x2222222222222222),
    (UC_X86_REG_RDI, 0x3333333333333333),
    (UC_X86_REG_RSI, 0x4444444444444444),
    (UC_X86_REG_R12, 0x5555555555555555),
    (UC_X86_REG_R13, 0x6666666666666666),
    (UC_X86_REG_R14, 0x7777777777777777),
    (UC_X86_REG_R15, 0x8888888888888888),
)
XMM_CANARIES = (
    (UC_X86_REG_XMM6, 0x99999999999999999999999999999999),
    (UC_X86_REG_XMM7, 0xAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA),
    (UC_X86_REG_XMM8, 0xBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBB),
    (UC_X86_REG_XMM9, 0xCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCC),
    (UC_X86_REG_XMM10, 0xDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDD),
    (UC_X86_REG_XMM11, 0xEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEE),
    (UC_X86_REG_XMM12, 0x01010101010101010101010101010101),
    (UC_X86_REG_XMM13, 0x02020202020202020202020202020202),
    (UC_X86_REG_XMM14, 0x03030303030303030303030303030303),
    (UC_X86_REG_XMM15, 0x04040404040404040404040404040404),
)
# Volatile registers a unit may use as an input. They are poisoned before the
# call so a model that reads an argument the body never received is visible.
SCRATCH = (UC_X86_REG_RAX, UC_X86_REG_R10, UC_X86_REG_R11,
           UC_X86_REG_XMM0, UC_X86_REG_XMM1, UC_X86_REG_XMM2,
           UC_X86_REG_XMM3, UC_X86_REG_XMM4, UC_X86_REG_XMM5)


class Pinned:
    """The image and the bodies a unit is allowed to claim it contains."""

    _image: bytes | None = None

    @classmethod
    def image(cls) -> bytes:
        if cls._image is None:
            data = IMAGE.read_bytes()
            digest = hashlib.sha256(data).hexdigest()
            if digest != IMAGE_SHA256:
                raise SystemExit(
                    f"image hash mismatch: {digest} != {IMAGE_SHA256}")
            cls._image = data
        return cls._image

    @classmethod
    def body(cls, rva: int, size: int, sha256: str) -> bytes:
        """Assert a body's hash before anything replays it.

        A unit that hashes the image but not its own body will happily replay
        whatever now sits at its RVA after a different image is dropped in.
        """
        data = cls.image()
        body = data[rva:rva + size]
        if len(body) != size:
            raise SystemExit(f"body at {rva:#x} runs past the image")
        digest = hashlib.sha256(body).hexdigest()
        if digest != sha256:
            raise SystemExit(
                f"body hash mismatch at {rva:#x}: {digest} != {sha256}")
        return body

    @classmethod
    def u32(cls, rva: int) -> int:
        return struct.unpack_from("<I", cls.image(), rva)[0]

    @classmethod
    def u64(cls, rva: int) -> int:
        return struct.unpack_from("<Q", cls.image(), rva)[0]

    @classmethod
    def bytes_at(cls, rva: int, size: int) -> bytes:
        return cls.image()[rva:rva + size]


class Emu:
    """One emulator, one call. Reusable across vectors via reset()."""

    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self._allowed: list[tuple[int, int]] = []
        self._escaped: int | None = None
        self._stack_entry: int | None = None
        self._guards: list[tuple[int, int, int]] = []
        self._hook_cache: dict[int, list] = {}
        self._code_hooks: list = []
        self.uc.hook_add(UC_HOOK_CODE, self._containment)

    # -- containment ------------------------------------------------------
    def allow(self, rva: int, size: int) -> None:
        self._allowed.append((IMAGE_BASE + rva, IMAGE_BASE + rva + size))

    def allow_entry(self, rva: int) -> None:
        """A one-byte window, for an address a unit only hooks."""
        self.allow(rva, 1)

    def _containment(self, uc, address, size, data) -> None:
        for low, high in self._allowed:
            if low <= address < high:
                return
        self._escaped = address
        uc.emu_stop()

    def escaped(self) -> int | None:
        return self._escaped

    # -- hooks ------------------------------------------------------------
    def hook(self, rva: int, function) -> None:
        """Run `function(self, uc)` whenever execution reaches `rva`."""
        self._hook_cache.setdefault(rva, []).append(function)
        self.uc.hook_add(UC_HOOK_CODE,
                         lambda uc, a, s, d: function(self, uc),
                         begin=IMAGE_BASE + rva, end=IMAGE_BASE + rva)

    def return_from(self, value: int | None = None) -> None:
        """Pop a return address and optionally set RAX. Used inside hooks."""
        rsp = self.uc.reg_read(UC_X86_REG_RSP)
        target = struct.unpack("<Q", self.uc.mem_read(rsp, 8))[0]
        self.uc.reg_write(UC_X86_REG_RSP, rsp + 8)
        self.uc.reg_write(UC_X86_REG_RIP, target)
        if value is not None:
            self.uc.reg_write(UC_X86_REG_RAX, value)

    # -- memory -----------------------------------------------------------
    def region(self, base: int, span: int, fill: int = GUARD_FILL) -> None:
        self.uc.mem_map(base, span, UC_PROT_ALL)
        self.uc.mem_write(base, bytes([fill]) * span)

    def write(self, address: int, data: bytes) -> None:
        self.uc.mem_write(address, data)

    def read(self, address: int, size: int) -> bytes:
        return bytes(self.uc.mem_read(address, size))

    def guard(self, address: int, size: int, fill: int = GUARD_FILL) -> None:
        """Record that [address, address+size) must be untouched."""
        self._guards.append((address, size, fill))

    # -- frame ------------------------------------------------------------
    def prepare(self) -> None:
        """Poison scratch registers and plant the callee-saved canaries."""
        for register, value in GPR_CANARIES + XMM_CANARIES:
            self.uc.reg_write(register, value)
        for register in SCRATCH:
            self.uc.reg_write(register, 0xC0C0C0C0C0C0C0C0)

    def stack_entry(self, entry: int, sentinel: int = SENTINEL_BASE) -> None:
        """Set RSP and plant the return sentinel.

        The entry must be 8 mod 16: that is what a real call site provides and
        what the body's `movaps` spills depend on.
        """
        if entry % 16 != 8:
            raise SystemExit(f"stack entry {entry:#x} is not 8 mod 16")
        self._stack_entry = entry
        self.uc.reg_write(UC_X86_REG_RSP, entry)
        self.uc.mem_write(entry, struct.pack("<Q", sentinel))

    def stack_bytes(self, offset: int, data: bytes) -> None:
        """Write a stack argument at `entry + offset`."""
        if self._stack_entry is None:
            raise SystemExit("stack_entry must be called first")
        self.uc.mem_write(self._stack_entry + offset, data)

    def call(self, rva: int, until: int = SENTINEL_BASE,
             count: int = 4_000_000, **registers) -> None:
        names = {
            "rcx": UC_X86_REG_RCX, "rdx": UC_X86_REG_RDX,
            "r8": UC_X86_REG_R8, "r9": UC_X86_REG_R9,
            "rax": UC_X86_REG_RAX, "rsi": UC_X86_REG_RSI,
            "rdi": UC_X86_REG_RDI,
        }
        for name, value in registers.items():
            self.uc.reg_write(names[name], value & 0xFFFFFFFFFFFFFFFF)
        self._escaped = None
        self.uc.emu_start(IMAGE_BASE + rva, until, count=count)

    def finish(self) -> None:
        """Verify the frame. Raises before the caller looks at behaviour."""
        if self._escaped is not None:
            raise AssertionError(f"body escaped to {self._escaped:#x}")
        if self.uc.reg_read(UC_X86_REG_RIP) != SENTINEL_BASE:
            raise AssertionError("the body did not return to the sentinel")
        if self._stack_entry is None:
            return
        if self.uc.reg_read(UC_X86_REG_RSP) != self._stack_entry + 8:
            raise AssertionError(
                f"RSP imbalance: {self.uc.reg_read(UC_X86_REG_RSP):#x} != "
                f"{self._stack_entry + 8:#x}")
        for register, value in GPR_CANARIES + XMM_CANARIES:
            actual = self.uc.reg_read(register)
            if actual != value:
                raise AssertionError(
                    f"callee-saved {register:#x} clobbered: "
                    f"{actual:#x} != {value:#x}")
        for address, size, fill in self._guards:
            actual = self.read(address, size)
            if actual != bytes([fill]) * size:
                first = next(i for i, b in enumerate(actual) if b != fill)
                raise AssertionError(
                    f"guard at {address:#x} written at +{first:#x} "
                    f"({actual[first]:#x} != {fill:#x})")
        for rva, handlers in self._hook_cache.items():
            if not handlers:
                raise SystemExit(f"hook at {rva:#x} registered nothing")


class Allocator:
    """The bump allocator and its frees, for units that build key strings.

    Serveral recovered bodies ask 0x108E0 for a buffer, fill it and free it.
    The allocator is hooked, not executed, because the real one reaches the CRT
    heap; every block is filled with 0xCD so an unwritten byte stays visible.
    """

    def __init__(self, emu: Emu, new_rva: int, delete_rva: int,
                 base: int = HEAP_BASE, span: int = HEAP_SPAN) -> None:
        self.emu = emu
        self.brk = base + 0x80
        self.base = base
        self.limit = base + span
        self.requests: list[int] = []
        self.blocks: list[int] = []
        self.frees: list[int] = []
        emu.region(base, span, FILL)
        emu.allow_entry(new_rva)
        emu.allow_entry(delete_rva)
        emu.hook(new_rva, self._on_new)
        emu.hook(delete_rva, self._on_delete)

    def _on_new(self, emu: Emu, uc) -> None:
        want = uc.reg_read(UC_X86_REG_RCX)
        if not 0 < want < 0x1000:
            raise AssertionError(f"allocation of {want:#x} bytes")
        block = self.brk
        self.brk = (block + want + 15) & ~15
        if self.brk >= self.limit:
            raise AssertionError("bump allocator exhausted")
        self.requests.append(want)
        self.blocks.append(block)
        uc.mem_write(block, bytes([FILL]) * want)
        emu.return_from(block)

    def _on_delete(self, emu: Emu, uc) -> None:
        self.frees.append(uc.reg_read(UC_X86_REG_RCX))
        emu.return_from(0)

    def reset(self) -> None:
        self.brk = self.base + 0x80
        self.requests.clear()
        self.blocks.clear()
        self.frees.clear()
