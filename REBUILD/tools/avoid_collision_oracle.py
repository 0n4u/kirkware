#!/usr/bin/env python3
"""Original-byte oracle for the auto-strafe avoid-collision body at payload
RVA 0x2F4ED0 (2,052 bytes).

The whole body [0x2F4ED0, 0x2F56D3) is executed from the frozen active image
with every external call substituted at its call site:

  0x2F4F51             operator new 0x108E0        -> bump allocator
  0x2F4F9A             config getter 0x10600       -> misc_auto_strafe_avoid_collision
  0x2F4FFF             operator delete 0x9C290     -> no-op
  0x2F507E             AngleVectors 0x5F00         -> runs as original code
  0x2F50D2             sqrt helper 0x5695E0        -> math.sqrt
  0x2F5103             pawn vtable slot 9          -> scripted origin pointer
  0x2F51D8 / 0x2F5206  LookupNetvarOffset          -> m_vecMaxs / m_vecMins
  0x2F5287 / 0x2F55D7  InitRay 0x1E5DCDBF6E0      -> replayed inline
  0x2F5301 / 0x2F5604  IEngineTrace::TraceRay      -> scripted trace result
  0x2F53D8             atan2f 0x566610             -> math.atan2
  0x2F53FC / 0x2F561A  remainderf 0x4C2070         -> math.remainder
  0x2F5524 / 0x2F5552  LookupNetvarOffset          -> m_vecMaxs / m_vecMins

Because the compiler reuses xmm1 across the InitRay call (0x2F54A6 reads 3.0
from it right after 0x2F51xx set it for the first trace), the InitRay hooks
mirror the measured xmm bank: the engine InitRay implementation leaves xmm1
untouched, which is what the original code is compiled against.

The ICvar cold path (0xB7F2A0 TLS guard, [0x7EA888] FindVar slot 0x88) is
skipped by pre-seeding 0xB7F2B0 with the scripted ConVar pointer; a row with
`cvar=None` models FindVar returning null and therefore the 320.0f default.

Run with --capture to freeze tests/payload/avoid_collision_vectors.txt.
"""
from __future__ import annotations

import argparse
import hashlib
import math
import struct
from pathlib import Path

import unicorn
from unicorn import x86_const as x

ROOT = Path(__file__).resolve().parents[2]
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "avoid_collision_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, SIZE = 0x2F4ED0, 2052
RETURN_RVA = 0x2F5672

# Fixture addresses (image globals written by the harness).
ENGINE_TRACE_GLOBAL = 0x7EA898
GLOBALS_GLOBAL = 0x7EA8B8
ICVAR_GLOBAL = 0x7EA888
CVAR_TLS_GUARD = 0xB7F2A0
CVAR_CACHE = 0xB7F2B0

MINS_OFFSET = 0x38
MAXS_OFFSET = 0x44
STEP_OFFSET = 0x38A8
ORIGIN_OFFSET = 0x100

MASK = 0x201400B
ARENA, STACK, TEB = 0x40000000, 0x50000000, 0x60000000
PAWN = 0x41000000
CVAR = 0x42000000
ENGINE = 0x43000000

CALLS = {
    0x2F4F51: "alloc",
    0x2F4F9A: "cfg",
    0x2F4FFF: "free",
    0x2F50D2: "sqrt",
    0x2F5103: "origin",
    0x2F51D8: "maxs",
    0x2F5206: "mins",
    0x2F5287: "initray1",
    0x2F5301: "trace1",
    0x2F53D8: "atan2",
    0x2F53FC: "rem",
    0x2F5524: "maxs",
    0x2F5552: "mins",
    0x2F55D7: "initray2",
    0x2F5604: "trace2",
    0x2F561A: "rem",
    0x5F38: "cos",
    0x5F51: "cos",
    0x5F61: "sin",
    0x5F72: "sin",
}

