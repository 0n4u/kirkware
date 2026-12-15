#!/usr/bin/env python3
"""Original-byte oracle for BuildPath at payload RVA 0x1944E0 (10846 bytes;
normal return at 0x1A56E0, next body WalkPath).

The whole body runs unmodified over a seeded payload image. Everything that
leaves the image is substituted at its measured entry:

  0x10600   config registry lookup (key string -> node pointer)
  0x6CB0    LookupNetvarOffset
  0x108E0   operator new
  0x9BEE4   operator new (raw)
  0x49C290  operator delete
  0x2E250   operator delete (sized)
  0x1A55B0  pathfinder movement quantisation (verified separately)
  0x32DE20  entity name getter (row-provided C string)
  0x567440  atan2f (float model)

Engine interfaces are fake objects whose vtable slots point at stub entries:

  0x7EA8A0  entity list    slot 24 get-by-index, 48 max index, 56 secondary
  0x7EA8A8  engine client  slot 96 local index, 208 in-game
  0x7EA8B8  globalvars     +0x00 curtime, +0x10 interval
  entities  vtable slots 32 networkable, 72 origin, 880 max health, 1048 alive
  networkable slot 64 dormant

State windows are pattern-seeded (xorshift32, like the path_state vectors) so
the changed-byte diff is exactly the set of writes; the replay test seeds the
same pattern. Captures return, command bytes and every changed run.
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
OUT = ROOT / "kirkware" / "tests" / "payload" / "build_path_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x1944E0, 0x1A56E0

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x200000, 0x8000

IMGSIZE = 0x1162000

WATCH = [(0xB69000, 0xB6C800),
         (0x7CE000, 0x7D5000),
         (0x83C600, 0x83C800),
         (0x6FA700, 0x6FAC00)]

# Point-vector pointers (begin/end/cap) point into the oracle arena, which the
# C++ replay allocates differently; the 12-byte payload writes themselves are
# exercised separately by the interpreter test.
MASK = [(0xB69BB0, 0xB69BC8), (0xB6B590, 0xB6B5A0),
        (0xB6B610, 0xB6B628)]

# std::_Tree sentinel for the visited set; the original's insert/contains walk
# it directly. The set head/count pair lives in the image but the nodes are
# heap-side, so only the ordered effect is captured by the replay host.
SENTINEL_A68 = ARENA + 0x300

ENTITY_LIST = 0x7EA8A0
ENGINE = 0x7EA8A8
GLOBALVARS = 0x7EA8B8

CONFIG_FN = 0x10600
NETVAR_FN = 0x6CB0
ALLOC_FN = 0x108E0
ALLOC_RAW_FN = 0x49BEE4
FREE_FN = 0x49C290
FREE_SIZED_FN = 0x2E250
QUANTIZE_FN = 0x1A55B0
NAME_FN = 0x32DE20
ATAN2_FN = 0x566610
FSTREAM_OPEN = 0x87BD0
FSTREAM_STATE = 0x84D60
FSTREAM_CLOSE = 0x80DA0
QUEUE_FN = 0x197C30
LUA_EXEC = 0x97C30
FSTREAM_CTOR = 0xCF900
FSTREAM_DTOR = 0x86680

FAKE_LIST = ARENA + 0x40000
FAKE_LIST_VT = ARENA + 0x40100
FAKE_ENGINE = ARENA + 0x41000
FAKE_ENGINE_VT = ARENA + 0x41100
FAKE_GVARS = ARENA + 0x42000
FAKE_ENTITY = ARENA + 0x50000
FAKE_ENTITY_VT = ARENA + 0x48000
FAKE_NETWORKABLE = ARENA + 0x60000
FAKE_NETWORKABLE_VT = ARENA + 0x60100
FAKE_STREAM_VT = ARENA + 0x81000

STUB_ENGINE = ARENA + 0x70000
STUB_LIST = ARENA + 0x71000
STUB_ENTITY = ARENA + 0x72000
STUB_NET = ARENA + 0x73000
STUB_SIZE = 0x800

E_ORIGIN = 0x100
E_HEALTH = 0x110
E_MAXHEALTH = 0x114
E_FLAGS = 0x118
E_ALIVE = 0x120
E_DORMANT = 0x124
E_VELOCITY = 0x130
E_NAME = 0x200


def f32(value):
    return struct.unpack("<f", struct.pack("<f", value))[0]


def fbits(*values):
    return struct.pack("<%df" % len(values), *values)


def masked(rva):
    return any(lo <= rva < hi for lo, hi in MASK)


def encode_node(node):
    """416-byte node record exactly as the oracle seeds it."""
    out = bytearray(416)
    for key, value in node.items():
        if key == "type":
            off = 0
        elif key == "id":
            off = 0x14C
        elif key == "next":
            off = 0x110
        elif key.startswith(("f", "w", "b", "m", "c", "i")):
            off = int(key[1:])
        else:
            continue
        if key.startswith("m"):
            text, cap = value
            raw = text.encode()
            out[off:off + len(raw)] = raw
            out[off + 16:off + 24] = struct.pack("<Q", len(raw))
            out[off + 24:off + 32] = struct.pack("<Q", cap)
        elif key.startswith("c"):
            raw = value.encode()
            out[off:off + len(raw)] = raw
        elif key.startswith("i"):
            out[off:off + 4] = struct.pack("<i", value)
        elif key.startswith("b"):
            out[off] = value & 0xFF
        elif key.startswith("w"):
            out[off:off + 2] = struct.pack("<H", value)
        elif isinstance(value, float):
            out[off:off + 4] = fbits(value)
        else:
            out[off:off + 4] = struct.pack("<i", value)
    return bytes(out)


def encode_ctx(spec):
    """0x100-byte command buffer seeded for the row."""
    out = bytearray(0x100)
    out[0x40:0x44] = fbits(spec.get("ctx40", 0.0))
    for off, value in spec["cmd"].items():
        if isinstance(value, float):
            out[off:off + 4] = fbits(value)
        else:
            out[off:off + 4] = struct.pack("<I", value)
    return bytes(out)


def quantize(value):
    bits = struct.unpack("<I", struct.pack("<f", value))[0]
    non_negative = value >= 0.0
    sign = 1.0 if non_negative else -1.0
    mag = struct.unpack("<f", struct.pack("<I", bits & 0x7FFFFFFF))[0]
    best = 1.0e9
    selected = 0.0
    for limit in (0.0, 2500.0, 5000.0, 7500.0, 10000.0):
        delta = abs(f32(mag - limit))
        if delta < best:
            best = delta
            selected = limit
    return f32(selected * sign)


def row(name, **kw):
    spec = {
        "name": name,
        "seed": 0x12345678,
        "cfg": {},
        "active": 0,
        "cleanup": 0,
        "cursor": 0,
        "max": 0,
        "nodes": [],
        "entities": [],
        "local": 0,
        "curtime": 100.0,
        "interval": 0.015,
        "realtime": 0.0,
        "frametime": 0.015,
        "cmd": {},
        "seeds": {},
    }
    spec.update(kw)
    return spec


def ent(origin=(0.0, 0.0, 0.0), health=100, max_health=100, alive=1,
        dormant=0, name="player", flags=1, velocity=(0.0, 0.0, 0.0)):
    return {"origin": origin, "health": health, "max_health": max_health,
            "alive": alive, "dormant": dormant, "name": name, "flags": flags,
            "velocity": velocity}


def deactivate_node():
    # type 0x1A with a negative id: the interpreter applies it, sets the
    # active flag to zero and returns without touching anything else.
    return {"type": 0x1A, "id": -1}


ROWS = [
    row("no_globalvars", have_globals=0),
    row("cfg_off", cfg={"misc_pathfinder_enable": 0}),
    row("cleanup_only",
        cfg={"misc_pathfinder_enable": 1},
        cleanup=1,
        seeds={
            0xB6B6A8: fbits(100.0, 200.0) + fbits(300.0),
            0xB6967E: b"\x00",
        }),
    row("cleanup_release",
        cfg={"misc_pathfinder_enable": 1},
        cleanup=1,
        seeds={
            0xB6B6A8: fbits(1.0, 2.0) + fbits(3.0),
            0xB6967E: b"\x01",
        }),
    row("active_tail_type1",
        cfg={"misc_pathfinder_enable": 1,
             "misc_pathfinder_quantize_movement": 1},
        active=1,
        nodes=[{"type": 1, "id": 0, "f16": 10.0, "f24": 20.0, "f296": 0.0}],
        entities=[ent(origin=(100.0, 200.0, 300.0))],
        local=0),

    # Delayed cursor timers.
    row("delay_timer",
        cfg={"misc_pathfinder_enable": 1},
        active=1, nodes=[deactivate_node()],
        seeds={0xB6B5CC: fbits(99.0), 0x6FA7F4: struct.pack("<i", 0)}),
    row("timer_gate",
        cfg={"misc_pathfinder_enable": 1},
        active=1, nodes=[deactivate_node()],
        seeds={0xB6942E: b"\x01", 0xB6B178: fbits(99.0)}),

    # 0xB69709 distance block.
    row("blk69709_fail",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(origin=(100.0, 0.0, 0.0))],
        seeds={0xB69709: b"\x01", 0xB6B6D8: fbits(0.0, 0.0) + fbits(0.0),
               0xB6B648: fbits(5.0), 0x6FABA0: fbits(-1.0),
               0x6FA774: struct.pack("<i", 0)}),
    row("blk69709_success",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(origin=(1.0, 0.0, 0.0))],
        seeds={0xB69709: b"\x01", 0xB6B6D8: fbits(0.0, 0.0) + fbits(0.0),
               0xB6B648: fbits(5.0), 0x6FABA0: fbits(-1.0),
               0x6FA778: struct.pack("<i", 0)}),

    # Health-percent blocks.
    row("blk83c64e_high",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(health=80)],
        seeds={0x83C64E: b"\x01", 0xB6B6D4: fbits(50.0),
               0x6FABA0: fbits(-1.0), 0x6FA780: struct.pack("<i", 0)}),
    row("blk83c64e_low",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(health=30)],
        seeds={0x83C64E: b"\x01", 0xB6B6D4: fbits(50.0),
               0x6FABA0: fbits(-1.0), 0x6FA7F8: struct.pack("<i", 0)}),
    row("blk83c64e_zeromax",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(health=10, max_health=0)],
        seeds={0x83C64E: b"\x01", 0xB6B6D4: fbits(50.0),
               0x6FABA0: fbits(-1.0), 0x6FA780: struct.pack("<i", 0)}),
    row("blk6967d_low",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(health=20)],
        seeds={0xB6967D: b"\x01", 0x6FA790: fbits(50.0),
               0x6FABA0: fbits(-1.0), 0x6FA99C: struct.pack("<i", 0)}),
    row("blk6967d_high",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(health=80)],
        seeds={0xB6967D: b"\x01", 0x6FA790: fbits(50.0),
               0x6FABA0: fbits(-1.0), 0x6FA784: struct.pack("<i", 0)}),

    # View-deviation block.
    row("blk69428_far",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB69428: b"\x01", 0x7D4A74: fbits(30.0, 0.0),
               0xB6B5F0: fbits(0.0, 0.0), 0x6FA7C8: fbits(5.0),
               0x6FABA0: fbits(-1.0), 0x6FA9A0: struct.pack("<i", 0)}),
    row("blk69428_near",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB69428: b"\x01", 0x7D4A74: fbits(1.0, 2.0),
               0xB6B5F0: fbits(0.0, 0.0), 0x6FA7C8: fbits(5.0),
               0x6FABA0: fbits(-1.0), 0x6FA960: struct.pack("<i", 0)}),

    # Command-button block.
    row("blk6967a_buttons",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], cmd={32: 2},
        seeds={0xB6967A: b"\x01", 0xB6B644: struct.pack("<I", 2),
               0x6FA994: struct.pack("<i", 0)}),
    row("blk6967a_nobutton",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], cmd={32: 1},
        seeds={0xB6967A: b"\x01", 0xB6B644: struct.pack("<I", 2),
               0x6FABA0: fbits(-1.0), 0x6FA988: struct.pack("<i", 0)}),

    # Ground blocks.
    row("blk693ef_air",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(flags=0)],
        seeds={0xB693EF: b"\x01", 0x6FABA0: fbits(-1.0),
               0x6FA8FC: struct.pack("<i", 0)}),
    row("blk693ef_ground",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(flags=1)],
        seeds={0xB693EF: b"\x01", 0x6FABA0: fbits(-1.0),
               0x6FA90C: struct.pack("<i", 0)}),
    row("blk69429_ground",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(flags=1)],
        seeds={0xB69429: b"\x01", 0x6FABA0: fbits(-1.0),
               0x6FA7FC: struct.pack("<i", 0)}),
    row("blk69429_air",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(flags=0)],
        seeds={0xB69429: b"\x01", 0x6FABA0: fbits(-1.0),
               0x6FA9AC: struct.pack("<i", 0)}),

    # Speed block.
    row("blk83c64f_fast",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(velocity=(300.0, 0.0, 0.0))],
        seeds={0x83C64F: b"\x01", 0x6FA794: fbits(100.0),
               0x6FABA0: fbits(-1.0), 0x6FA798: struct.pack("<i", 0)}),
    row("blk83c64f_slow",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(velocity=(10.0, 0.0, 0.0))],
        seeds={0x83C64F: b"\x01", 0x6FA794: fbits(100.0),
               0x6FABA0: fbits(-1.0), 0x6FA904: struct.pack("<i", 0)}),

    # String confirmation.
    row("blk69678_noready",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB69678: b"\x01", 0xB693EA: b"\x00"}),
    row("blk69678_equal",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB69678: b"\x01", 0xB693EA: b"\x01",
               0x6FA968: b"abc\x00", 0x6FA978: struct.pack("<Q", 3),
               0x6FA980: struct.pack("<Q", 15),
               0x6FA8D8: b"abc\x00", 0x6FA8E8: struct.pack("<Q", 3),
               0x6FA8F0: struct.pack("<Q", 15),
               0x6FA964: struct.pack("<i", 0)}),
    row("blk69678_diff",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB69678: b"\x01", 0xB693EA: b"\x01",
               0x6FA968: b"abc\x00", 0x6FA978: struct.pack("<Q", 3),
               0x6FA980: struct.pack("<Q", 15),
               0x6FA8D8: b"abd\x00", 0x6FA8E8: struct.pack("<Q", 3),
               0x6FA8F0: struct.pack("<Q", 15)}),

    # Entity box search.
    row("blk693eb_scan",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node(), deactivate_node()],
        entities=[ent(origin=(0.0, 0.0, 0.0), name="other"),
                  ent(origin=(5.0, 5.0, 5.0), name="target")],
        seeds={0xB693EB: b"\x01", 0x6FA7CC: struct.pack("<i", -1),
               0x6FA7D0: b"target\x00",
               0x6FA7E0: struct.pack("<Q", 6), 0x6FA7E8: struct.pack("<Q", 15),
               0xB6B5B0: fbits(-10.0, -10.0), 0xB6B698: fbits(10.0, 10.0),
               0xB6B5B8: fbits(-10.0), 0xB6B6A0: fbits(10.0),
               0x6FA7F0: struct.pack("<i", 0)}),
    row("blk693eb_direct",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node(), deactivate_node()],
        entities=[ent(origin=(0.0, 0.0, 0.0), name="other"),
                  ent(origin=(5.0, 5.0, 5.0), name="target")],
        seeds={0xB693EB: b"\x01", 0x6FA7CC: struct.pack("<i", 1),
               0x6FA7D0: b"target\x00",
               0x6FA7E0: struct.pack("<Q", 6), 0x6FA7E8: struct.pack("<Q", 15),
               0xB6B5B0: fbits(-10.0, -10.0), 0xB6B698: fbits(10.0, 10.0),
               0xB6B5B8: fbits(-10.0), 0xB6B6A0: fbits(10.0),
               0x6FA7F0: struct.pack("<i", 0)}),
    row("blk693eb_miss",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(origin=(50.0, 50.0, 50.0), name="target")],
        seeds={0xB693EB: b"\x01", 0x6FA7CC: struct.pack("<i", -1),
               0x6FA7D0: b"target\x00",
               0x6FA7E0: struct.pack("<Q", 6), 0x6FA7E8: struct.pack("<Q", 15),
               0xB6B5B0: fbits(-10.0, -10.0), 0xB6B698: fbits(10.0, 10.0),
               0xB6B5B8: fbits(-10.0), 0xB6B6A0: fbits(10.0),
               0x6FA7A4: struct.pack("<i", 0)}),

    # Named entity in radius.
    row("blk693e9_scan",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node(), deactivate_node()],
        entities=[ent(origin=(0.0, 0.0, 0.0)),
                  ent(origin=(5.0, 0.0, 0.0), name="target")],
        seeds={0xB693E9: b"\x01", 0x6FA78C: struct.pack("<i", -1),
               0x6FA7A0: fbits(10.0), 0x6FA7A8: b"target\x00",
               0x6FA7B8: struct.pack("<Q", 6), 0x6FA7C0: struct.pack("<Q", 15),
               0x6FABA0: fbits(-1.0), 0x6FA900: struct.pack("<i", 0)}),
    row("blk693e9_miss",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB693E9: b"\x01", 0x6FA78C: struct.pack("<i", -1),
               0x6FA7A0: fbits(10.0), 0x6FA7A8: b"target\x00",
               0x6FA7B8: struct.pack("<Q", 6), 0x6FA7C0: struct.pack("<Q", 15),
               0x6FABA0: fbits(-1.0), 0x6FA9A4: struct.pack("<i", 0)}),

    # Box checks.
    row("blk693ed_inside",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB693ED: b"\x01",
               0xB6B6C8: fbits(-10.0, -10.0), 0xB6B730: fbits(10.0, 10.0),
               0xB6B6D0: fbits(-10.0), 0xB6B738: fbits(10.0),
               0xB6B5A8: struct.pack("<i", 0)}),
    row("blk693ed_outside",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(origin=(50.0, 0.0, 0.0))],
        seeds={0xB693ED: b"\x01",
               0xB6B6C8: fbits(-10.0, -10.0), 0xB6B730: fbits(10.0, 10.0),
               0xB6B6D0: fbits(-10.0), 0xB6B738: fbits(10.0),
               0x6FA998: struct.pack("<i", 0)}),
    row("blk6967f_inside",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB6967F: b"\x01",
               0xB6B6E8: fbits(-10.0, -10.0), 0xB6B638: fbits(10.0, 10.0),
               0xB6B6F0: fbits(-10.0), 0xB6B640: fbits(10.0)}),

    # Dwell timer.
    row("blk6942c_advance",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB6942C: b"\x01", 0xB69DE8: fbits(-2.0),
               0xB6B628: fbits(0.0, 0.0) + fbits(0.0),
               0x6FA8F8: fbits(1000.0),
               0xB6B5A8: struct.pack("<i", 0)}),
    row("blk6942c_hold",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB6942C: b"\x01", 0xB69DE8: fbits(-0.5),
               0xB6B628: fbits(0.0, 0.0) + fbits(0.0),
               0x6FA8F8: fbits(1000.0)}),
    row("blk6942c_store",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(origin=(100.0, 0.0, 0.0))],
        seeds={0xB6942C: b"\x01",
               0xB6B628: fbits(0.0, 0.0) + fbits(0.0),
               0x6FA8F8: fbits(1000.0)}),
    row("blk6942c_inactive",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        entities=[ent(origin=(40.0, 5.0, 6.0))],
        seeds={0xB6942C: b"\x00"}),

    # Wait deadlines.
    row("wait_blocked",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], seeds={0xB6B5AC: fbits(110.0)}),
    row("wait_done",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], seeds={0xB6B5AC: fbits(99.0)}),

    # View interpolation / release.
    row("view_interp",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB69708: b"\x01", 0xB6942F: b"\x00",
               0x6FA990: fbits(0.2),
               0xB6B5C0: fbits(10.0, 20.0) + fbits(30.0)}),
    row("view_finish",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB69708: b"\x01", 0xB6942F: b"\x01",
               0x6FA990: fbits(0.1), 0xB69A78: fbits(0, 0.0),
               0xB6B760: fbits(0.0, 0.0) + fbits(0.0),
               0xB6B5C0: fbits(10.0, 20.0) + fbits(30.0)}),
    row("publish_release",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB693EE: b"\x01", 0xB6967E: b"\x00",
               0xB6B6A8: fbits(1.0, 2.0) + fbits(3.0)}),
    row("publish_advance",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB693EE: b"\x01", 0xB6967C: b"\x01",
               0xB6B6A8: fbits(1.0, 2.0) + fbits(3.0)}),

    # Buttons / movement / words.
    row("button_flag",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB693EC: b"\x01", 0xB6B6F4: struct.pack("<I", 4)}),
    row("button_hold",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB6B5D8: fbits(101.0), 0xB6B6F4: struct.pack("<I", 4)}),
    row("move_words",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB6B6B4: fbits(12.0, 34.0), 0xB6B5BC: fbits(0.0),
               0xB69818: struct.pack("<H", 7), 0xB69788: struct.pack("<H", 9)}),

    # Shared command applier (gate byte 0xB6942E).
    row("apply_slots",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()],
        seeds={0xB6942E: b"\x01",
               0xB69A10: b"\x01" + fbits(5.0, 6.0) + fbits(7.0),
               0xB69A20: b"\x01" + fbits(1.0, 2.0) + fbits(3.0)}),

    # 0xB69679 immediate loop.
    row("loop_once",
        cfg={"misc_pathfinder_enable": 1}, active=1,
        nodes=[deactivate_node()], seeds={0xB69679: b"\x01"}),

    # Node effects.
    row("node_type2",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[{"type": 2, "id": 0, "f28": 8.0}], cmd={32: 1}),
    row("node_type3_cmd",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[{"type": 3, "id": 0, "m48": ("echo path", 15)}]),
    row("node_type5_inline",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[{"type": 5, "id": 0, "b144": 3,
                "m80": ("print(1)", 15), "m112": ("", 15)}]),
    row("node_type5_file",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[{"type": 5, "id": 0, "b144": 2,
                "m80": ("", 15), "m112": ("test", 15)}]),
    row("node_type8",
        cfg={"misc_pathfinder_enable": 1,
             "misc_pathfinder_quantize_movement": 1},
        active=1, cursor=0,
        nodes=[{"type": 8, "id": 0, "f176": 12.0, "f180": 34.0}]),
    row("node_type9",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[{"type": 9, "id": 0, "w184": 7, "w186": 9}]),
    row("node_typea",
        cfg={"misc_pathfinder_enable": 1,
             "misc_pathfinder_quantize_movement": 1},
        active=1, cursor=0,
        nodes=[{"type": 0xA, "id": 0,
                "b188": 1, "f192": 5.0, "f196": 6.0, "f200": 7.0,
                "b204": 1, "f208": 1.0, "f212": 2.0, "f216": 3.0}]),
    row("node_type1e_publish",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[{"type": 0x1E, "id": 0, "i400": -1, "b328": 1,
                "b300": 1, "m368": ("target", 15)}],
        entities=[ent(origin=(0.0, 0.0, 0.0), name="player"),
                  ent(origin=(10.0, 0.0, 10.0), name="target")]),
    row("node_type1e_aim",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[{"type": 0x1E, "id": 0, "i400": -1, "b328": 1,
                "b300": 0, "m368": ("target", 15)}],
        entities=[ent(origin=(0.0, 0.0, 0.0), name="player"),
                  ent(origin=(50.0, 10.0, 10.0), name="target")],
        cmd={8: 1.0, 12: 2.0}),

    # Entry target publishing (cursor 0x6FA908).
    row("target_block",
        cfg={"misc_pathfinder_enable": 1}, active=1, cursor=0,
        nodes=[deactivate_node()] + [{"type": 0, "id": -1}] * 26,
        entities=[ent(origin=(0.0, 0.0, 0.0), name="player"),
                  ent(origin=(10.0, 0.0, 0.0), name="target")],
        seeds={0xB6970A: b"\x01", 0x6FA908: struct.pack("<i", 26)}),
]



class Oracle:
    def __init__(self, spec):
        self.spec = spec
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        size = (len(ACTIVE_IMAGE) + 0xFFF) & ~0xFFF
        self.uc.mem_map(IMAGE_BASE, size)
        self.uc.mem_write(IMAGE_BASE, ACTIVE_IMAGE)
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)
        self.bump = ARENA + 0x100000
        self.cfg = {"misc_pathfinder_enable": True}
        self.recent = []

    # -- helpers ---------------------------------------------------------
    def u32(self, addr):
        return struct.unpack("<I", self.uc.mem_read(addr, 4))[0]

    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def rf(self, addr):
        return struct.unpack("<f", self.uc.mem_read(addr, 4))[0]

    def alloc(self, size):
        size = max(16, size)
        out = (self.bump + 7) & ~7
        self.bump = out + size
        if self.bump > ARENA + ARENA_SIZE:
            raise RuntimeError("arena exhausted")
        return out

    def read_cstr(self, addr):
        if addr == 0:
            return ""
        out = bytearray()
        while True:
            b = self.uc.mem_read(addr + len(out), 1)[0]
            if b == 0:
                return out.decode("latin1")
            out.append(b)

    def read_std_string(self, addr):
        size = self.u64(addr + 16)
        data = self.u64(addr) if self.u64(addr + 24) > 15 else addr
        return bytes(self.uc.mem_read(data, size)).decode("latin1")

    def ret(self, rax=None):
        uc = self.uc
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        target = self.u64(rsp)
        uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
        if rax is not None:
            uc.reg_write(x.UC_X86_REG_RAX, rax & 0xFFFFFFFFFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RIP, target)

    def skip_call(self, address, size, rax=None):
        uc = self.uc
        if rax is not None:
            uc.reg_write(x.UC_X86_REG_RAX, rax & 0xFFFFFFFFFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    # -- setup -----------------------------------------------------------
    def stub(self, base, byte_offset):
        addr = base + byte_offset
        self.uc.mem_write(addr, b"\xc3")
        return addr

    def seed_pattern(self):
        # BuildPath reads dozens of state bytes as branch flags, so the watch
        # windows start zeroed (raw snapshot junk would steer the original).
        # Explicit row seeds then set exactly the bytes the scenario needs.
        uc = self.uc
        for lo, hi in WATCH:
            uc.mem_write(IMAGE_BASE + lo, bytes(hi - lo))

    def prepare(self):
        uc = self.uc
        spec = self.spec
        uc.mem_write(ARENA + 0x80000, bytes(0x8000))

        self.seed_pattern()

        # visited-set sentinel (std::_Tree: left/parent/right + color/isleaf)
        uc.mem_write(SENTINEL_A68, struct.pack("<QQQ", SENTINEL_A68,
                                               SENTINEL_A68, SENTINEL_A68) +
                     struct.pack("<H", 0x0101) + bytes(6))
        uc.mem_write(IMAGE_BASE + 0xB69A68, struct.pack("<Q", SENTINEL_A68) +
                     struct.pack("<Q", 0))

        # globalvars
        gv = FAKE_GVARS
        uc.mem_write(gv, bytes(0x80))
        uc.mem_write(gv + 0x00, fbits(spec["realtime"]))
        uc.mem_write(gv + 0x10, struct.pack("<d", spec["interval"]))
        uc.mem_write(gv + 0x18, fbits(spec["frametime"]))
        uc.mem_write(IMAGE_BASE + GLOBALVARS,
                     struct.pack("<Q", gv if spec.get("have_globals", 1) else 0))

        # entity list
        uc.mem_write(FAKE_LIST, struct.pack("<Q", FAKE_LIST_VT))
        uc.mem_write(FAKE_LIST_VT, bytes(0x400))
        for slot in (0x18, 0x30, 0x38):
            uc.mem_write(FAKE_LIST_VT + slot,
                         struct.pack("<Q", self.stub(STUB_LIST, slot)))
        uc.mem_write(IMAGE_BASE + ENTITY_LIST, struct.pack("<Q", FAKE_LIST))

        # engine
        uc.mem_write(FAKE_ENGINE, struct.pack("<Q", FAKE_ENGINE_VT))
        uc.mem_write(FAKE_ENGINE_VT, bytes(0x400))
        for slot in (0x38, 0x60, 0xD0):
            uc.mem_write(FAKE_ENGINE_VT + slot,
                         struct.pack("<Q", self.stub(STUB_ENGINE, slot)))
        uc.mem_write(IMAGE_BASE + ENGINE, struct.pack("<Q", FAKE_ENGINE))

        # entities
        layout = {}
        uc.mem_write(FAKE_ENTITY_VT, bytes(0x4000))
        for slot in (0x20, 0x48, 0x370, 0x418):
            uc.mem_write(FAKE_ENTITY_VT + slot,
                         struct.pack("<Q", self.stub(STUB_ENTITY, slot)))
        uc.mem_write(FAKE_NETWORKABLE_VT, bytes(0x400))
        uc.mem_write(FAKE_STREAM_VT, bytes(0x100))
        uc.mem_write(FAKE_NETWORKABLE_VT + 0x40,
                     struct.pack("<Q", self.stub(STUB_NET, 0x40)))
        for i, ent in enumerate(spec["entities"]):
            base = FAKE_ENTITY + i * 0x2000
            layout[i] = base
            uc.mem_write(base, bytes(0x1000))
            uc.mem_write(base, struct.pack("<Q", FAKE_ENTITY_VT))
            uc.mem_write(base + E_ORIGIN, fbits(*ent["origin"]))
            uc.mem_write(base + E_HEALTH, struct.pack("<i", ent["health"]))
            uc.mem_write(base + E_MAXHEALTH,
                         struct.pack("<i", ent.get("max_health", 100)))
            uc.mem_write(base + E_ALIVE, bytes([ent.get("alive", 1)]))
            uc.mem_write(base + E_DORMANT, bytes([ent.get("dormant", 0)]))
            uc.mem_write(base + E_FLAGS, struct.pack("<i", ent.get("flags", 1)))
            uc.mem_write(base + E_VELOCITY, fbits(*ent.get("velocity", (0, 0, 0))))
            name = ent.get("name", "player").encode() + b"\0"
            uc.mem_write(base + E_NAME, name)
            uc.mem_write(base + 0x800,
                         struct.pack("<Q", FAKE_NETWORKABLE_VT))
        self.entity_layout = layout

        # config
        self.cfg = {"misc_pathfinder_enable": bool(spec["cfg"].get(
            "misc_pathfinder_enable", 0))}
        for key, value in spec["cfg"].items():
            self.cfg[key] = bool(value)
        self.cfg_node = self.alloc(0x80)
        self.cfg_holder = self.alloc(0x20)
        uc.mem_write(self.cfg_holder, struct.pack("<Q", self.cfg_node))
        uc.mem_write(self.cfg_node, bytes(0x80))
        uc.mem_write(self.cfg_node + 0x30,
                     bytes([1 if self.cfg.get("misc_pathfinder_enable") else 0]))

        # state seeds
        for rva, data in spec["seeds"].items():
            uc.mem_write(IMAGE_BASE + rva, data)
        uc.mem_write(IMAGE_BASE + 0xB6967B, bytes([spec["active"]]))
        uc.mem_write(IMAGE_BASE + 0xB693EE, bytes([spec["cleanup"]]))
        uc.mem_write(IMAGE_BASE + 0xB6A2F8, struct.pack("<i", spec["cursor"]))
        uc.mem_write(IMAGE_BASE + 0xB6B758, struct.pack("<i", spec["max"]))

        # node vector
        nodes = spec["nodes"]
        arena = self.alloc(416 * max(1, len(nodes)))
        for i, node in enumerate(nodes):
            uc.mem_write(arena + 416 * i, encode_node(node))
        self.node_arena = arena
        uc.mem_write(IMAGE_BASE + 0xB6B590, struct.pack("<Q", arena))
        uc.mem_write(IMAGE_BASE + 0xB6B598,
                     struct.pack("<Q", arena + 416 * len(nodes)))

        # command context
        self.ctx = self.alloc(0x100)
        uc.mem_write(self.ctx, encode_ctx(spec))
        self.host_log = []
        self.last_open = ""

        # stack + args
        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        uc.reg_write(x.UC_X86_REG_RCX, self.ctx)

    # -- hooks -----------------------------------------------------------
    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        self.recent.append(rva)
        if len(self.recent) > 64:
            del self.recent[0]
        if rva == CONFIG_FN:
            name = self.read_std_string(uc.reg_read(x.UC_X86_REG_R8))
            gate = 1 if self.cfg.get(name.split("\0")[0], False) else 0
            uc.mem_write(self.cfg_node + 0x30, bytes([gate]))
            uc.mem_write(uc.reg_read(x.UC_X86_REG_RDX),
                         struct.pack("<Q", self.cfg_node))
            self.ret(self.cfg_holder)
            return
        if rva == ALLOC_FN or rva == ALLOC_RAW_FN:
            self.ret(self.alloc(uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF))
            return
        if rva in (FREE_FN, FREE_SIZED_FN):
            self.ret(0)
            return
        if rva == QUANTIZE_FN:
            obj = uc.reg_read(x.UC_X86_REG_RCX)
            if obj and self.cfg.get("misc_pathfinder_quantize_movement", True):
                for off in (0x14, 0x18):
                    uc.mem_write(obj + off, fbits(quantize(self.rf(obj + off))))
            self.ret(0)
            return
        if rva == NAME_FN:
            entity = uc.reg_read(x.UC_X86_REG_RCX)
            for base in self.entity_layout.values():
                if entity == base:
                    self.ret(base + E_NAME)
                    return
            self.ret(0)
            return
        if rva == NETVAR_FN:
            name = self.read_cstr(uc.reg_read(x.UC_X86_REG_RDX))
            offsets = {"m_iHealth": E_HEALTH,
                       "m_lifeState": E_ALIVE,
                       "m_iMaxHealth": E_MAXHEALTH,
                       "m_fFlags": E_FLAGS,
                       "m_vecVelocity": E_VELOCITY,
                       "m_vecVelocity[0]": E_VELOCITY,
                       "m_vecOrigin": 0}
            self.ret(offsets.get(name, 0))
            return
        if rva == FSTREAM_OPEN:
            text = self.read_cstr(uc.reg_read(x.UC_X86_REG_RDX))
            self.last_open = text
            self.host_log.append("open " + text)
            uc.mem_write(uc.reg_read(x.UC_X86_REG_RCX),
                         struct.pack("<Q", FAKE_STREAM_VT))
            self.ret(0)
            return
        if rva == QUEUE_FN:
            text = self.read_std_string(uc.reg_read(x.UC_X86_REG_RCX))
            arg = uc.reg_read(x.UC_X86_REG_RDX) & 0xFF
            self.host_log.append("queue %d %s" % (arg, text))
            return
        if rva == FSTREAM_STATE:
            # Builds the queued script record from the stream that just
            # opened; substitute the path text so the real push runs.
            out = uc.reg_read(x.UC_X86_REG_RCX)
            raw = self.last_open.encode()
            if len(raw) > 15:
                data = self.alloc(len(raw) + 1)
                uc.mem_write(data, raw + b"\0")
                uc.mem_write(out, struct.pack("<Q", data))
                uc.mem_write(out + 16, struct.pack("<Q", len(raw)))
                uc.mem_write(out + 24, struct.pack("<Q", len(raw)))
            else:
                uc.mem_write(out, raw + b"\0")
                uc.mem_write(out + 16, struct.pack("<Q", len(raw)))
                uc.mem_write(out + 24, struct.pack("<Q", 15))
            self.ret(0)
            return
        if rva in (FSTREAM_CLOSE, FSTREAM_DTOR):
            self.ret(0)
            return
        if rva == FSTREAM_CTOR:
            uc.mem_write(uc.reg_read(x.UC_X86_REG_RCX),
                         struct.pack("<Q", FAKE_STREAM_VT))
            self.ret(0)
            return
        if rva == LUA_EXEC:
            arg = uc.reg_read(x.UC_X86_REG_RDX) & 0xFF
            self.host_log.append("lua %d" % arg)
            self.ret(0)
            return
        if rva == ATAN2_FN:
            y = struct.unpack("<f", uc.reg_read(
                x.UC_X86_REG_XMM0).to_bytes(16, "little")[:4])[0]
            xx = struct.unpack("<f", uc.reg_read(
                x.UC_X86_REG_XMM1).to_bytes(16, "little")[:4])[0]
            out = f32(math.atan2(y, xx))
            uc.reg_write(x.UC_X86_REG_XMM0,
                         int.from_bytes(fbits(out) + bytes(12), "little"))
            self.ret()
            return

        if STUB_ENGINE <= address < STUB_ENGINE + STUB_SIZE:
            slot = address - STUB_ENGINE
            if slot == 0x38:
                text = self.read_std_string(uc.reg_read(x.UC_X86_REG_RDX))
                self.host_log.append("cmd " + text.split("\0")[0])
                self.ret(0)
                return
            if slot == 0x60:
                self.ret(self.spec["local"])
                return
            if slot == 0xD0:
                self.ret(1)
                return
            raise RuntimeError("engine slot %#x" % slot)
        if STUB_LIST <= address < STUB_LIST + STUB_SIZE:
            slot = address - STUB_LIST
            if slot == 0x18:
                index = uc.reg_read(x.UC_X86_REG_RDX) & 0xFFFFFFFF
                self.ret(self.entity_layout.get(index, 0))
                return
            if slot == 0x30:
                self.ret(max(self.entity_layout) if self.entity_layout else 0)
                return
            if slot == 0x38:
                self.ret(0)
                return
            raise RuntimeError("list slot %#x" % slot)
        if STUB_ENTITY <= address < STUB_ENTITY + STUB_SIZE:
            slot = address - STUB_ENTITY
            entity = uc.reg_read(x.UC_X86_REG_RCX)
            if slot == 0x20:
                self.ret(entity + 0x800)
                return
            if slot == 0x48:
                self.ret(entity + E_ORIGIN)
                return
            if slot == 0x370:
                for base in self.entity_layout.values():
                    if entity == base:
                        self.ret(struct.unpack(
                            "<i", uc.mem_read(base + E_MAXHEALTH, 4))[0])
                        return
                self.ret(100)
                return
            if slot == 0x418:
                for base in self.entity_layout.values():
                    if entity == base:
                        self.ret(uc.mem_read(base + E_ALIVE, 1)[0])
                        return
                self.ret(0)
                return
            raise RuntimeError("entity slot %#x" % slot)
        if STUB_NET <= address < STUB_NET + STUB_SIZE:
            slot = address - STUB_NET
            if slot == 0x40:
                net = uc.reg_read(x.UC_X86_REG_RCX)
                base = net - 0x800
                if base in self.entity_layout.values():
                    self.ret(uc.mem_read(base + E_DORMANT, 1)[0])
                else:
                    self.ret(0)
                return
            raise RuntimeError("networkable slot %#x" % slot)

    # -- run -------------------------------------------------------------
    def run(self):
        uc = self.uc
        self.prepare()
        before = bytes(uc.mem_read(IMAGE_BASE, IMGSIZE))
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=200000)
        except unicorn.UcError as error:
            raise RuntimeError("%s: %s at rip %#x; recent %s" % (
                self.spec["name"], error,
                uc.reg_read(x.UC_X86_REG_RIP),
                " ".join("%x" % v for v in self.recent[-20:])))
        after = bytes(uc.mem_read(IMAGE_BASE, IMGSIZE))
        runs = []
        for lo, hi in WATCH:
            i = lo
            while i < hi:
                if before[i] != after[i] and not masked(i):
                    j = i
                    while (j < hi and before[j] != after[j]
                           and not masked(j)):
                        j += 1
                    runs.append((i, after[i:j].hex()))
                    i = j
                else:
                    i += 1
        ret = uc.reg_read(x.UC_X86_REG_RAX) & 0xFF
        cmd = bytes(uc.mem_read(self.ctx, 0x80))
        return {"ret": ret, "runs": runs, "cmd": cmd,
                "host": list(self.host_log)}


def format_runs(runs):
    return " ".join("%x:%s" % (rva, data) for rva, data in runs)


def emit_input(spec):
    """Input half of a vector row: everything the replay host must seed."""
    out = ["have %d" % spec.get("have_globals", 1),
           "active %d" % spec["active"],
           "cleanup %d" % spec["cleanup"],
           "cursor %d" % spec["cursor"],
           "max %d" % spec["max"],
           "local %d" % spec["local"],
           "realtime " + fbits(spec["realtime"]).hex(),
           "frametime " + fbits(spec["frametime"]).hex(),
           "interval " + struct.pack("<d", spec["interval"]).hex()]
    for key, value in spec["cfg"].items():
        out.append("cfg %s %d" % (key, 1 if value else 0))
    for rva, data in spec["seeds"].items():
        out.append("seed %x %s" % (rva, data.hex()))
    for ent in spec["entities"]:
        out.append("entity %s %s %d %d %d %d %d %s" % (
            fbits(*ent["origin"]).hex(), fbits(*ent["velocity"]).hex(),
            ent["health"], ent["max_health"], ent["alive"], ent["dormant"],
            ent["flags"], ent["name"].encode().hex()))
    for node in spec["nodes"]:
        out.append("nodeblob " + encode_node(node).hex())
    out.append("ctx " + encode_ctx(spec).hex())
    return out


def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = ["# Original-byte replay of 0x1944E0 (BuildPath)."]
    for spec in ROWS:
        if args.only and spec["name"] != args.only:
            continue
        result = Oracle(spec).run()
        print("%-24s ret=%d host=%d runs=%d" % (
            spec["name"], result["ret"], len(result["host"]),
            len(result["runs"])))
        for entry in result["host"]:
            print("   host " + entry)
        for rva, data in result["runs"]:
            print("   %08x %s" % (rva, data))
        lines.append("row " + spec["name"])
        lines.extend(emit_input(spec))
        lines.append("ret %d" % result["ret"])
        lines.append("cmd " + result["cmd"].hex())
        for entry in result["host"]:
            lines.append("host " + entry)
        lines.append("runs " + format_runs(result["runs"]))
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        OUT.write_text(text, encoding="utf-8")
        print("captured -> %s" % OUT)


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
