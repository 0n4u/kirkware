#!/usr/bin/env python3
"""Original-byte oracle for the engine-prediction restore helper at RVA 0x3498E0.

Body (326 B), the third member of the prediction trio the CreateMove scheduler
calls after 0x3496C0:

  if (!helper) return;
  index  = engine_client->slot12();
  entity = entity_list->slot3(index);
  if (!entity || !entity->IsAlive()) return;
  movement->slot3(entity);                 // +0x18, reset prediction state
  helper->slot1(0);                        // +0x08, clear move helper
  entity->cmd(0x2C40) = 0;
  *seed = -1;
  globals->curtime   = *(double*)0x83C638;  // saved before prediction
  globals->frametime = *(float*)0x80AA98;
  tick = *(dword*)0x80AA9C;
  offset = netvar("m_nTickBase");     if (offset) entity[offset] = tick;
  velocity = *(12 bytes*)0xB6BB50;
  offset = netvar("m_vecVelocity[0]"); if (offset) entity[offset..+12] = velocity;
  flags = *(dword*)0x80AA94;
  offset = netvar("m_fFlags");         if (offset) entity[offset] = flags;
  memset(0xB6BB60, 0, 0xA4);

All calls are substituted at their call sites. Run with --capture to freeze
tests/payload/prediction_restore_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "prediction_restore_vectors.txt"

ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
BODY = (0x3498E0, 326)
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000

IFACE_C_PTR = 0x7EA860       # qword_1E5DD3EA860, move helper (also the guard)
IFACE_D_PTR = 0x7EA868       # qword_1E5DD3EA868, game movement
IFACE_B_PTR = 0x7EA8A0       # qword_1E5DD3EA8A0, entity list
IFACE_A_PTR = 0x7EA8A8       # qword_1E5DD3EA8A8, engine client
GVARS_PTR = 0x7EA8B8         # qword_1E5DD3EA8B8
SEED_PTR = 0x7EA828          # qword_1E5DD3EA828, pointer to seed dword
CURTIME_COPY = 0x83C638      # double
FRAMETIME_COPY = 0x80AA98    # float
TICKBASE_COPY = 0x80AA9C     # dword
FLAGS_COPY = 0x80AA94        # dword
VELOCITY = 0xB6BB50          # 12 bytes (qword + dword)
MOVE_DATA = 0xB6BB60         # 0xA4 bytes, memset target
TICKBASE_STRING = 0x6439F0
VELOCITY_STRING = 0x65FC18
FLAGS_STRING = 0x643820

CALLS = {
    0x34990B: "index",
    0x34991D: "entity",
    0x349939: "alive",
    0x349950: "movement_reset",
    0x34995F: "helper_reset",
    0x3499AB: "tickbase_netvar",
    0x3499D0: "velocity_netvar",
    0x3499F3: "flags_netvar",
    0x349A0F: "memset",
}

HANDLE_ENTITY = 0xE1
HANDLE_MOVEMENT, HANDLE_HELPER = 0x60, 0x40
ECMD_CANARY = 0xCAFEBABE
MOVE_CANARY = 0x5A
VEL_CANARY = "CCCCCCCCCCCCCCCCCCCCCCCC"


def bits_d(value: float) -> int:
    return struct.unpack("<Q", struct.pack("<d", value))[0]


def bits_f(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


BASE = dict(
    helper=1, index=2, entity=HANDLE_ENTITY, alive=1,
    tickbase=0x11223344, tb_off=0x340C, vel_off=0x6A0, flags_off=0x2C8,
    flags_copy=0xA1B2C3D4, seed0=0x3333, ecmd0=ECMD_CANARY,
    ct0=bits_d(123.5), ft0=bits_f(0.25),
    ctcopy=bits_d(-7.25), ftcopy=bits_f(0.125),
    interval=bits_d(0.015625),
    vel="0102030405060708090A0B0C",
)


def row(name: str, **changes) -> dict:
    value = dict(BASE)
    value.update(changes)
    value["name"] = name
    return value


ROWS = [
    row("helper_null", helper=0),
    row("entity_null", entity=0),
    row("dead", alive=0),
    row("happy_path"),
    row("tickbase_missing", tb_off=0),
    row("velocity_missing", vel_off=0),
    row("flags_missing", flags_off=0),
    row("all_netvars_missing", tb_off=0, vel_off=0, flags_off=0),
    row("same_offset", tb_off=0x400, vel_off=0x400, flags_off=0x400),
    row("zero_netvar_offset", tb_off=0),
    row("tickbase_high_bit", tickbase=0x80000000),
    row("flags_high_bit", flags_copy=0x80000000),
    row("velocity_high_bits", vel="FFEEDDCCBBAA998877665544"),
    row("copy_isolation", ctcopy=bits_d(999.0), ftcopy=bits_f(0.75)),
    row("interval_untouched", interval=bits_d(-3.5)),
]


def int32(value: int) -> int:
    value &= 0xFFFFFFFF
    return value - 0x100000000 if value & 0x80000000 else value


class Oracle:
    def __init__(self, image: bytes, base: int) -> None:
        self.base = base
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(base, (len(image) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(base, image)
        self.uc.mem_map(ARENA, 0x20000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(SENTINEL, 0x1000)
        self.bump = ARENA + 0x10000
        self.trace: list[str] = []

    def alloc(self, size: int) -> int:
        size = max(0x40, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value & 0xFFFFFFFFFFFFFFFF))

    def wd(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<I", value & 0xFFFFFFFF))

    def vtable(self, slots: int) -> int:
        table = self.alloc(slots * 8)
        for i in range(slots):
            self.wq(table + i * 8, SENTINEL + i * 0x10)
        return table

    def object_with_vtable(self, slots: int) -> tuple[int, int]:
        table = self.vtable(slots)
        obj = self.alloc(0x100)
        self.wq(obj, table)
        return obj, table

    def run(self, row: dict) -> dict:
        self.trace = []
        iface_a, _ = self.object_with_vtable(16)
        iface_b, _ = self.object_with_vtable(8)
        iface_c, _ = self.object_with_vtable(4)
        iface_d, _ = self.object_with_vtable(4)
        gvars = self.alloc(0x100)
        seed_cell = self.alloc(0x10)

        entity = self.alloc(0x8000)
        self.wq(entity, self.vtable(0x420 // 8 + 2))
        self.wq(entity + 0x2C40, row["ecmd0"])
        for offset in (row["tb_off"], row["vel_off"], row["flags_off"]):
            if offset:
                self.uc.mem_write(entity + offset, b"\xEE" * 12)

        move = self.base + MOVE_DATA
        self.uc.mem_write(move, bytes([MOVE_CANARY]) * 0x100)

        self.uc.mem_write(self.base + CURTIME_COPY,
                          struct.pack("<Q", row["ctcopy"]))
        self.uc.mem_write(self.base + FRAMETIME_COPY,
                          struct.pack("<I", row["ftcopy"]))
        self.wd(self.base + TICKBASE_COPY, row["tickbase"])
        self.wd(self.base + FLAGS_COPY, row["flags_copy"])
        self.uc.mem_write(self.base + VELOCITY, bytes.fromhex(row["vel"]))
        self.wd(seed_cell, row["seed0"])
        self.wq(self.base + SEED_PTR, seed_cell)
        self.uc.mem_write(gvars + 0x10, struct.pack("<Q", row["ct0"]))
        self.uc.mem_write(gvars + 0x18, struct.pack("<I", row["ft0"]))
        self.uc.mem_write(gvars + 0x28, struct.pack("<Q", row["interval"]))
        self.wq(self.base + IFACE_A_PTR, iface_a)
        self.wq(self.base + IFACE_B_PTR, iface_b)
        self.wq(self.base + IFACE_C_PTR, iface_c if row["helper"] else 0)
        self.wq(self.base + IFACE_D_PTR, iface_d)
        self.wq(self.base + GVARS_PTR, gvars)

        def hook(uc, address, size, _):
            role = CALLS.get(address - self.base)
            if role is None:
                return
            rcx = uc.reg_read(x.UC_X86_REG_RCX)
            rdx = uc.reg_read(x.UC_X86_REG_RDX)
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            if role == "index":
                if rcx != iface_a:
                    raise RuntimeError(f"{row['name']}: engine interface drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["index"])
                self.trace.append(f"idx:0x{row['index']:X}")
            elif role == "entity":
                if rcx != iface_b or (rdx & 0xFFFFFFFF) != (row["index"] & 0xFFFFFFFF):
                    raise RuntimeError(f"{row['name']}: entity lookup args drift")
                uc.reg_write(x.UC_X86_REG_RAX, entity if row["entity"] else 0)
                self.trace.append(f"ent:0x{row['entity']:X}")
            elif role == "alive":
                if rcx != entity:
                    raise RuntimeError(f"{row['name']}: alive receiver drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["alive"])
                self.trace.append(f"alive:{row['alive']}")
            elif role == "movement_reset":
                if rcx != iface_d or rdx != entity:
                    raise RuntimeError(f"{row['name']}: movement reset args drift")
                self.trace.append(f"move3:0x{row['entity']:X}:0x{HANDLE_MOVEMENT:X}")
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            elif role == "helper_reset":
                if rcx != iface_c or rdx != 0:
                    raise RuntimeError(f"{row['name']}: helper reset args drift")
                self.trace.append(f"helper1:0x{HANDLE_HELPER:X}:0")
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            elif role == "tickbase_netvar":
                if rdx != self.base + TICKBASE_STRING:
                    raise RuntimeError(f"{row['name']}: tickbase string drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["tb_off"])
                self.trace.append(f"nv:tb=0x{row['tb_off']:X}")
            elif role == "velocity_netvar":
                if rdx != self.base + VELOCITY_STRING:
                    raise RuntimeError(f"{row['name']}: velocity string drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["vel_off"])
                self.trace.append(f"nv:vel=0x{row['vel_off']:X}")
            elif role == "flags_netvar":
                if rdx != self.base + FLAGS_STRING:
                    raise RuntimeError(f"{row['name']}: flags string drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["flags_off"])
                self.trace.append(f"nv:flags=0x{row['flags_off']:X}")
            elif role == "memset":
                third = uc.reg_read(x.UC_X86_REG_R8)
                if rcx != move or rdx != 0 or third != 0xA4:
                    raise RuntimeError(
                        f"{row['name']}: memset args drift "
                        f"rcx=0x{rcx:X} rdx={rdx} r8=0x{third:X}")
                self.uc.mem_write(move, bytes(0xA4))
                self.trace.append("memset:0xA4")
                uc.reg_write(x.UC_X86_REG_RAX, move)
            uc.reg_write(x.UC_X86_REG_RIP, address + size)

        self.uc.hook_add(unicorn.UC_HOOK_CODE, hook)
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.emu_start(self.base + BODY[0], SENTINEL, count=200_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{row['name']}: body did not return")

        def read(offset, size):
            return bytes(self.uc.mem_read(entity + offset, size))

        result = {
            "ecmd": struct.unpack("<Q", read(0x2C40, 8))[0],
            "seed": struct.unpack("<I", bytes(self.uc.mem_read(seed_cell, 4)))[0],
            "ct": struct.unpack("<Q", bytes(self.uc.mem_read(gvars + 0x10, 8)))[0],
            "ft": struct.unpack("<I", bytes(self.uc.mem_read(gvars + 0x18, 4)))[0],
            "interval": struct.unpack(
                "<Q", bytes(self.uc.mem_read(gvars + 0x28, 8)))[0],
            "tb": ("-" if not row["tb_off"]
                   else f"0x{row['tb_off']:X}:" + read(row["tb_off"], 4).hex()),
            "vel": ("-" if not row["vel_off"]
                    else f"0x{row['vel_off']:X}:" + read(row["vel_off"], 12).hex()),
            "flags": ("-" if not row["flags_off"]
                      else f"0x{row['flags_off']:X}:" + read(row["flags_off"], 4).hex()),
            "memset": bytes(self.uc.mem_read(move, 0xA8)).hex(),
            "calls": list(self.trace),
        }
        return result


def main() -> int:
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
    base = pe.OPTIONAL_HEADER.ImageBase
    image = pe.get_memory_mapped_image()
    if pe.get_data(*BODY) != active[BODY[0]:BODY[0] + BODY[1]]:
        raise SystemExit("restore oracle/active mismatch")

    results = []
    for row in ROWS:
        results.append(Oracle(image, base).run(row))

    lines = [
        "# Original-byte replay of 0x3498E0 (prediction restore helper);",
        "# every call substituted at the call site.",
        "# row / state / out / call log",
    ]
    for row, result in zip(ROWS, results):
        lines.append(
            "restore row {} helper={} index=0x{:X} entity=0x{:X} alive={} "
            "tickbase=0x{:X} tb_off=0x{:X} vel_off=0x{:X} flags_off=0x{:X} "
            "flags_copy=0x{:X} seed0=0x{:X} ecmd0=0x{:X} ct0=0x{:X} ft0=0x{:X} "
            "ctcopy=0x{:X} ftcopy=0x{:X} interval=0x{:X} vel={}".format(
                row["name"], row["helper"], row["index"], row["entity"],
                row["alive"], row["tickbase"], row["tb_off"], row["vel_off"],
                row["flags_off"], row["flags_copy"], row["seed0"], row["ecmd0"],
                row["ct0"], row["ft0"], row["ctcopy"], row["ftcopy"],
                row["interval"], row["vel"]))
        lines.append(
            "restore out ecmd=0x{:X} seed=0x{:X} ct=0x{:X} ft=0x{:X} "
            "interval=0x{:X} tb={} vel={} flags={} memset={}".format(
                result["ecmd"], result["seed"], result["ct"], result["ft"],
                result["interval"], result["tb"], result["vel"],
                result["flags"], result["memset"]))
        lines.append("restore calls " + (" ".join(result["calls"]) or "-"))

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen restore vectors drifted; rerun --capture after review")
        print("frozen restore vectors match")

    by_name = {row["name"]: (row, result)
               for row, result in zip(ROWS, results)}
    for guard in ("helper_null", "entity_null", "dead"):
        row, result = by_name[guard]
        if guard == "entity_null" and result["calls"] != [
                f"idx:0x{row['index']:X}", "ent:0x0"]:
            raise SystemExit(f"{guard}: calls {result['calls']}")
        if guard in ("helper_null", "dead") and result["calls"] != (
                [] if guard == "helper_null" else
                [f"idx:0x{row['index']:X}", f"ent:0x{row['entity']:X}", "alive:0"]):
            raise SystemExit(f"{guard}: calls {result['calls']}")
        if result["seed"] != row["seed0"] or result["ecmd"] != row["ecmd0"]:
            raise SystemExit(f"{guard}: guard row mutated entity/seed")
        if result["ct"] != row["ct0"] or result["ft"] != row["ft0"]:
            raise SystemExit(f"{guard}: guard row mutated globals")

    for name in ("happy_path", "tickbase_missing", "velocity_missing",
                 "flags_missing", "all_netvars_missing", "same_offset",
                 "tickbase_high_bit", "flags_high_bit", "velocity_high_bits",
                 "copy_isolation", "interval_untouched"):
        row, result = by_name[name]
        expected_calls = [
            "idx:0x2", "ent:0xE1", "alive:1",
            "move3:0xE1:0x60", "helper1:0x40:0",
            f"nv:tb=0x{row['tb_off']:X}",
            f"nv:vel=0x{row['vel_off']:X}",
            f"nv:flags=0x{row['flags_off']:X}",
            "memset:0xA4",
        ]
        if result["calls"] != expected_calls:
            raise SystemExit(f"{name}: calls {result['calls']}")
        if result["ecmd"] != 0:
            raise SystemExit(f"{name}: entity command not cleared")
        if result["seed"] != 0xFFFFFFFF:
            raise SystemExit(f"{name}: seed not set to -1")
        if result["ct"] != row["ctcopy"] or result["ft"] != row["ftcopy"]:
            raise SystemExit(f"{name}: globals not restored from copies")
        if result["interval"] != row["interval"]:
            raise SystemExit(f"{name}: interval mutated")
        if result["memset"] != "00" * 0xA4 + bytes([MOVE_CANARY]).hex() * 4:
            raise SystemExit(f"{name}: move data not zeroed to 0xA4")
        if not row["tb_off"] and result["tb"] != "-":
            raise SystemExit(f"{name}: tickbase written without netvar")
        if not row["vel_off"] and result["vel"] != "-":
            raise SystemExit(f"{name}: velocity written without netvar")
        if not row["flags_off"] and result["flags"] != "-":
            raise SystemExit(f"{name}: flags written without netvar")

    row, result = by_name["same_offset"]
    if result["tb"] != f"0x400:{(0xA1B2C3D4).to_bytes(4, 'little').hex()}":
        raise SystemExit(f"same_offset: write order not tickbase-then-velocity-then-flags ({result['tb']})")
    row, result = by_name["velocity_high_bits"]
    if result["vel"] != "0x6A0:" + row["vel"].lower():
        raise SystemExit("velocity_high_bits: 12-byte copy drift")
    row, result = by_name["copy_isolation"]
    if result["ct"] != row["ctcopy"] or result["ct"] == row["ct0"]:
        raise SystemExit("copy_isolation: curtime not restored from copy")
    if result["ft"] != row["ftcopy"] or result["ft"] == row["ft0"]:
        raise SystemExit("copy_isolation: frametime not restored from copy")

    print(f"{len(results)} restore rows, all invariants hold")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