DEFAULTS = dict(
    cfg=1,
    pawn=1,
    trace_global=1,
    globals=1,
    speed=300.0,
    ref=90.0,
    origin=(128.0, -64.0, 16.0),
    mins=(-16.0, -16.0, 0.0),
    maxs=(16.0, 16.0, 72.0),
    mins_mode="present",
    maxs_mode="present",
    step=18.0,
    interval=0.015,
    cvar=320.0,
    traces=None,  # list of dicts; each: frac, normal, all, start, endpos=optional
)

# Every row scripts the two trace results. The oracle writes them into the
# trace_t the body passed, exactly at the offsets the body reads:
#   fraction 0x2C, plane.normal 0x18, endpos 0x0C, all_solid 0x36,
#   start_solid 0x37.
TRACE_CLEAN = dict(frac=1.0, normal=(0.0, 0.0, 1.0), all=False, start=False)
TRACE_WALL = dict(frac=0.9, normal=(0.0, 1.0, 0.0), all=False, start=False)

ROWS = [
    # --- gates ----------------------------------------------------------
    ("gate_no_config", dict(cfg=0)),
    ("gate_no_pawn", dict(pawn=0)),
    ("gate_no_trace", dict(trace_global=0)),
    ("gate_no_globals", dict(globals=0)),
    ("speed_below_half", dict(speed=0.499)),
    ("speed_nan", dict(speed=float("nan"))),
    # --- first trace outcomes ------------------------------------------
    ("fraction_one", dict(traces=[TRACE_CLEAN])),
    ("fraction_nan", dict(traces=[dict(frac=float("nan"), normal=(0.0, 0.0, 1.0))])),
    # |normal.z| >= 1e-4 exits even with a hit
    ("normal_z_floor", dict(traces=[dict(frac=0.9, normal=(0.0, 0.0, 0.0001))])),
    ("normal_z_tiny", dict(traces=[dict(frac=0.9, normal=(0.0, 0.0, 0.00001))])),
    ("normal_z_nan", dict(traces=[dict(frac=0.9, normal=(0.0, 0.0, float("nan")))])),
    # --- slide + second trace -------------------------------------------
    # wall plane y with yaw 45: projection positive, tangent stays, one trace
    ("slide_pos_proj", dict(ref=45.0, traces=[dict(frac=0.9, normal=(0.2, 0.98, 0.0))])),
    # projection negative -> min(proj,-0.03125) correction, two traces
    ("slide_neg_proj", dict(ref=45.0,
                            traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                                    TRACE_CLEAN])),
    # tangent below 1e-4 after projection -> exit without a second trace
    ("slide_tangent_tiny", dict(ref=0.0, traces=[dict(frac=0.9, normal=(1.0, 0.0, 0.0))])),
    # |theta-ref| > 90 adds 180 to the written yaw
    ("slide_flip_180", dict(ref=90.0, traces=[dict(frac=0.9, normal=(0.0, 1.0, 0.0)),
                                              TRACE_CLEAN])),
    # second trace starts solid but not all solid -> no write
    ("trace2_start_solid", dict(ref=45.0,
                                traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                                        dict(frac=0.0, normal=(0.0, 0.0, 1.0),
                                             all=False, start=True)])),
    # second trace all solid (and start solid) -> write
    ("trace2_all_solid", dict(ref=45.0,
                              traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                                      dict(frac=0.0, normal=(0.0, 0.0, 1.0),
                                           all=True, start=True)])),
    # --- world inputs ----------------------------------------------------
    ("cvar_missing", dict(ref=45.0, cvar=None,
                          traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                                  TRACE_CLEAN])),
    ("cvar_250", dict(ref=45.0, cvar=250.0,
                      traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                              TRACE_CLEAN])),
    ("step_zero", dict(ref=45.0, step=0.0,
                       traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                               TRACE_CLEAN])),
    ("step_negative", dict(ref=45.0, step=-4.0,
                           traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                               TRACE_CLEAN])),
    ("mins_missing", dict(ref=45.0, mins_mode="missing",
                          traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                                  TRACE_CLEAN])),
    ("maxs_missing", dict(ref=45.0, maxs_mode="missing",
                          traces=[dict(frac=0.9, normal=(-0.2, -0.98, 0.0)),
                                  TRACE_CLEAN])),
    # ref already outside one turn; remainder normalises the write
    ("ref_450", dict(ref=450.0, traces=[dict(frac=0.9, normal=(0.2, 0.98, 0.0)),
                                        TRACE_CLEAN])),
]


