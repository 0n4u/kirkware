#!/usr/bin/env python3
"""Original-byte oracle for the full fake-duck body at RVA 0x2F6D40.

The whole 967-byte body is replayed, including the eligibility gates the
research mid-body replay (tests/gameplay-next/verify_fake_duck.py) skips:
null entity, IsAlive vtable call, m_fFlags ground/ducking bits, the
`exploits_fakeduck` config gate and the `exploits_fakeduck_key` key state.

Substitutions happen at the call sites (writing RIP past the call):
  allocator 0x108E0, config map find 0x10600, config int getter 0x10150,
  key state 0x65E0, netvar lookup 0x6CB0, operator-delete thunk 0x49C290,
  and the indirect IsAlive call at 0x2F6D7C.

Run with --capture to freeze tests/payload/fake_duck_body_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "fake_duck_body_vectors.txt"

ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
START, SIZE = 0x2F6D40, 967
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000

GV_ACTIVE = 0x7EA567
GV_TIMER = 0xB6C868
GV_SEND_PTR = 0x7EA7E8
GV_ENGINE_PTR = 0x7EA7E0
GV_CONFIG_MAP = 0xB6E200
GV_CONFIG_INT = 0xB6CA70
ENGINE_TICK_OFF = 0x580
FLAGS_OFF_A = 0x600
FLAGS_OFF_B = 0x604
INT_MAX = 0x7FFFFFFF

CALLS = {
    0x2F6D7C: "alive",
    0x2F6D90: "netvar",
    0x2F6DBC: "alloc",
    0x2F6E01: "cfg_bool",
    0x2F6E23: "alloc",
    0x2F6E63: "key",
    0x2F6EB1: "free",
    0x2F6EDA: "alloc",
    0x2F6F2E: "cfg_int",
    0x2F6F79: "free",
    0x2F6FB0: "netvar",
    0x2F6FF3: "alloc",
    0x2F7049: "cfg_int",
    0x2F7090: "free",
    0x2F70D7: "free",   # invalid_parameter tails, unreachable with capacity 31
    0x2F70EC: "free",
    0x2F7101: "free",
}

NAME, ENT, ALIVE, OFF1, FLAGS1, ENABLED, KEY, TICKS, TIMER, TICK, OFF2, FLAGS2, BUTTONS, SEND, ACTIVE_IN = range(15)

ROWS = [
    # name, ent, alive, off1, flags1, enabled, key, ticks, timer, tick, off2, flags2, buttons, send, active_in
    ("null_entity", 0, 1, FLAGS_OFF_A, 1, 1, 1, 10, 5, 3, FLAGS_OFF_B, 3, 0x805, 1, 1),
    ("dead", 1, 0, FLAGS_OFF_A, 1, 1, 1, 10, 5, 3, FLAGS_OFF_B, 3, 0x805, 1, 1),
    ("netvar_missing", 1, 1, 0, 1, 1, 1, 10, 5, 3, FLAGS_OFF_B, 3, 0x805, 1, 1),
    ("not_ground", 1, 1, FLAGS_OFF_A, 2, 1, 1, 10, 5, 3, FLAGS_OFF_B, 3, 0x805, 1, 1),
    ("config_off", 1, 1, FLAGS_OFF_A, 1, 0, 1, 10, 5, 3, FLAGS_OFF_B, 3, 0x805, 1, 1),
    ("key_released", 1, 1, FLAGS_OFF_A, 1, 1, 0, 10, 7, 3, FLAGS_OFF_B, 3, 0x805, 1, 1),
    ("choke_ducking_set", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 5, 3, FLAGS_OFF_B, 3, 0x805, 1, 0),
    ("choke_ducking_clear", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 5, 3, FLAGS_OFF_B, 1, 0x805, 1, 0),
    ("send_tick", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 11, 6, FLAGS_OFF_B, 3, 0x800, 0, 0),
    ("timer_equal_ticks", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 10, 5, FLAGS_OFF_B, 3, 0x801, 1, 0),
    ("duck_boundary", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 0, 5, FLAGS_OFF_B, 3, 0x801, 1, 0),
    ("duck_below", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 0, 4, FLAGS_OFF_B, 3, 0x801, 1, 0),
    ("second_netvar_missing", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 0, 0, 0, 3, 0x805, 1, 0),
    ("ticks_negative", 1, 1, FLAGS_OFF_A, 1, 1, 1, -3, 5, -2, FLAGS_OFF_B, 3, 0x805, 0, 0),
    ("ticks_zero", 1, 1, FLAGS_OFF_A, 1, 1, 1, 0, 0, 0, FLAGS_OFF_B, 3, 0x805, 1, 0),
    ("timer_wrap", 1, 1, FLAGS_OFF_A, 1, 1, 1, INT_MAX, INT_MAX, 0, FLAGS_OFF_B, 3, 0x805, 1, 0),
    ("tick_extreme", 1, 1, FLAGS_OFF_A, 1, 1, 1, INT_MAX, 0, INT_MAX, FLAGS_OFF_B, 3, 0x800, 1, 0),
    ("attack_preserved", 1, 1, FLAGS_OFF_A, 1, 1, 1, 10, 0, 10, FLAGS_OFF_B, 3, 0x001, 1, 0),
    ("config_off_active", 1, 1, FLAGS_OFF_A, 3, 0, 1, 10, 9, 3, FLAGS_OFF_B, 3, 0x805, 1, 1),
    ("ground_ducking", 1, 1, FLAGS_OFF_A, 3, 1, 1, 10, 5, 3, FLAGS_OFF_B, 3, 0x000, 1, 0),
]

SCENARIOS = {row[0]: row for row in ROWS}


class Oracle:
    def __init__(self, row) -> None:
        (self.name, self.ent_on, self.alive, self.off1, self.flags1, self.enabled,
         self.key, self.ticks, self.timer, self.tick, self.off2, self.flags2,
         self.buttons, self.send, self.active_in) = row
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(SENTINEL, 0x1000)
        self.bump = ARENA + 0x4000
        self.trace: list[str] = []
        self.netvar_calls = 0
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
        self.cmd = ARENA + 0x100
        self.ent = ARENA + 0x1000
        self.vtable = ARENA + 0x2000
        self.engine = ARENA + 0x2800
        self.send_byte = ARENA + 0x3000
        self.uc.mem_write(self.cmd, bytes(0x40))
        self.wd(self.cmd + 0x20, self.buttons)
        self.uc.mem_write(self.ent, bytes(0x800))
        self.wq(self.ent, self.vtable)
        self.wq(self.vtable + 0x418, 0)
        self.uc.mem_write(self.ent + FLAGS_OFF_A, bytes([self.flags1]))
        self.uc.mem_write(self.ent + FLAGS_OFF_B, bytes([self.flags2]))
        self.uc.mem_write(self.engine + ENGINE_TICK_OFF, struct.pack("<i", self.tick))
        self.wq(IMAGE_BASE + GV_ENGINE_PTR, self.engine)
        self.wq(IMAGE_BASE + GV_SEND_PTR, self.send_byte)
        self.uc.mem_write(self.send_byte, bytes([self.send]))
        self.uc.mem_write(IMAGE_BASE + GV_ACTIVE, bytes([self.active_in]))
        self.wd(IMAGE_BASE + GV_TIMER, self.timer)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if address == SENTINEL:
            uc.emu_stop()
            return
        role = CALLS.get(rva)
        if role is None:
            return
        if role == "alive":
            uc.reg_write(x.UC_X86_REG_RAX, self.alive)
            self.trace.append(f"alive:{self.alive}")
        elif role == "netvar":
            name_ptr = uc.reg_read(x.UC_X86_REG_RDX)
            if bytes(uc.mem_read(name_ptr, 9)) != b"m_fFlags\0":
                raise RuntimeError(f"{self.name}: netvar key drift")
            offset = self.off1 if self.netvar_calls == 0 else self.off2
            self.netvar_calls += 1
            self.trace.append(f"netvar:{offset}")
            uc.reg_write(x.UC_X86_REG_RAX, offset)
        elif role == "alloc":
            if uc.reg_read(x.UC_X86_REG_ECX) != 0x20:
                raise RuntimeError(f"{self.name}: allocation size drift")
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(0x20))
        elif role == "cfg_bool":
            cell, node = self.alloc(0x10), self.alloc(0x40)
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != "exploits_fakeduck":
                raise RuntimeError(f"{self.name}: unexpected bool key {key!r}")
            self.uc.mem_write(node + 0x30, bytes([self.enabled]))
            self.wq(cell, node)
            out = uc.reg_read(x.UC_X86_REG_RDX)
            if out:
                self.wq(out, node)
            uc.reg_write(x.UC_X86_REG_RAX, cell)
            self.trace.append(f"cfg:exploits_fakeduck={self.enabled}")
        elif role == "key":
            key = self.read_string(uc.reg_read(x.UC_X86_REG_RCX))
            if key != "exploits_fakeduck_key":
                raise RuntimeError(f"{self.name}: unexpected key state {key!r}")
            uc.reg_write(x.UC_X86_REG_RAX, self.key)
            self.trace.append(f"key:exploits_fakeduck_key={self.key}")
        elif role == "cfg_int":
            cell, node = self.alloc(0x10), self.alloc(0x40)
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != "exploits_fakeduck_ticks":
                raise RuntimeError(f"{self.name}: unexpected int key {key!r}")
            self.wd(node + 0x30, self.ticks)
            self.wq(cell, node)
            out = uc.reg_read(x.UC_X86_REG_RDX)
            if out:
                self.wq(out, node)
            uc.reg_write(x.UC_X86_REG_RAX, cell)
            self.trace.append(f"ticks:{self.ticks}")
        elif role == "free":
            pass
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self) -> dict:
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, self.cmd)
        self.uc.reg_write(x.UC_X86_REG_RDX, self.ent if self.ent_on else 0)
        self.uc.emu_start(IMAGE_BASE + START, SENTINEL, count=200_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{self.name}: did not return")
        active = self.uc.mem_read(IMAGE_BASE + GV_ACTIVE, 1)[0]
        timer = struct.unpack("<i", self.uc.mem_read(IMAGE_BASE + GV_TIMER, 4))[0]
        send = self.uc.mem_read(self.send_byte, 1)[0]
        buttons = struct.unpack("<I", self.uc.mem_read(self.cmd + 0x20, 4))[0]
        rest = bytes(self.uc.mem_read(self.cmd, 0x40))
        if rest[:0x20] != bytes(0x20) or rest[0x24:] != bytes(0x40 - 0x24):
            raise RuntimeError(f"{self.name}: command canary clobbered")
        return {"name": self.name, "active": active, "timer": timer,
                "send": send, "buttons": buttons, "calls": self.trace}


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
        "# Original-byte replay of 0x2F6D40 (whole body); alloc/cfg/key/netvar/free substituted.",
        "# row / inputs / out / substituted call log",
    ]
    for row, result in zip(ROWS, results):
        lines.append(
            "row {name} ent={ent} alive={alive} off1={off1} flags1={flags1} "
            "enabled={enabled} key={key} ticks={ticks} timer={timer} tick={tick} "
            "off2={off2} flags2={flags2} buttons={buttons} send={send} active={active_in}".format(
                name=row[NAME], ent=row[ENT], alive=row[ALIVE], off1=row[OFF1],
                flags1=row[FLAGS1], enabled=row[ENABLED], key=row[KEY],
                ticks=row[TICKS], timer=row[TIMER], tick=row[TICK],
                off2=row[OFF2], flags2=row[FLAGS2], buttons=row[BUTTONS],
                send=row[SEND], active_in=row[ACTIVE_IN]))
        lines.append("out active={} timer={} send={} buttons={}".format(
            result["active"], result["timer"], result["send"], result["buttons"]))
        lines.append("calls " + (" ".join(result["calls"]) if result["calls"] else "-"))
    text = "\n".join(lines) + "\n"

    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen fake-duck vectors drifted; rerun with --capture after review")
        print("frozen fake-duck vectors match")

    by_name = {r["name"]: r for r in results}
    checks = {
        "null_entity": (0, 5, 1, 0x805),
        "dead": (0, 5, 1, 0x805),
        "netvar_missing": (0, 5, 1, 0x805),
        "not_ground": (0, 5, 1, 0x805),
        "config_off": (0, 5, 1, 0x805),
        "key_released": (0, 7, 1, 0x805),
        "choke_ducking_set": (1, 6, 0, 0x801),
        "choke_ducking_clear": (1, 6, 0, 0x800),
        "send_tick": (1, 1, 1, 0x804),
        "timer_equal_ticks": (1, 11, 0, 0x805),
        "duck_boundary": (1, 1, 0, 0x805),
        "duck_below": (1, 1, 0, 0x801),
        "second_netvar_missing": (1, 1, 0, 0x800),
        "ticks_negative": (1, 1, 1, 0x801),
        "ticks_zero": (1, 1, 0, 0x805),
        "timer_wrap": (1, -0x80000000, 0, 0x801),
        "tick_extreme": (1, 1, 0, 0x804),
        "attack_preserved": (1, 1, 0, 0x005),
        "config_off_active": (0, 9, 1, 0x805),
        "ground_ducking": (1, 6, 0, 0x000),
    }
    for name, expected in checks.items():
        row = by_name[name]
        observed = (row["active"], row["timer"], row["send"], row["buttons"])
        if observed != expected:
            raise SystemExit(f"{name}: {observed} != {expected}")
    print(f"rows {len(results)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
