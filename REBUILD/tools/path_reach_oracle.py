#!/usr/bin/env python3
"""Original-byte oracle for the pathfinder reachability kernel at payload RVA
0x1A2400 (4562 bytes; normal return at 0x1A3592, EH cleanup after).

The body decides whether a walker can step from `from` to `to`:

  * optional fall-damage estimate from a 1040-unit downward ray,
  * 35-unit ground probe (flat-normal test),
  * twelve cross-section rays at ground, ground+18 and ground+54,
  * one direct ray to the target,
  * jump / crouch config gates.

Everything outside the body is substituted at its measured call site:

  0x10600   config bool getter       misc_pathfinder_jump / _crouch
  0x6CB0    LookupNetvarOffset       m_iHealth, m_vecMins, m_vecMaxs
  0x108E0   operator new             bump allocator
  0x49C290  operator delete          no-op
  0x1AF210  std::vector clear        runs as original on a zeroed state block
  0x1A2499  entity vtable +0x418     scripted gate byte (call rdx)
  0x568060  powf(x, 2.0f)            substitute: correctly rounded float square
                                     (original uses VFMADD213SD at 0x5688CB,
                                     unsupported by this Unicorn build)
  15 sites  IEngineTrace TraceRay    scripted (fraction, normal.z, contents, end)
            through the interface at 0x7EA898 vtable +0x20

Measured globals (payload RVA 0xB69B60 pathfinder block, initialized by
0x192070): the body writes

  0xB69B88 = { from.x, from.y, ground_z }      (walk start point)
  0xB69B94 = first ray endpos                  (ground hit)
  0xB69BFC = final ray contents != 0           (target ray hit flag)

and reads 0xB69B9C (previous ground hit z) when the entity gate is false.

Rows are scripted trace outcomes; the oracle captures the status, the two
vectors, the target flag and every ray the body built, then freezes them in
tests/payload/path_reach_vectors.txt. The C++ replay runs the ported kernel
with the same scripts and must reproduce all of it.

The fall-damage threshold row is measured: the oracle binary-searches the
health at which the status flips 4 -> 1, which is exactly the body's
truncated damage estimate, and freezes rows on both sides of it.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "path_reach_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x1A2400, 0x1A3593

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x40000, 0x8000

# Substituted call sites (payload RVAs).
GATE_CALL = 0x1A2499
TRACE_CALLS = [
    0x1A257D,
    0x1A27E7, 0x1A29FA, 0x1A2A98, 0x1A2B4F,
    0x1A2BFD, 0x1A2CB3, 0x1A2D55, 0x1A2E10,
    0x1A2EC2, 0x1A2F78, 0x1A301A, 0x1A30D5, 0x1A3186,
    0x1A323D,
]
POWF_CALL = 0x568060
SQRT_CALL = 0x1A25CF
NETVAR_CALL = 0x6CB0
CFG_CALL = 0x10600
ALLOC = 0x108E0
DELETE = 0x49C290
CLEAR_LIST = 0x1AF210

PATH_BLOCK = 0xB69AC0
PATH_BLOCK_LEN = 0x1E0
HIT_VEC = 0xB69B94
START_VEC = 0xB69B88
FINAL_FLAG = 0xB69BFC

TRACE_GLOBAL = 0x7EA898

FAKE_IFACE = ARENA + 0x200
FAKE_IFACE_VTABLE = ARENA + 0x240
FAKE_ENTITY_VTABLE = ARENA + 0x2000
ENTITY = ARENA + 0x8000
ENTITY_SIZE = 0x4000
ENTITY_HEALTH = 0x200
ENTITY_MINS = 0x210
ENTITY_MAXS = 0x220
ENTITY_FIELD = 14504

CFG_HOLDER = ARENA + 0x100
CFG_NODE = ARENA + 0x140

MASK_DOWN = 0x200400B
MASK_PROBE = 0x201400B


def f32(v: float) -> float:
    return struct.unpack("<f", struct.pack("<f", v))[0]


def fbits(*values: float) -> bytes:
    return b"".join(struct.pack("<f", f32(v)) for v in values)


def fmt(v: float) -> str:
    return "%.9g" % f32(v)


def T(fraction=1.0, nz=1.0, contents=0, end=None):
    """One scripted TraceRay outcome."""
    return {"fraction": fraction, "nz": nz, "contents": contents, "end": end}


def clear_sweeps():
    return [T() for _ in range(12)]


def base_walk(depth, floor=200.0, final=None):
    """15 traces: down ray, depth probe, 12 cross sweeps, target ray."""
    return ([T(0.1346153846, 1.0, 1, (100.0, 200.0, floor)), depth]
            + clear_sweeps() + [final or T()])


def model_damage(end):
    """Float32 model of the body's fall-damage int (row construction only)."""
    dx = f32(100.0 - end[0])
    dy = f32(200.0 - end[1])
    dz = f32(300.0 - end[2])
    total = f32(f32(f32(dx * dx) + f32(dy * dy)) + f32(dz * dz))
    dist = f32(math.sqrt(total))
    term = f32(f32(f32(dist - 40.0) * 0.34101900458335876)
               - f32(f32(dist * dist) * 0.0001289429928874597)
               - 65.80599975585938)
    return int(term)