class Oracle:
    def __init__(self, name, row) -> None:
        self.name = name
        self.p = {**DEFAULTS, **row}
        if self.p["traces"] is None:
            # Gate rows never trace; a clean pair keeps the row well formed.
            self.p["traces"] = [TRACE_CLEAN, TRACE_CLEAN]
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x20000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(TEB, 0x3000)
        self.uc.mem_map(CVAR, 0x1000)
        self.uc.mem_map(ENGINE, 0x1000)
        self.uc.mem_map(PAWN, 0x4000)
        self.uc.reg_write(x.UC_X86_REG_GS_BASE, TEB)
        self.bump = ARENA + 0x8000
        self.calls: list[str] = []
        self.traces: list[dict] = []
        self.pending_hull = None
        self._setup()

    # -- memory helpers -------------------------------------------------
    def alloc(self, size: int) -> int:
        size = max(0x40, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        if self.bump >= ARENA + 0x1F000:
            raise RuntimeError("arena exhausted")
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value))

    def wd(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<I", value & 0xFFFFFFFF))

    def wf(self, address: int, value: float) -> None:
        self.uc.mem_write(address, struct.pack("<f", value))

    def wvec(self, address: int, value) -> None:
        self.uc.mem_write(address, struct.pack("<fff", *value))

    def rf(self, address: int) -> float:
        return struct.unpack("<f", self.uc.mem_read(address, 4))[0]

    def rd(self, address: int) -> int:
        return struct.unpack("<I", self.uc.mem_read(address, 4))[0]

    def read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if length <= 15 else struct.unpack("<Q", self.uc.mem_read(obj, 8))[0]
        if pointer == 0:
            return ""
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

    # -- fixture --------------------------------------------------------
    def _setup(self) -> None:
        p = self.p
        self.ref = ARENA + 0x300
        # trace result lives in the caller frame (rbp-0x60), passed as arg 5
        self.tls_block = ARENA + 0x3C0
        self.origin_ptr = ARENA + 0x440

        self.wq(TEB + 0x58, ARENA + 0x500)
        for i in range(128):
            self.wq(ARENA + 0x500 + i * 8, self.tls_block)
        self.wd(self.tls_block + 16, 0)

        self.wd(IMAGE_BASE + CVAR_TLS_GUARD, 0)
        if p["cvar"] is None:
            self.wq(IMAGE_BASE + CVAR_CACHE, 0)
        else:
            self.wq(IMAGE_BASE + CVAR_CACHE, CVAR)
            # The reference ConVar stores float bits XOR the object pointer's
            # low dword (0x2F5425: xor eax, [rax+0x54], eax = 0 at that point
            # because the body zeroes it at 0x2F52C1).
            bits = struct.unpack("<I", struct.pack("<f", p["cvar"]))[0]
            self.wd(CVAR + 0x54, bits ^ (CVAR & 0xFFFFFFFF))

        self.wq(IMAGE_BASE + GLOBALS_GLOBAL,
                ARENA + 0x1000 if p["globals"] else 0)
        self.uc.mem_write(ARENA + 0x1000 + 0x28, struct.pack("<d", p["interval"]))
        self.wq(IMAGE_BASE + ENGINE_TRACE_GLOBAL,
                ENGINE if p["trace_global"] else 0)
        self.wq(ENGINE, ARENA + 0x1100)
        self.wq(ARENA + 0x1100 + 0x20, ARENA + 0x1200)

        if p["pawn"]:
            self.wf(PAWN + ORIGIN_OFFSET, p["origin"][0])
            self.wf(PAWN + ORIGIN_OFFSET + 4, p["origin"][1])
            self.wf(PAWN + ORIGIN_OFFSET + 8, p["origin"][2])
            self.wq(self.origin_ptr, 0)
            # The vtable slot 9 handler is a hook; the pointer itself is
            # never dereferenced by the harness.
            self.wq(PAWN, ARENA + 0x1300)
            self.wf(PAWN + STEP_OFFSET, p["step"])
            self.wvec(PAWN + MINS_OFFSET, p["mins"])
            self.wvec(PAWN + MAXS_OFFSET, p["maxs"])

        self.wf(self.ref, p["ref"])
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _node(self, value: int, byte: bool) -> int:
        holder, node = self.alloc(0x10), self.alloc(0x40)
        if byte:
            self.uc.mem_write(node + 0x30, bytes([value & 1]))
        else:
            self.wd(node + 0x30, value)
        self.wq(holder, node)
        out = self.uc.reg_read(x.UC_X86_REG_RDX)
        if out:
            self.wq(out, node)
        return holder

    # -- InitRay (measured 0x1E5DCDBF6E0) -------------------------------
    def _init_ray(self, ray: int, start: int, end: int, mins: int, maxs: int) -> None:
        sx, sy, sz = struct.unpack("<fff", self.uc.mem_read(start, 12))
        ex, ey, ez = struct.unpack("<fff", self.uc.mem_read(end, 12))
        mnx, mny, mnz = struct.unpack("<fff", self.uc.mem_read(mins, 12))
        mxx, mxy, mxz = struct.unpack("<fff", self.uc.mem_read(maxs, 12))
        delta = (ex - sx, ey - sy, ez - sz)
        offset = ((mxx + mnx) * 0.5, (mxy + mny) * 0.5, (mxz + mnz) * 0.5)
        extents = ((mxx - mnx) * 0.5, (mxy - mny) * 0.5, (mxz - mnz) * 0.5)
        # Measured 0x1BF6E0: m_Start = from + offset, m_StartOffset = +offset,
        # m_Extents = (maxs - mins) / 2, is_ray = sum(extents^2) < 1e-6.
        self.wvec(ray + 0x00, (sx + offset[0], sy + offset[1], sz + offset[2]))
        self.wvec(ray + 0x10, delta)
        self.wvec(ray + 0x20, offset)
        self.wvec(ray + 0x30, extents)
        self.pending_hull = ((mnx, mny, mnz), (mxx, mxy, mxz))
        ext_sq = extents[0] * extents[0] + extents[1] * extents[1] + \
            extents[2] * extents[2]
        is_ray = 1e-06 > ext_sq
        swept = (delta[0] * delta[0] + delta[1] * delta[1] +
                 delta[2] * delta[2]) != 0.0
        self.uc.mem_write(ray + 0x48, bytes([1 if is_ray else 0]))
        self.uc.mem_write(ray + 0x49, bytes([1 if swept else 0]))

    def _write_trace(self, scripted: dict, ray: int, target: int) -> None:
        self._trace_target = target
        start = struct.unpack("<fff", self.uc.mem_read(ray, 12))
        delta = struct.unpack("<fff", self.uc.mem_read(ray + 0x10, 12))
        frac = scripted.get("frac", 1.0)
        endpos = scripted.get("endpos")
        if endpos is None:
            endpos = tuple(start[i] + delta[i] * frac for i in range(3))
        r = self._trace_target
        self.wvec(r + 0x0C, endpos)
        self.wvec(r + 0x18, scripted.get("normal", (0.0, 0.0, 1.0)))
        self.wf(r + 0x2C, frac)
        self.uc.mem_write(r + 0x36, bytes([1 if scripted.get("all", False) else 0]))
        self.uc.mem_write(r + 0x37, bytes([1 if scripted.get("start", False) else 0]))
        self.traces.append(dict(
            start=start, delta=delta, frac=frac, normal=scripted.get("normal"),
            all=scripted.get("all", False), start_solid=scripted.get("start", False),
            endpos=endpos, hull=self.pending_hull,
        ))
        self.pending_hull = None

    # -- call substitution ----------------------------------------------
    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if rva == RETURN_RVA:
            uc.emu_stop()
            return
        role = CALLS.get(rva)
        if role is None:
            return
        p = self.p
        if role == "alloc":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(uc.reg_read(x.UC_X86_REG_RCX)))
        elif role == "free":
            uc.reg_write(x.UC_X86_REG_RAX, 0)
        elif role == "cfg":
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != "misc_auto_strafe_avoid_collision":
                raise RuntimeError(f"{self.name}: unexpected config key {key!r}")
            uc.reg_write(x.UC_X86_REG_RAX, self._node(1 if p["cfg"] else 0, True))
            self.calls.append(f"cfg={p['cfg']}")
        elif role == "sqrt":
            value = self.rf_uc(x.UC_X86_REG_XMM0)
            result = math.sqrt(value) if value >= 0.0 else float("nan")
            uc.reg_write(x.UC_X86_REG_XMM0,
                         struct.unpack("<I", struct.pack("<f", result))[0])
            self.calls.append("sqrt")
        elif role == "origin":
            uc.reg_write(x.UC_X86_REG_RAX, PAWN + ORIGIN_OFFSET)
            self.calls.append("origin")
        elif role in ("mins", "maxs"):
            expected = b"m_vecMaxs\x00" if role == "maxs" else b"m_vecMins\x00"
            given = bytes(uc.mem_read(uc.reg_read(x.UC_X86_REG_RDX), len(expected)))
            if given != expected:
                raise RuntimeError(f"{self.name}: unexpected netvar {given!r}")
            missing = p.get(role + "_mode") == "missing"
            offset = 0 if missing else (MAXS_OFFSET if role == "maxs" else MINS_OFFSET)
            uc.reg_write(x.UC_X86_REG_RAX, offset)
            self.calls.append(f"nv:{role}={offset:#x}")
        elif role in ("initray1", "initray2"):
            rcx = uc.reg_read(x.UC_X86_REG_RCX)
            rdx = uc.reg_read(x.UC_X86_REG_RDX)
            r8 = uc.reg_read(x.UC_X86_REG_R8)
            r9 = uc.reg_read(x.UC_X86_REG_R9)
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            fifth = struct.unpack("<Q", uc.mem_read(rsp + 0x20, 8))[0]
            self._init_ray(rcx, rdx, r8, r9, fifth)
            self.calls.append(role)
        elif role in ("trace1", "trace2"):
            index = 0 if role == "trace1" else 1
            ray = uc.reg_read(x.UC_X86_REG_RDX)
            mask = uc.reg_read(x.UC_X86_REG_R8)
            filter_ptr = uc.reg_read(x.UC_X86_REG_R9)
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            result_ptr = struct.unpack("<Q", uc.mem_read(rsp + 0x20, 8))[0]
            if mask != MASK:
                raise RuntimeError(f"{self.name}: unexpected mask {mask:#x}")
            skip1 = struct.unpack("<Q", uc.mem_read(filter_ptr + 8, 8))[0]
            skip2 = struct.unpack("<Q", uc.mem_read(filter_ptr + 0x10, 8))[0]
            if skip1 != PAWN or skip2 != 0:
                raise RuntimeError(f"{self.name}: unexpected filter skip")
            scripted = p["traces"][index] if index < len(p["traces"]) else TRACE_CLEAN
            self._write_trace(scripted, ray, result_ptr)
            self.calls.append(role)
        elif role == "atan2":
            y = self.rf_uc(x.UC_X86_REG_XMM0)
            xx = self.rf_uc(x.UC_X86_REG_XMM1)
            uc.reg_write(x.UC_X86_REG_XMM0,
                         struct.unpack("<I", struct.pack("<f", math.atan2(y, xx)))[0])
            self.calls.append(f"atan2({y:g},{xx:g})")
        elif role == "rem":
            value = self.rf_uc(x.UC_X86_REG_XMM0)
            period = self.rf_uc(x.UC_X86_REG_XMM1)
            uc.reg_write(x.UC_X86_REG_XMM0,
                         struct.unpack("<I", struct.pack("<f", math.remainder(value, period)))[0])
            self.calls.append(f"rem({value:g},{period:g})")
        elif role in ("cos", "sin"):
            value = self.rf_uc(x.UC_X86_REG_XMM0)
            result = math.cos(value) if role == "cos" else math.sin(value)
            uc.reg_write(x.UC_X86_REG_XMM0,
                         struct.unpack("<I", struct.pack("<f", result))[0])
            self.calls.append(role)
        else:
            raise RuntimeError(f"{self.name}: unhandled role {role!r}")
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def rf_uc(self, register) -> float:
        bits = self.uc.reg_read(register)
        return struct.unpack("<f", struct.pack("<I", bits))[0]

    # -- driver ---------------------------------------------------------
    def run(self) -> dict:
        uc = self.uc
        rsp = STACK + 0x4000
        self.wq(rsp, STACK + 0x2000)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, PAWN if self.p["pawn"] else 0)
        speed_bits = struct.unpack("<I", struct.pack("<f", self.p["speed"]))[0]
        uc.reg_write(x.UC_X86_REG_XMM1, speed_bits)
        uc.reg_write(x.UC_X86_REG_R8, self.ref)
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + RETURN_RVA,
                         count=200000)
        except unicorn.UcError as error:
            raise RuntimeError(f"{self.name}: {error}") from error
        if uc.reg_read(x.UC_X86_REG_RIP) != IMAGE_BASE + RETURN_RVA:
            raise RuntimeError(f"{self.name}: did not return")
        ref_bits = self.rd(self.ref)
        return {
            "name": self.name,
            "calls": list(self.calls),
            "traces": list(self.traces),
            "ref_bits": ref_bits,
            "ref": struct.unpack("<f", struct.pack("<I", ref_bits))[0],
        }


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    return parser.parse_args()


