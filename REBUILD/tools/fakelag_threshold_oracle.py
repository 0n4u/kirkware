#!/usr/bin/env python3
"""Original-byte oracle for the fakelag threshold helper at RVA 0x2FDC10.

The body is replayed with four substituted call sites: the allocator
(0x108E0), the config cache getter (0x10150), the operator-delete thunks
(0x49C290) and the ranged random helper (0x2FC470). Substitution happens at
the call site -- writing RIP past the call -- exactly like the scheduler
oracle. The random helper is scripted so every row is deterministic; the
model is compared on the return value and on the whole call sequence.

Run with --capture to freeze tests/payload/fakelag_threshold_vectors.txt.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

import pefile
import unicorn
from unicorn import x86_const as x

ROOT = Path(__file__).resolve().parents[2]
ORACLE = ROOT / "research" / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "fakelag_threshold_vectors.txt"

ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
START, SIZE = 0x2FDC10, 563
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000
LAST_CHOKED = 0x7EA8EC

# Call sites inside [0x2FDC10, 0x2FDE3B), keyed by the RVA of the `call`.
CALLS = {
    0x2FDC56: "alloc",
    0x2FDC94: "cfg",
    0x2FDCF8: "free",     # operator delete, capacity > 15 path
    0x2FDD29: "rng",
    0x2FDD50: "alloc",
    0x2FDD95: "cfg",      # collision re-read
    0x2FDDAE: "rng",      # 0(0,1) coin only when result > 2
    0x2FDDF1: "free",     # operator delete, collision path
    0x2FDE28: "free",     # unreachable with capacity 31
    0x2FDE3D: "free",
}

ROWS = [
    # name, span (a2), ticks (a3), cfg ticks, delta, coin, last choked
    ("span_zero", 0, 10, 10, None, None, 0),
    ("ticks_zero", 4, 0, 0, None, None, 0),
    ("span_negative", -3, 10, 10, None, None, 0),
    ("normal", 4, 10, 10, -3, None, 0),
    ("span_gt_ticks", 12, 5, 5, -5, None, 0),
    ("span_gt_ticks_clean", 12, 5, 5, -5, None, 99),
    ("cfg_above", 6, 10, 15, -4, None, 0),
    ("cfg_below", 6, 10, 8, -2, None, 0),
    ("budget_capped", 4, 10, 20, -3, None, 0),
    ("collision_full", 4, 10, 10, 0, None, 10),
    ("collision_low", 4, 10, 10, -4, 1, 6),
    ("collision_low_release", 4, 10, 10, -4, 0, 6),
    ("collision_tiny", 9, 10, 10, -9, 1, 1),
]


class Oracle:
    def __init__(self, row) -> None:
        self.name, self.span, self.ticks, self.cfg, self.delta, self.coin, self.last = row
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(SENTINEL, 0x1000)
        self.bump = ARENA + 0x4000
        self.trace: list[str] = []
        self.rng_calls = 0
        self._setup()

    def alloc(self, size: int) -> int:
        size = max(0x40, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value))

    def wd(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<I", value & 0xFFFFFFFF))

    def read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if length <= 15 else struct.unpack("<Q", self.uc.mem_read(obj, 8))[0]
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

    def _setup(self) -> None:
        self.wd(IMAGE_BASE + LAST_CHOKED, self.last)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if address == SENTINEL:
            uc.emu_stop()
            return
        role = CALLS.get(rva)
        if role is None:
            return
        if role == "alloc":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(uc.reg_read(x.UC_X86_REG_RCX)))
        elif role == "cfg":
            cell, node = self.alloc(0x10), self.alloc(0x40)
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != "misc_fakelag_ticks":
                raise RuntimeError(f"unexpected config key {key!r}")
            self.wd(node + 48, self.cfg)
            self.wq(cell, node)
            out = uc.reg_read(x.UC_X86_REG_RDX)
            if out:
                self.wq(out, node)
            uc.reg_write(x.UC_X86_REG_RAX, cell)
            self.trace.append(f"cfg:{key}={self.cfg}")
        elif role == "free":
            pass
        elif role == "rng":
            low = struct.unpack("<i", struct.pack("<I", uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF))[0]
            high = struct.unpack("<i", struct.pack("<I", uc.reg_read(x.UC_X86_REG_RDX) & 0xFFFFFFFF))[0]
            if self.rng_calls == 0 and self.delta is not None:
                value = self.delta
            elif self.rng_calls == 1 and self.coin is not None:
                value = self.coin
            else:
                raise RuntimeError(f"{self.name}: unexpected rng call ({low},{high})")
            self.rng_calls += 1
            self.trace.append(f"rng:{low}:{high}:{value}")
            uc.reg_write(x.UC_X86_REG_RAX, value & 0xFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self) -> dict:
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, 0)
        self.uc.reg_write(x.UC_X86_REG_RDX, self.span & 0xFFFFFFFF)
        self.uc.reg_write(x.UC_X86_REG_R8, self.ticks & 0xFFFFFFFF)
        self.uc.emu_start(IMAGE_BASE + START, SENTINEL, count=200_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{self.name}: did not return")
        result = struct.unpack("<i", struct.pack("<I", self.uc.reg_read(x.UC_X86_REG_RAX) & 0xFFFFFFFF))[0]
        return {"name": self.name, "result": result, "calls": self.trace}


def main() -> int:
    global IMAGE_BASE, IMAGE
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    args = parser.parse_args()

    raw = ORACLE.read_bytes()
    active = ACTIVE.read_bytes()
    if hashlib.sha256(raw).hexdigest() != ORACLE_SHA:
        raise SystemExit("oracle hash mismatch")
    if hashlib.sha256(active).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")
    pe = pefile.PE(data=raw)
    IMAGE_BASE = pe.OPTIONAL_HEADER.ImageBase
    IMAGE = pe.get_memory_mapped_image()
    if pe.get_data(START, SIZE) != active[START:START + SIZE]:
        raise SystemExit("oracle/active code mismatch over the replayed range")

    results = [Oracle(row).run() for row in ROWS]
    lines = [
        "# Original-byte replay of 0x2FDC10; alloc/cfg/free/rng substituted at call sites.",
        "# row / inputs / result / substituted call log",
    ]
    for row, result in zip(ROWS, results):
        name, span, ticks, cfg, delta, coin, last = row
        lines.append(f"row {name} span={span} ticks={ticks} cfg={cfg} last={last} "
                     f"delta={'-' if delta is None else delta} "
                     f"coin={'-' if coin is None else coin}")
        lines.append(f"result {result['result']}")
        lines.append("calls " + (" ".join(result["calls"]) if result["calls"] else "-"))
    text = "\n".join(lines) + "\n"

    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen fakelag vectors drifted; rerun with --capture after review")
        print("frozen fakelag vectors match")

    # Derived from the pseudo-C in research/decompile/ida-decompilation-named/
    # functions/002fdc10.c; the constants below are the semantics the model
    # must reproduce, not a snapshot of the replay output.
    checks = {
        "span_zero": (10, []),
        "ticks_zero": (0, []),
        "span_negative": (10, []),
        "normal": (7, ["cfg:misc_fakelag_ticks=10", "rng:-4:0:-3"]),
        "span_gt_ticks": (1, ["cfg:misc_fakelag_ticks=5", "rng:-5:0:-5",
                                "cfg:misc_fakelag_ticks=5"]),
        "span_gt_ticks_clean": (0, ["cfg:misc_fakelag_ticks=5", "rng:-5:0:-5"]),
        "cfg_above": (6, ["cfg:misc_fakelag_ticks=15", "rng:-6:5:-4"]),
        "cfg_below": (8, ["cfg:misc_fakelag_ticks=8", "rng:-6:-2:-2"]),
        "budget_capped": (7, ["cfg:misc_fakelag_ticks=20", "rng:-4:4:-3"]),
        "collision_full": (9, ["cfg:misc_fakelag_ticks=10", "rng:-4:0:0",
                               "cfg:misc_fakelag_ticks=10"]),
        "collision_low": (7, ["cfg:misc_fakelag_ticks=10", "rng:-4:0:-4",
                              "cfg:misc_fakelag_ticks=10", "rng:0:1:1"]),
        "collision_low_release": (5, ["cfg:misc_fakelag_ticks=10", "rng:-4:0:-4",
                                      "cfg:misc_fakelag_ticks=10", "rng:0:1:0"]),
        "collision_tiny": (2, ["cfg:misc_fakelag_ticks=10", "rng:-9:0:-9",
                               "cfg:misc_fakelag_ticks=10"]),
    }
    by_name = {r["name"]: r for r in results}
    for name, (expected, expected_calls) in checks.items():
        row = by_name[name]
        if row["result"] != expected or row["calls"] != expected_calls:
            raise SystemExit(f"{name}: {row['result']} / {row['calls']} != {expected} / {expected_calls}")
    print(f"rows {len(results)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