ROWS = [
    {
        "name": "walk_clear", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "fall_death", "gate": 1, "health": 30,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, -300.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, -300.0)),
                            floor=-300.0),
    },
    {
        "name": "fall_ok", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, -300.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, -300.0)),
                            floor=-300.0),
    },
    {
        "name": "deep_slope", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.5, 0.5, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "deep_flat", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.5, 0.9, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "normal_boundary_above", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.5, 0.7011, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "normal_boundary_below", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.5, 0.7009, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "fraction_boundary_hit", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.9999, 0.5, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "deep_miss", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(1.0, 0.0, 0)),
    },
    {
        "name": "jump_off", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 150.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "jump_on", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 150.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 1, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "crouch_blocked", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": ([T(0.1346153846, 1.0, 1, (100.0, 200.0, 200.0)),
                    T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))]
                   + [T() for _ in range(8)]
                   + [T(0.4, 0.5, 1, (100.0, 184.0, 254.0))]
                   + [T() for _ in range(3)] + [T()]),
    },
    {
        "name": "crouch_on", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 1,
        "traces": ([T(0.1346153846, 1.0, 1, (100.0, 200.0, 200.0)),
                    T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))]
                   + [T() for _ in range(8)]
                   + [T(0.4, 0.5, 1, (100.0, 184.0, 254.0))]
                   + [T() for _ in range(3)] + [T()]),
    },
    {
        "name": "ground_blocked", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 1,
        "traces": ([T(0.1346153846, 1.0, 1, (100.0, 200.0, 200.0)),
                    T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0)),
                    T(0.3, 0.2, 1, (110.0, 200.0, 200.0))]
                   + [T() for _ in range(12)] + [T()]),
    },
    {
        "name": "jump_above_blocked", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 150.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 1, "crouch": 0,
        "traces": ([T(0.1346153846, 1.0, 1, (100.0, 200.0, 200.0)),
                    T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))]
                   + [T() for _ in range(10)]
                   + [T(0.5, 0.1, 1, (100.0, 184.0, 254.0))]
                   + [T() for _ in range(2)] + [T()]),
    },
    {
        "name": "gate_false", "gate": 0, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": ([T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))]
                   + [T() for _ in range(12)] + [T()]),
    },
    {
        "name": "gate_false_prev", "gate": 0, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 20.0, "prev": (100.0, 200.0, -50.0), "jump": 0, "crouch": 0,
        "traces": ([T(0.1428571429, 1.0, 1, (100.0, 200.0, -30.0))]
                   + [T() for _ in range(12)] + [T()]),
    },
    {
        "name": "clamp_extents", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-100.0, -100.0, 0.0), "maxs": (100.0, 100.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "field_18", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 18.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 218.0))),
    },
    {
        "name": "target_boundary_walk", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 164.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "target_boundary_jump", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 163.9),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 1, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "flag_hit", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0)),
                            final=T(1.0, 0.0, 1, (140.0, 240.0, 250.0))),
    },
    {
        "name": "asymmetric_extents", "gate": 1, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-8.0, -24.0, 0.0), "maxs": (40.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": base_walk(T(0.1428571429, 1.0, 1, (100.0, 200.0, 200.0))),
    },
    {
        "name": "entity_null", "gate": 0, "valid": 0, "health": 100,
        "from": (100.0, 200.0, 300.0), "to": (140.0, 240.0, 250.0),
        "mins": (-16.0, -16.0, 0.0), "maxs": (16.0, 16.0, 72.0),
        "field": 0.0, "prev": (100.0, 200.0, 200.0), "jump": 0, "crouch": 0,
        "traces": [],
    },
]


