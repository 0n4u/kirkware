#!/usr/bin/env python3
"""Original-byte oracle for the engine-prediction pair.

Part A: RVA 0x349A30 (65 B) -- the `misc_engine_pred_fix` helper. Reads the
engine globals struct through 0x7EA7E0, assembles four arguments and calls
prediction vtable slot 3 (+0x18) once, passing the result through. The
interesting detail: `setg r8b` writes only the low byte, so the upper 56 bits
of the incoming r8 survive into the call.

Part B: RVA 0x3496C0 (537 B) -- the `misc_engine_pred` helper. Guards on the
move-helper global 0x7EA860 and the command, resolves the local player through
the engine client (slot 12) and entity list (slot 3), checks IsAlive (slot
0x418), sets 0x7EA667, saves/overwrites the prediction object's 0xC/0xD bytes,
stores the command at entity+0x2C40, copies old curtime/frametime to
0x83C638/0x80AA98, writes m_nTickBase to 0x80AA9C, copies velocity through the
m_vecVelocity[0] netvar into 0xB6BB50, writes m_fFlags to 0x80AA94, computes
curtime = (double)(int32)m_nTickBase * interval, computes frametime = interval
(or 0 when flags & 0x40), seeds 0x7EA828 with MD5(cmd->command_number) with bit
31 cleared, then calls movement slot 2, helper slot 1, prediction slot 18
(SetupMove), movement slot 1 (ProcessMovement) and prediction slot 19
(FinishMove), finally restoring the prediction bytes and 0x7EA667.

Every call is substituted at its call site and logged with model-facing
handles. Run with --capture to freeze tests/payload/engine_prediction_pair_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "engine_prediction_pair_vectors.txt"

ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
PART_A = (0x349A30, 65)
PART_B = (0x3496C0, 537)
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000

# Image globals (RVAs; the mapped image starts at the oracle image base).
PRED_PTR = 0x7EA7D8          # qword_1E5DD3EA7D8, prediction object
ENGINE_PTR = 0x7EA7E0        # qword_1E5DD3EA7E0, engine globals struct
IFACE_C_PTR = 0x7EA860       # qword_1E5DD3EA860, move helper (also the guard)
IFACE_D_PTR = 0x7EA868       # qword_1E5DD3EA868, game movement
IFACE_B_PTR = 0x7EA8A0       # qword_1E5DD3EA8A0, entity list
IFACE_A_PTR = 0x7EA8A8       # qword_1E5DD3EA8A8, engine client
GVARS_PTR = 0x7EA8B8         # qword_1E5DD3EA8B8, +0x10 curtime, +0x18 frametime, +0x28 interval
IN_PRED = 0x7EA667           # byte_1E5DD3EA667
SEED_PTR = 0x7EA828          # qword_1E5DD3EA828, pointer to the engine seed dword
CURTIME_COPY = 0x83C638      # qword_1E5DD43C638
FLAGS_GLOBAL = 0x80AA94      # dword_1E5DD40AA94
FRAMETIME_COPY = 0x80AA98    # dword_1E5DD40AA98 (float)
TICKBASE_GLOBAL = 0x80AA9C   # dword_1E5DD40AA9C
VELOCITY = 0xB6BB50          # qword_1E5DD76BB50 / dword_1E5DD76BB58 (12 bytes)
MOVE_DATA = 0xB6BB60         # unk_1E5DD76BB60
VELOCITY_NETVAR_STRING = 0x65FC18

PART_A_CALL = 0x349A68
PART_B_CALLS = {
    0x349702: "index",
    0x349714: "entity",
    0x349730: "alive",
    0x349782: "tickbase",
    0x349797: "velocity_offset",
    0x3497CD: "flags1",
    0x3497F8: "flags2",
    0x34981D: "seed",
    0x34983C: "movement_pre",
    0x34984C: "helper_pre",
    0x349872: "setup_move",
    0x349888: "process_movement",
    0x34989E: "finish_move",
}

HANDLE_CMD, HANDLE_ENTITY = 0x100, 0xE1
HANDLE_HELPER, HANDLE_MOVE = 0x40, 0x60
ECMD_CANARY = 0xCAFEBABE
PREDWORD = 0xA5C3
INPRED0 = 0x5A
VEL0 = "cccccccccccccccccccccccc"
QNAN_INTERVAL = 0x7FF8000000000000

# part A fields: name tick e57c e580 e584 incoming_r8 ret
ROWS_A = [
    dict(name="zero_tick", tick=0, e57c=5, e580=7, e584=9,
         r8=0xFFFFFFFFFFFFFF00, ret=0x1234),
    dict(name="one_tick", tick=1, e57c=5, e580=7, e584=9, r8=0, ret=0),
    dict(name="high_bit_tick", tick=0x80000000, e57c=0xFFFFFFFF, e580=0x30,
         e584=0xDEADBEEF, r8=0xAAAAAAAAAAAAAA55, ret=0xFFFFFFFFFFFFFFFF),
    dict(name="max_tick", tick=0x7FFFFFFF, e57c=0, e580=0, e584=0,
         r8=0x11, ret=0x8000000000000000),
    dict(name="sum_wrap", tick=0, e57c=0xFFFFFFF0, e580=0x30,
         e584=0x12345678, r8=0x2222, ret=7),
    dict(name="negative_sum", tick=0, e57c=5, e580=0xFFFFFFFD, e584=0,
         r8=0, ret=3),
]

BASE_B = dict(
    helper=1, cmd=HANDLE_CMD, cmdnum=0x77, index=2, entity=HANDLE_ENTITY,
    alive=1, tickbase=100, veloff=0x6A0,
    vel="0102030405060708090A0B0C", flags1=1, flags2=1,
    interval=struct.unpack("<Q", struct.pack("<d", 0.015625))[0],
    ct0=struct.unpack("<Q", struct.pack("<d", 123.5))[0],
    ft0=struct.unpack("<I", struct.pack("<f", 0.25))[0],
    ctcopy0=struct.unpack("<Q", struct.pack("<d", -7.25))[0],
    ftcopy0=struct.unpack("<I", struct.pack("<f", 0.125))[0],
    tb0=0x1111, flags0=0x2222, seed0=0x3333, seedraw=0xDEADBEEF,
    predword=PREDWORD, inp0=INPRED0, ecmd0=ECMD_CANARY,
)


def row_b(name: str, **changes) -> dict:
    row = dict(BASE_B)
    row.update(changes)
    row["name"] = name
    return row


ROWS_B = [
    row_b("helper_null", helper=0),
    row_b("cmd_null", cmd=0),
    row_b("entity_null", entity=0),
    row_b("dead", alive=0),
    row_b("happy_path"),
    row_b("flags_ducking_second", flags1=0x41, flags2=0x40),
    row_b("flags_ducking_first", flags1=0x40, flags2=0x00),
    row_b("velocity_missing", veloff=0),
    row_b("tickbase_negative", tickbase=0xFFFFFFFD),
    row_b("interval_negative",
          interval=struct.unpack("<Q", struct.pack("<d", -0.015625))[0]),
    row_b("interval_zero", interval=0),
    row_b("seed_high_bit", seedraw=0xFFFFFFFF),
    row_b("seed_bit31_clear", seedraw=0x80000000),
    row_b("min_tickbase", tickbase=0x80000000),
    row_b("nan_interval", interval=QNAN_INTERVAL),
]


def int32(value: int) -> int:
    value &= 0xFFFFFFFF
    return value - 0x100000000 if value & 0x80000000 else value


def bits_d(value: float) -> int:
    return struct.unpack("<Q", struct.pack("<d", value))[0]


def bits_f(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


class Oracle:
    def __init__(self, image: bytes, image_base: int) -> None:
        self.image_base = image_base
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(image_base, (len(image) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(image_base, image)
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

    def run_a(self, row: dict) -> dict:
        self.trace = []
        pred, _ = self.object_with_vtable(8)
        engine = self.alloc(0x800)
        self.wd(engine + 0x000, row["tick"])
        self.wd(engine + 0x57C, row["e57c"])
        self.wd(engine + 0x580, row["e580"])
        self.wd(engine + 0x584, row["e584"])
        self.wq(self.image_base + PRED_PTR, pred)
        self.wq(self.image_base + ENGINE_PTR, engine)

        def hook(uc, address, size, _):
            if address - self.image_base != PART_A_CALL:
                return
            pred_arg = uc.reg_read(x.UC_X86_REG_RCX)
            tick_arg = uc.reg_read(x.UC_X86_REG_RDX)
            r8_arg = uc.reg_read(x.UC_X86_REG_R8)
            r9_arg = uc.reg_read(x.UC_X86_REG_R9)
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            fifth = struct.unpack("<I", bytes(uc.mem_read(rsp + 0x20, 4)))[0]
            if pred_arg != pred:
                raise RuntimeError(f"{row['name']}: prediction pointer drift")
            self.trace.append(
                f"update:0x{tick_arg & 0xFFFFFFFF:X}:0x{r8_arg & 0xFFFFFFFFFFFFFFFF:X}:"
                f"0x{r9_arg & 0xFFFFFFFF:X}:0x{fifth:X}:0x{row['ret'] & 0xFFFFFFFFFFFFFFFF:X}")
            uc.reg_write(x.UC_X86_REG_RAX, row["ret"])
            uc.reg_write(x.UC_X86_REG_RIP, address + size)

        self.uc.hook_add(unicorn.UC_HOOK_CODE, hook)
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, 0x1111)
        self.uc.reg_write(x.UC_X86_REG_RDX, 0x2222)
        self.uc.reg_write(x.UC_X86_REG_R8, row["r8"])
        self.uc.reg_write(x.UC_X86_REG_R9, 0x3333)
        self.uc.emu_start(self.image_base + PART_A[0], SENTINEL, count=100_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{row['name']}: part A did not return")
        return {"ret": self.uc.reg_read(x.UC_X86_REG_RAX), "calls": list(self.trace)}

    def run_b(self, row: dict) -> dict:
        self.trace = []
        iface_a, _ = self.object_with_vtable(16)
        iface_b, _ = self.object_with_vtable(8)
        iface_c, _ = self.object_with_vtable(4)
        iface_d, _ = self.object_with_vtable(4)
        pred, _ = self.object_with_vtable(24)
        gvars = self.alloc(0x100)
        seed_cell = self.alloc(0x10)

        entity = self.alloc(0x8000)
        # IsAlive is reached through entity vtable slot 0x418; the call itself
        # is substituted, but the slot load must land in mapped memory.
        self.wq(entity, self.vtable(0x420 // 8 + 2))
        cmd = self.alloc(0x100)
        if row["cmd"]:
            self.wd(cmd, row["cmdnum"])
            for i in range(4, 0x100, 4):
                self.wd(cmd + i, 0x5A5A5A5A)
        self.wq(entity + 0x2C40, row["ecmd0"])
        if row["veloff"]:
            self.uc.mem_write(entity + row["veloff"], bytes.fromhex(row["vel"]))

        interval = struct.unpack("<d", struct.pack("<Q", row["interval"]))[0]
        ct0 = struct.unpack("<d", struct.pack("<Q", row["ct0"]))[0]
        ft0 = struct.unpack("<f", struct.pack("<I", row["ft0"]))[0]
        self.uc.mem_write(gvars + 0x10, struct.pack("<d", ct0))
        self.uc.mem_write(gvars + 0x18, struct.pack("<f", ft0))
        self.uc.mem_write(gvars + 0x28, struct.pack("<d", interval))
        self.uc.mem_write(self.image_base + CURTIME_COPY,
                          struct.pack("<Q", row["ctcopy0"]))
        self.uc.mem_write(self.image_base + FRAMETIME_COPY,
                          struct.pack("<I", row["ftcopy0"]))
        self.wd(self.image_base + TICKBASE_GLOBAL, row["tb0"])
        self.wd(self.image_base + FLAGS_GLOBAL, row["flags0"])
        self.wd(seed_cell, row["seed0"])
        self.wq(self.image_base + SEED_PTR, seed_cell)
        self.uc.mem_write(self.image_base + VELOCITY, b"\xCC" * 12)
        self.uc.mem_write(self.image_base + IN_PRED, bytes([row["inp0"]]))
        self.uc.mem_write(pred + 0x0C, struct.pack("<H", row["predword"]))
        self.wq(self.image_base + PRED_PTR, pred)
        self.wq(self.image_base + IFACE_A_PTR, iface_a)
        self.wq(self.image_base + IFACE_B_PTR, iface_b)
        self.wq(self.image_base + IFACE_C_PTR, iface_c if row["helper"] else 0)
        self.wq(self.image_base + IFACE_D_PTR, iface_d)
        self.wq(self.image_base + GVARS_PTR, gvars)

        cmd_pointer = cmd if row["cmd"] else 0
        entity_pointer = entity if row["entity"] else 0
        move_data = self.image_base + MOVE_DATA

        def hook(uc, address, size, _):
            role = PART_B_CALLS.get(address - self.image_base)
            if role is None:
                return
            rcx = uc.reg_read(x.UC_X86_REG_RCX)
            rdx = uc.reg_read(x.UC_X86_REG_RDX)
            r8 = uc.reg_read(x.UC_X86_REG_R8)
            r9 = uc.reg_read(x.UC_X86_REG_R9)
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            if role == "index":
                if rcx != iface_a:
                    raise RuntimeError(f"{row['name']}: engine interface drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["index"])
                self.trace.append(f"idx:0x{row['index']:X}")
            elif role == "entity":
                if rcx != iface_b or (rdx & 0xFFFFFFFF) != (row["index"] & 0xFFFFFFFF):
                    raise RuntimeError(f"{row['name']}: entity lookup args drift")
                uc.reg_write(x.UC_X86_REG_RAX, entity_pointer)
                self.trace.append(f"ent:0x{row['entity']:X}")
            elif role == "alive":
                if rcx != entity:
                    raise RuntimeError(f"{row['name']}: alive receiver drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["alive"])
                self.trace.append(f"alive:{row['alive']}")
            elif role == "tickbase":
                if rcx != entity:
                    raise RuntimeError(f"{row['name']}: tickbase receiver drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["tickbase"] & 0xFFFFFFFF)
                self.trace.append(f"tick:0x{row['tickbase'] & 0xFFFFFFFF:X}")
            elif role == "velocity_offset":
                if rdx != self.image_base + VELOCITY_NETVAR_STRING:
                    raise RuntimeError(f"{row['name']}: velocity netvar string drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["veloff"])
                self.trace.append(f"vel:0x{row['veloff']:X}")
            elif role in ("flags1", "flags2"):
                if rcx != entity:
                    raise RuntimeError(f"{row['name']}: flags receiver drift")
                value = row["flags1"] if role == "flags1" else row["flags2"]
                uc.reg_write(x.UC_X86_REG_RAX, value)
                self.trace.append(f"flags:0x{value:X}")
            elif role == "seed":
                if (rcx & 0xFFFFFFFF) != row["cmdnum"]:
                    raise RuntimeError(f"{row['name']}: command number drift")
                uc.reg_write(x.UC_X86_REG_RAX, row["seedraw"])
                self.trace.append(f"seed:0x{row['seedraw']:X}")
            elif role == "movement_pre":
                if rcx != iface_d or rdx != entity:
                    raise RuntimeError(f"{row['name']}: movement pre args drift")
                self.trace.append(f"movepre:0x{row['entity']:X}")
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            elif role == "helper_pre":
                if rcx != iface_c or rdx != entity:
                    raise RuntimeError(f"{row['name']}: helper pre args drift")
                self.trace.append(f"helperpre:0x{row['entity']:X}")
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            elif role == "setup_move":
                fifth = struct.unpack("<Q", bytes(uc.mem_read(rsp + 0x20, 8)))[0]
                if rcx != pred or rdx != entity or r8 != cmd_pointer or \
                        r9 != iface_c or fifth != move_data:
                    raise RuntimeError(f"{row['name']}: setup move args drift")
                self.trace.append(
                    f"setup:0x{row['entity']:X}:0x{row['cmd']:X}:"
                    f"0x{HANDLE_HELPER:X}:0x{HANDLE_MOVE:X}")
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            elif role == "process_movement":
                if rcx != iface_d or rdx != entity or r8 != move_data:
                    raise RuntimeError(f"{row['name']}: process movement args drift")
                self.trace.append(f"process:0x{row['entity']:X}:0x{HANDLE_MOVE:X}")
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            elif role == "finish_move":
                if rcx != pred or rdx != entity or r8 != cmd_pointer or r9 != move_data:
                    raise RuntimeError(f"{row['name']}: finish move args drift")
                self.trace.append(
                    f"finish:0x{row['entity']:X}:0x{row['cmd']:X}:0x{HANDLE_MOVE:X}")
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            uc.reg_write(x.UC_X86_REG_RIP, address + size)

        self.uc.hook_add(unicorn.UC_HOOK_CODE, hook)
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, 0xDEAD)
        self.uc.reg_write(x.UC_X86_REG_RDX, cmd_pointer)
        self.uc.emu_start(self.image_base + PART_B[0], SENTINEL, count=200_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{row['name']}: part B did not return")

        def rdq(rva):
            return struct.unpack("<Q", bytes(self.uc.mem_read(self.image_base + rva, 8)))[0]

        def rdd(rva):
            return struct.unpack("<I", bytes(self.uc.mem_read(self.image_base + rva, 4)))[0]

        def rdf(rva):
            return struct.unpack("<f", bytes(self.uc.mem_read(self.image_base + rva, 4)))[0]

        if cmd_pointer:
            expected = struct.pack("<I", row["cmdnum"]) + b"\x5A" * 0xFC
            if bytes(self.uc.mem_read(cmd, 0x100)) != expected:
                raise RuntimeError(f"{row['name']}: command buffer clobbered")
        ecmd_raw = struct.unpack(
            "<Q", bytes(self.uc.mem_read(entity + 0x2C40, 8)))[0]
        ecmd = HANDLE_CMD if cmd_pointer and ecmd_raw == cmd else ecmd_raw
        return {
            "ctcopy": rdq(CURTIME_COPY),
            "ct": struct.unpack("<Q", bytes(self.uc.mem_read(gvars + 0x10, 8)))[0],
            "ftcopy": struct.unpack("<I", bytes(self.uc.mem_read(
                self.image_base + FRAMETIME_COPY, 4)))[0],
            "ft": struct.unpack("<I", bytes(self.uc.mem_read(gvars + 0x18, 4)))[0],
            "tb": rdd(TICKBASE_GLOBAL),
            "flags": rdd(FLAGS_GLOBAL),
            "vel": bytes(self.uc.mem_read(self.image_base + VELOCITY, 12)).hex(),
            "seed": struct.unpack("<I", bytes(self.uc.mem_read(seed_cell, 4)))[0],
            "pflag": struct.unpack(
                "<H", bytes(self.uc.mem_read(pred + 0x0C, 2)))[0],
            "inp": bytes(self.uc.mem_read(self.image_base + IN_PRED, 1))[0],
            "ecmd": ecmd,
            "calls": list(self.trace),
        }


def fix_row_a(row: dict) -> tuple[int, int]:
    """Expected (r8, fifth) for part A."""
    low = 1 if int32(row["tick"]) > 0 else 0
    r8 = (row["r8"] & ~0xFF) | low
    fifth = (row["e580"] + row["e57c"]) & 0xFFFFFFFF
    return r8, fifth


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
    image_base = pe.OPTIONAL_HEADER.ImageBase
    image = pe.get_memory_mapped_image()
    if pe.get_data(*PART_A) != active[PART_A[0]:PART_A[0] + PART_A[1]]:
        raise SystemExit("part A oracle/active mismatch")
    if pe.get_data(*PART_B) != active[PART_B[0]:PART_B[0] + PART_B[1]]:
        raise SystemExit("part B oracle/active mismatch")

    results_a = []
    for row in ROWS_A:
        oracle = Oracle(image, image_base)
        results_a.append(oracle.run_a(row))

    results_b = []
    for row in ROWS_B:
        oracle = Oracle(image, image_base)
        results_b.append(oracle.run_b(row))

    lines = [
        "# Original-byte replay of 0x349A30 (prediction fix) and 0x3496C0",
        "# (one-tick engine prediction); all calls substituted at the call site.",
        "# partA row / out / call log; partB row / state / out / call log",
    ]
    for row, result in zip(ROWS_A, results_a):
        lines.append(
            "partA row {} tick=0x{:X} e57c=0x{:X} e580=0x{:X} e584=0x{:X} "
            "r8=0x{:X} ret=0x{:X}".format(
                row["name"], row["tick"], row["e57c"], row["e580"],
                row["e584"], row["r8"], row["ret"]))
        lines.append(f"partA out ret=0x{result['ret'] & 0xFFFFFFFFFFFFFFFF:X}")
        lines.append("partA calls " + (" ".join(result["calls"]) or "-"))

    for row, result in zip(ROWS_B, results_b):
        lines.append(
            "partB row {} helper={} cmd=0x{:X} cmdnum=0x{:X} index=0x{:X} "
            "entity=0x{:X} alive={} tickbase=0x{:X} veloff=0x{:X} vel={} "
            "flags1=0x{:X} flags2=0x{:X} interval=0x{:X} ct0=0x{:X} ft0=0x{:X} "
            "ctcopy0=0x{:X} ftcopy0=0x{:X} tb0=0x{:X} flags0=0x{:X} "
            "seed0=0x{:X} seedraw=0x{:X} predword=0x{:X} inp0=0x{:X} "
            "ecmd0=0x{:X}".format(
                row["name"], row["helper"], row["cmd"], row["cmdnum"],
                row["index"], row["entity"], row["alive"], row["tickbase"],
                row["veloff"], row["vel"], row["flags1"], row["flags2"],
                row["interval"], row["ct0"], row["ft0"], row["ctcopy0"],
                row["ftcopy0"], row["tb0"], row["flags0"], row["seed0"],
                row["seedraw"], row["predword"], row["inp0"], row["ecmd0"]))
        lines.append(
            "partB out ctcopy=0x{:X} ct=0x{:X} ftcopy=0x{:X} ft=0x{:X} "
            "tb=0x{:X} flags=0x{:X} vel={} seed=0x{:X} pflag=0x{:X} "
            "inp=0x{:X} ecmd=0x{:X}".format(
                result["ctcopy"], result["ct"], result["ftcopy"], result["ft"],
                result["tb"], result["flags"], result["vel"], result["seed"],
                result["pflag"], result["inp"], result["ecmd"]))
        lines.append("partB calls " + (" ".join(result["calls"]) or "-"))

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen prediction vectors drifted; rerun --capture after review")
        print("frozen prediction vectors match")

    # part A invariants
    for row, result in zip(ROWS_A, results_a):
        r8, fifth = fix_row_a(row)
        token = (f"update:0x{row['tick'] & 0xFFFFFFFF:X}:0x{r8:X}:"
                 f"0x{row['e584']:X}:0x{fifth:X}:0x{row['ret'] & 0xFFFFFFFFFFFFFFFF:X}")
        if result["calls"] != [token]:
            raise SystemExit(f"partA {row['name']}: {result['calls']!r} != {token!r}")
        if result["ret"] & 0xFFFFFFFFFFFFFFFF != row["ret"] & 0xFFFFFFFFFFFFFFFF:
            raise SystemExit(f"partA {row['name']}: return drift")

    # part B invariants
    by_name = {row["name"]: (row, result)
               for row, result in zip(ROWS_B, results_b)}
    for guard in ("helper_null", "cmd_null"):
        row, result = by_name[guard]
        if result["calls"]:
            raise SystemExit(f"{guard}: guard fired calls {result['calls']}")
        if (result["ctcopy"], result["ct"], result["ftcopy"], result["ft"],
                result["tb"], result["flags"], result["seed"],
                result["pflag"], result["inp"], result["ecmd"]) != (
                row["ctcopy0"], row["ct0"], row["ftcopy0"], row["ft0"],
                row["tb0"], row["flags0"], row["seed0"],
                row["predword"], row["inp0"], row["ecmd0"]):
            raise SystemExit(f"{guard}: guard row mutated state")
        if result["vel"] != VEL0:
            raise SystemExit(f"{guard}: guard row mutated velocity")
    row, result = by_name["entity_null"]
    if result["calls"] != [f"idx:0x{row['index']:X}", "ent:0x0"]:
        raise SystemExit(f"entity_null: calls {result['calls']}")
    if (result["pflag"], result["inp"], result["ecmd"]) != (
            row["predword"], row["inp0"], row["ecmd0"]):
        raise SystemExit("entity_null: state mutated before alive gate")
    row, result = by_name["dead"]
    if result["calls"] != [f"idx:0x{row['index']:X}",
                           f"ent:0x{row['entity']:X}", "alive:0"]:
        raise SystemExit(f"dead: calls {result['calls']}")
    if (result["pflag"], result["inp"], result["ecmd"]) != (
            row["predword"], row["inp0"], row["ecmd0"]):
        raise SystemExit("dead: state mutated before alive gate")

    for name in ("happy_path", "flags_ducking_second", "flags_ducking_first",
                 "velocity_missing", "tickbase_negative", "interval_negative",
                 "interval_zero", "seed_high_bit", "seed_bit31_clear",
                 "min_tickbase", "nan_interval"):
        row, result = by_name[name]
        interval = struct.unpack("<d", struct.pack("<Q", row["interval"]))[0]
        expected_ct = bits_d(float(int32(row["tickbase"])) * interval)
        if result["ct"] != expected_ct:
            raise SystemExit(
                f"{name}: curtime 0x{result['ct']:X} != 0x{expected_ct:X}")
        expected_ft = 0 if row["flags2"] & 0x40 else bits_f(
            struct.unpack("<f", struct.pack("<f", interval))[0])
        if result["ft"] != expected_ft:
            raise SystemExit(f"{name}: frametime 0x{result['ft']:X} != 0x{expected_ft:X}")
        if result["tb"] != row["tickbase"] & 0xFFFFFFFF:
            raise SystemExit(f"{name}: tickbase copy drift")
        if result["flags"] != row["flags1"] & 0xFFFFFFFF:
            raise SystemExit(f"{name}: flags copy drift")
        if result["seed"] != row["seedraw"] & 0x7FFFFFFF:
            raise SystemExit(f"{name}: seed mask drift")
        if result["pflag"] != row["predword"]:
            raise SystemExit(f"{name}: prediction word not restored")
        if result["inp"] != 0:
            raise SystemExit(f"{name}: in-prediction byte not cleared")
        if result["ecmd"] != HANDLE_CMD:
            raise SystemExit(f"{name}: command slot not published")
        if result["vel"] != (row["vel"].lower() if row["veloff"] else "00" * 12):
            raise SystemExit(f"{name}: velocity copy drift")

    row, result = by_name["happy_path"]
    if result["calls"] != [
            "idx:0x2", "ent:0xE1", "alive:1", "tick:0x64", "vel:0x6A0",
            "flags:0x1", "flags:0x1", "seed:0xDEADBEEF", "movepre:0xE1",
            "helperpre:0xE1", "setup:0xE1:0x100:0x40:0x60",
            "process:0xE1:0x60", "finish:0xE1:0x100:0x60"]:
        raise SystemExit(f"happy_path: call order {result['calls']}")
    row, result = by_name["flags_ducking_first"]
    if result["ft"] != bits_f(0.015625):
        raise SystemExit("flags_ducking_first: second flags read did not drive frametime")
    row, result = by_name["velocity_missing"]
    if result["vel"] != "00" * 12:
        raise SystemExit("velocity_missing: missing netvar did not zero the global")

    print(f"partA rows {len(results_a)} partB rows {len(results_b)} all invariants hold")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