def main() -> None:
    args = parse_args()

    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = [Oracle(name, row).run() for name, row in ROWS]
    by = {result["name"]: result for result in results}

    # Semantic checks independent of the replay.
    for gate in ("gate_no_config", "gate_no_pawn", "gate_no_trace",
                 "gate_no_globals", "speed_below_half"):
        row = by[gate]
        if row["traces"] or row["ref"] != struct.unpack(
                "<f", struct.pack("<f", DEFAULTS["ref"]))[0]:
            raise SystemExit(f"{gate}: gate leaked")
    for clean in ("fraction_one", "fraction_nan", "normal_z_floor"):
        row = by[clean]
        if len(row["traces"]) != 1:
            raise SystemExit(f"{clean}: expected one trace")
        if row["ref"] != struct.unpack("<f", struct.pack("<f", DEFAULTS["ref"]))[0]:
            raise SystemExit(f"{clean}: reference changed")
    if len(by["normal_z_tiny"]["traces"]) != 2:
        raise SystemExit("normal_z_tiny: expected two traces")
    slide = by["slide_pos_proj"]
    if len(slide["traces"]) != 2:
        raise SystemExit("slide_pos_proj: expected two traces")
    if by["slide_tangent_tiny"]["ref"] != struct.unpack(
            "<f", struct.pack("<f", 0.0))[0]:
        raise SystemExit("slide_tangent_tiny: reference changed")
    if len(by["slide_tangent_tiny"]["traces"]) != 1:
        raise SystemExit("slide_tangent_tiny: expected a single trace")
    solid = by["trace2_start_solid"]
    if solid["ref"] != struct.unpack("<f", struct.pack("<f", 45.0))[0]:
        raise SystemExit("trace2_start_solid: reference changed")
    all_solid = by["trace2_all_solid"]
    if all_solid["ref"] == struct.unpack("<f", struct.pack("<f", 45.0))[0]:
        raise SystemExit("trace2_all_solid: reference did not change")
    if by["cvar_missing"]["traces"][1]["start"][0] == by["cvar_250"]["traces"][1]["start"][0]:
        raise SystemExit("cvar rows: second trace start.x did not move")

    lines = [
        "# Original-byte replay of 0x2F4ED0 (avoid collision).",
        "# config/netvar/InitRay/trace/atan2/remainder substituted at call sites.",
        "# row / speed / ref_in / trace results / ref_out",
    ]
    for name, row in ROWS:
        result = by[name]
        p = {**DEFAULTS, **row}
        lines.append(f"row {name}")
        lines.append(f"  cfg {1 if p['cfg'] else 0}")
        lines.append(f"  pawn {1 if p['pawn'] else 0}")
        lines.append(f"  trace_global {1 if p['trace_global'] else 0}")
        lines.append(f"  globals {1 if p['globals'] else 0}")
        lines.append(f"  speed {p['speed']:.9g}")
        lines.append(f"  ref_in {p['ref']:.9g}")
        lines.append(f"  origin {p['origin'][0]:.9g}:{p['origin'][1]:.9g}:{p['origin'][2]:.9g}")
        lines.append(f"  mins {p['mins'][0]:.9g}:{p['mins'][1]:.9g}:{p['mins'][2]:.9g}")
        lines.append(f"  maxs {p['maxs'][0]:.9g}:{p['maxs'][1]:.9g}:{p['maxs'][2]:.9g}")
        lines.append(f"  have_mins {0 if p.get('mins_mode') == 'missing' else 1}")
        lines.append(f"  have_maxs {0 if p.get('maxs_mode') == 'missing' else 1}")
        lines.append(f"  step {p['step']:.9g}")
        lines.append(f"  interval {p['interval']:.9g}")
        lines.append(f"  cvar {'missing' if p['cvar'] is None else format(p['cvar'], '.9g')}")
        lines.append(f"  trace_count {len(result['traces'])}")
        for i, trace in enumerate(result["traces"]):
            hull_mins, hull_maxs = trace["hull"]
            lines.append(
                "  trace{} from {:.9g}:{:.9g}:{:.9g} to {:.9g}:{:.9g}:{:.9g} "
                "mins {:.9g}:{:.9g}:{:.9g} maxs {:.9g}:{:.9g}:{:.9g} "
                "frac {:.9g} normal {:.9g}:{:.9g}:{:.9g} all {} start {}".format(
                    i + 1, *trace["start"],
                    trace["start"][0] + trace["delta"][0],
                    trace["start"][1] + trace["delta"][1],
                    trace["start"][2] + trace["delta"][2],
                    *hull_mins, *hull_maxs,
                    trace["frac"], *trace["normal"],
                    1 if trace["all"] else 0, 1 if trace["start_solid"] else 0))
        lines.append(f"result ref_out {result['ref']:.9g} ref_bits 0x{result['ref_bits']:08x}")
        lines.append("")

    if args.capture:
        VECTORS.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"captured {len(ROWS)} rows -> {VECTORS}")
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != "\n".join(lines) + "\n":
            raise SystemExit(
                "frozen avoid-collision vectors drifted; rerun with --capture "
                "after review")
        print("frozen avoid-collision vectors match")

    for result in results:
        print(f"{result['name']}: ref={result['ref']:.6g} "
              f"traces={len(result['traces'])} calls={','.join(result['calls'])}")


if __name__ == "__main__":
    main()