class Oracle:
    def __init__(self, row):
        self.row = row
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        size = (len(IMAGE) + 0xFFF) & ~0xFFF
        self.uc.mem_map(IMAGE_BASE, size)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)
        self.bump = ARENA + 0x10000
        self.trace_index = 0
        self.rays = []
        self.cfg = {}
        self.node_values = {}

    # -- helpers ---------------------------------------------------------
    def u32(self, addr):
        return struct.unpack("<I", self.uc.mem_read(addr, 4))[0]

    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def wf(self, addr, value):
        self.uc.mem_write(addr, struct.pack("<f", f32(value)))

    def rf(self, addr):
        return struct.unpack("<f", self.uc.mem_read(addr, 4))[0]

    def alloc(self, size):
        size = max(0x20, (size + 15) & ~15)
        addr = self.bump
        self.bump += size
        self.uc.mem_write(addr, bytes(size))
        return addr

    def read_std_string(self, addr):
        size = struct.unpack("<Q", self.uc.mem_read(addr + 0x10, 8))[0]
        if size <= 15:
            data = bytes(self.uc.mem_read(addr, 16))
        else:
            ptr = struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]
            data = bytes(self.uc.mem_read(ptr, size + 1))
        return data.split(b"\x00")[0].decode("latin1", "replace")

    def read_cstr(self, addr):
        out = bytearray()
        while len(out) < 128:
            ch = bytes(self.uc.mem_read(addr + len(out), 1))[0]
            if ch == 0:
                break
            out.append(ch)
        return out.decode("latin1", "replace")

    def ret(self, rax=None):
        """Return from a substituted *function entry* (return address on stack)."""
        uc = self.uc
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        target = self.u64(rsp)
        uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
        if rax is not None:
            uc.reg_write(x.UC_X86_REG_RAX, rax & 0xFFFFFFFFFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RIP, target)

    def skip_call(self, address, size, rax=None):
        """Return from a substituted *call site* (nothing pushed yet)."""
        uc = self.uc
        if rax is not None:
            uc.reg_write(x.UC_X86_REG_RAX, rax & 0xFFFFFFFFFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    # -- setup -----------------------------------------------------------
    def prepare(self):
        uc = self.uc
        row = self.row
        self.bump = ARENA + 0x10000
        self.trace_index = 0
        self.rays = []
        self.cfg = {"misc_pathfinder_jump": bool(row.get("jump", 0)),
                    "misc_pathfinder_crouch": bool(row.get("crouch", 0))}
        # pathfinder state block as 0x192070 leaves it
        uc.mem_write(IMAGE_BASE + PATH_BLOCK, bytes(PATH_BLOCK_LEN))
        uc.mem_write(IMAGE_BASE + HIT_VEC, fbits(*row["prev"]))
        # fake trace interface: object -> vtable -> slot +0x20
        uc.mem_write(ARENA + 0x180, bytes(0x100))
        ptr = struct.pack("<Q", FAKE_IFACE_VTABLE)
        uc.mem_write(FAKE_IFACE, ptr)
        uc.mem_write(FAKE_IFACE_VTABLE + 0x20, struct.pack("<Q", ARENA + 0x180))
        uc.mem_write(IMAGE_BASE + TRACE_GLOBAL, struct.pack("<Q", FAKE_IFACE))
        # fake entity vtable with a valid +0x418 slot
        uc.mem_write(FAKE_ENTITY_VTABLE, bytes(0x1000))
        uc.mem_write(FAKE_ENTITY_VTABLE + 0x418,
                     struct.pack("<Q", ARENA + 0x180))
        # entity stub
        uc.mem_write(ENTITY, bytes(ENTITY_SIZE))
        uc.mem_write(ENTITY, struct.pack("<Q", FAKE_ENTITY_VTABLE))
        uc.mem_write(ENTITY + ENTITY_HEALTH, struct.pack("<i", row["health"]))
        uc.mem_write(ENTITY + ENTITY_MINS, fbits(*row["mins"]))
        uc.mem_write(ENTITY + ENTITY_MAXS, fbits(*row["maxs"]))
        uc.mem_write(ENTITY + ENTITY_FIELD, fbits(row["field"]))
        # config holder: [holder] = node, bool byte at node+0x30
        uc.mem_write(CFG_HOLDER, struct.pack("<Q", CFG_NODE))
        uc.mem_write(CFG_NODE, bytes(0x80))
        # stack
        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        args = (ENTITY if row.get("valid", 1) else 0,
                ARENA + 0x800, ARENA + 0x820)
        uc.reg_write(x.UC_X86_REG_RCX, args[0])
        uc.reg_write(x.UC_X86_REG_RDX, args[1])
        uc.reg_write(x.UC_X86_REG_R8, args[2])
        uc.mem_write(ARENA + 0x800, fbits(*row["from"]))
        uc.mem_write(ARENA + 0x820, fbits(*row["to"]))

    # -- hooks -----------------------------------------------------------
    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        if rva == GATE_CALL:
            value = 1 if self.row.get("gate", 1) else 0
            self.skip_call(address, size, value)
            return
        if rva in TRACE_CALLS:
            self.trace(uc, address, size)
            return
        if rva == NETVAR_CALL:
            name = self.read_cstr(uc.reg_read(x.UC_X86_REG_RDX))
            offsets = {"m_iHealth": ENTITY_HEALTH,
                       "m_vecMins": ENTITY_MINS,
                       "m_vecMaxs": ENTITY_MAXS}
            self.ret(offsets.get(name, 0))
            return
        if rva == CFG_CALL:
            name = self.read_std_string(uc.reg_read(x.UC_X86_REG_R8))
            value = 1 if self.cfg.get(name, False) else 0
            self.uc.mem_write(CFG_NODE + 0x30, bytes([value]))
            self.ret(CFG_HOLDER)
            return
        if rva == ALLOC:
            self.ret(self.alloc(uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF))
            return
        if rva == DELETE:
            self.ret(0)
            return
        if rva == POWF_CALL:
            xmm0 = uc.reg_read(x.UC_X86_REG_XMM0)
            value = struct.unpack("<f", xmm0.to_bytes(16, "little")[:4])[0]
            xmm1 = uc.reg_read(x.UC_X86_REG_XMM1)
            exponent = struct.unpack("<f", xmm1.to_bytes(16, "little")[:4])[0]
            if exponent != 2.0:
                raise RuntimeError("powf exponent %r" % exponent)
            out = f32(value * value)
            uc.reg_write(x.UC_X86_REG_XMM0,
                         int.from_bytes(struct.pack("<f", out) + bytes(12),
                                        "little"))
            self.ret()
            return
        if rva == SQRT_CALL:
            xmm0 = uc.reg_read(x.UC_X86_REG_XMM0)
            value = struct.unpack("<f", xmm0.to_bytes(16, "little")[:4])[0]
            out = f32(math.sqrt(value)) if value >= 0.0 else float("nan")
            uc.reg_write(x.UC_X86_REG_XMM0,
                         int.from_bytes(struct.pack("<f", out) + bytes(12),
                                        "little"))
            self.ret()
            return

    def trace(self, uc, address, size):
        row = self.row
        scripts = row["traces"]
        index = self.trace_index
        if index >= len(scripts):
            raise RuntimeError("%s: unexpected trace %d" % (row["name"], index))
        script = scripts[index]
        ray = uc.reg_read(x.UC_X86_REG_RDX)
        mask = uc.reg_read(x.UC_X86_REG_R8) & 0xFFFFFFFF
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        result = self.u64(rsp + 0x20)
        sx, sy, sz = (self.rf(ray), self.rf(ray + 4), self.rf(ray + 8))
        dx, dy, dz = (self.rf(ray + 0x10), self.rf(ray + 0x14),
                      self.rf(ray + 0x18))
        self.rays.append((mask, sx, sy, sz, dx, dy, dz))
        self.trace_index += 1

        uc.mem_write(result, bytes(0x80))
        if script["end"] is not None:
            ex, ey, ez = script["end"]
        else:
            ex, ey, ez = f32(sx + dx), f32(sy + dy), f32(sz + dz)
        uc.mem_write(result + 12, fbits(ex, ey, ez))
        uc.mem_write(result + 24, fbits(0.0, 0.0, script["nz"]))
        uc.mem_write(result + 36, fbits(0.0))
        uc.mem_write(result + 44, fbits(script["fraction"]))
        uc.mem_write(result + 48, struct.pack("<i", script["contents"]))
        self.skip_call(address, size, 0)

    # -- run -------------------------------------------------------------
    def run(self):
        uc = self.uc
        self.prepare()
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=500000)
        except unicorn.UcError as error:
            raise RuntimeError("%s: %s at rva 0x%x" % (
                self.row["name"], error,
                uc.reg_read(x.UC_X86_REG_RIP) - IMAGE_BASE)) from error
        status = uc.reg_read(x.UC_X86_REG_RAX)
        status = struct.unpack("<i", struct.pack("<I", status & 0xFFFFFFFF))[0]
        start = tuple(self.rf(IMAGE_BASE + START_VEC + 4 * i)
                      for i in range(3))
        hit = tuple(self.rf(IMAGE_BASE + HIT_VEC + 4 * i) for i in range(3))
        flag = bytes(uc.mem_read(IMAGE_BASE + FINAL_FLAG, 1))[0]
        return {"status": status, "start": start, "hit": hit, "flag": flag,
                "rays": list(self.rays)}


def row_lines(row, capture):
    lines = ["row " + row["name"],
             "gate %d" % row.get("gate", 1),
             "valid %d" % row.get("valid", 1),
             "from " + " ".join(fmt(v) for v in row["from"]),
             "to " + " ".join(fmt(v) for v in row["to"]),
             "health %d" % row["health"],
             "mins " + " ".join(fmt(v) for v in row["mins"]),
             "maxs " + " ".join(fmt(v) for v in row["maxs"]),
             "field " + fmt(row["field"]),
             "prev " + " ".join(fmt(v) for v in row["prev"]),
             "jump %d" % row.get("jump", 0),
             "crouch %d" % row.get("crouch", 0),
             "traces %d" % len(row["traces"])]
    for i, script in enumerate(row["traces"]):
        end = script["end"] or (0.0, 0.0, 0.0)
        lines.append("trace %d %s %s %d %s" % (
            i, fmt(script["fraction"]), fmt(script["nz"]),
            script["contents"], " ".join(fmt(v) for v in end)))
    for i, ray in enumerate(capture["rays"]):
        lines.append("ray %d 0x%x %s" % (
            i, ray[0], " ".join(fmt(v) for v in ray[1:])))
    lines.append("status %d" % capture["status"])
    lines.append("start " + " ".join(fmt(v) for v in capture["start"]))
    lines.append("hit " + " ".join(fmt(v) for v in capture["hit"]))
    lines.append("flag %d" % capture["flag"])
    lines.append("")
    return lines


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    args = ap.parse_args()

    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    # Measure the fall-damage thresholds: status flips 4 -> 1 at health = v7.
    probes = [
        ("deep", (100.0, 200.0, -300.0),
         dict(ROWS[1], traces=base_walk(
             T(0.1428571429, 1.0, 1, (100.0, 200.0, -300.0)), floor=-300.0))),
        ("shallow", (100.0, 200.0, 0.0),
         dict(ROWS[1], traces=base_walk(T(0.6, 1.0, 1, (100.0, 200.0, 0.0)),
                                        floor=0.0))),
    ]
    measured = []
    for label, end, template in probes:
        probe = dict(template)
        probe.pop("health")

        def status_at(health):
            probe["health"] = health
            return Oracle(probe).run()["status"]

        lo, hi = -400, 400
        if status_at(lo) != 4 or status_at(hi) != 1:
            raise SystemExit("%s damage threshold not bracketed" % label)
        while hi - lo > 1:
            mid = (lo + hi) // 2
            if status_at(mid) == 4:
                lo = mid
            else:
                hi = mid
        damage_int = hi
        model = model_damage(end)
        if model != damage_int:
            raise SystemExit("%s damage model %d != measured %d"
                             % (label, model, damage_int))
        print("%s fall damage int: %d (float model match)" % (label, damage_int))
        measured.append((label, damage_int, template))

    rows = list(ROWS)
    for label, damage_int, template in measured:
        for suffix, health in (("below", damage_int - 1),
                               ("equal", damage_int)):
            row = dict(template)
            row["name"] = "fall_%s_%s" % (label, suffix)
            row["health"] = health
            rows.append(row)

    damage_note = ", ".join("%s=%d" % (label, value)
                            for label, value, _ in measured)
    lines = [
        "# Original-byte replay of 0x1A2400 (pathfinder reachability kernel).",
        "# Trace outcomes are scripted; every other callee runs as original",
        "# code or is substituted at its measured site. status -1 = null",
        "# entity, 0 = blocked, 1 = walk, 2 = jump, 3 = crouch, 4 = fall death.",
        "# fall damage ints (binary-searched original flip points): " + damage_note,
    ]
    captures = []
    for row in rows:
        capture = Oracle(row).run()
        captures.append((row, capture))
        lines.extend(row_lines(row, capture))

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8")
        print("captured %d rows -> %s" % (len(rows), VECTORS))
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen path-reach vectors drifted")
        print("frozen path-reach vectors match")

    for row, capture in captures:
        print("%-24s status=%d traces=%d start=(%g,%g,%g) flag=%d" % (
            row["name"], capture["status"], len(capture["rays"]),
            capture["start"][0], capture["start"][1], capture["start"][2],
            capture["flag"]))


if __name__ == "__main__":
    IMAGE = b""
    main()
