#!/usr/bin/env python3
"""Original-byte oracle for WalkPath at payload RVA 0x1A56E0 (5862 bytes,
[0x1A56E0, 0x1A6E50); next body TickPathfind 0x1A6E50).

The whole body runs unmodified over a seeded payload image. Everything that
leaves the image is substituted at its measured entry:

  0x1A2230  max-speed getter                         runs original
  0x7430    entity ground flag                       runs original
  0x7470    eye position                             runs original
  0x1A4D20  ClearGlobalState                         runs original
  0x2F4550  movement/angle clamp                     runs original
  0x29BF0   unordered_map clear (empty here)         runs original
  0x1A2400  reachability kernel                      row status per call site
  0x1A35E0  ground/step adjust                       row z per call site
  0x1A55B0  pathfinder movement quantisation         python model
  0x57020   pending-event vector copy                row arg records
  0xF400 / 0x10CE0 / 0xEAC0  MSVC string/vector glue no-op
  0x14CE20  fire event                               host log
  0xBC540   blocked/stuck dispatch                   host log
  0x192C60  interpreter                               host log
  0x194150  SelectRequestedTarget                     host log
  0x194210  path-finish helper                        host log
  0x10600   config registry lookup                    row config
  0x6CB0    LookupNetvarOffset                        field table
  0x108E0 / 0x49C290 / 0x9BE68 / 0x49BDFC             bump alloc / no-op
  0x566610 / 0x567440 / 0x4C2070                     atan2 / fmod seams
  0x569290 / 0x566ED0 / 0x5695E0                     sin / cos / sqrt seams

Engine interfaces are fake objects whose vtable slots point at stub entries:

  0x7EA8B8  globalvars  +0x10 curtime, +0x18 frametime, +0x28 interval
  0x7EA8A8  engine client (only the TLS cvar lookup path would use it)
  0x7EA8A0  entity list (not used by WalkPath)
  entities  vtable slots 72 origin, 1048 alive

The cl_forwardspeed ConVar is a fake object at an arena address; its XOR key
at +0x54 is pre-encoded so the body's decode yields the row speed. The three
cl_*speed caches used inside 0x2F4550 are seeded the same way. The TLS block
holds zero and the cache guard bytes are zero, so every guarded lookup skips
without touching the engine.

Path/walk/flag/aux vectors live in the arena; their pointer words are masked
from the changed-byte diff because the replay allocates them differently. The
walk-to-start reversal is captured separately as the final walk vector bytes.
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
OUT = ROOT / "kirkware" / "tests" / "payload" / "walk_path_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x1A56E0, 0x1A6E50

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x300000, 0x8000

IMGSIZE = 0x1162000

WATCH = [(0xB69000, 0xB6E900),
         (0x7CE000, 0x7D5000),
         (0x83C600, 0x83C800),
         (0x6FA700, 0x6FAC00)]

# Vector pointer words point into the arena; the replay allocates its vectors
# at different addresses. The pointed-to bytes are inputs except for the
# walk-to-start reversal, captured as `walkbuf`.
MASK = [(0xB69BB0, 0xB69BF8),   # walk / path / aux begin-end-cap
        (0xB69C58, 0xB69C70),   # flags begin-end-cap
        (0xB6B590, 0xB6B5A8),   # node vector begin-end-cap
        (0xB6B610, 0xB6B628)]   # queued script vector (BuildPath)

ENTITY_LIST = 0x7EA8A0
ENGINE = 0x7EA8A8
GLOBALVARS = 0x7EA8B8

CONFIG_FN = 0x10600
NETVAR_FN = 0x6CB0
ALLOC_FN = 0x108E0
FREE_FN = 0x49C290
QUANTIZE_FN = 0x1A55B0
ATAN2_FN = 0x566610
FMOD_FN = 0x4C2070
FMOD2_FN = 0x567440
SIN_FN = 0x569290
COS_FN = 0x566ED0
SQRT_FN = 0x5695E0
CRT_ENTER = 0x49BE68
CRT_LEAVE = 0x49BDFC
REACH_FN = 0x1A2400
ADJUST_FN = 0x1A35E0
EVENT_COPY_FN = 0x57020
STRING_COPY_FN = 0xF400
STRING_DTOR_FN = 0x10CE0
VECTOR_DTOR_FN = 0xEAC0
FIRE_EVENT_FN = 0x14CE20
DISPATCH_FN = 0xBC540
INTERP_FN = 0x192C60
SELECT_FN = 0x194150
FINISH_FN = 0x194210
CVAR_INIT_FN = 0x1A6D38

FAKE_LIST = ARENA + 0x40000
FAKE_LIST_VT = ARENA + 0x40100
FAKE_ENGINE = ARENA + 0x41000
FAKE_ENGINE_VT = ARENA + 0x41100
FAKE_GVARS = ARENA + 0x42000
FAKE_ENTITY = ARENA + 0x50000
FAKE_ENTITY_STRIDE = 0x8000
FAKE_ENTITY_VT = ARENA + 0x48000
FAKE_CVAR = ARENA + 0x20000
FAKE_CVAR_STRIDE = 0x100
TLS_TEB = ARENA + 0x30000
TLS_ARRAY = ARENA + 0x30200
TLS_BLOCK = ARENA + 0x30400
TLS_SLOT = 0x4C

STUB_ENTITY = ARENA + 0x72000
STUB_SIZE = 0x800

CMD = ARENA + 0x40000

E_ORIGIN = 0x100
E_MINS = 0x140
E_MAXS = 0x150
E_VIEW = 0x160
E_FLAGS = 0x180
E_ALIVE = 0x184
E_STEP = 0x38A8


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


def ent(origin=(0.0, 0.0, 0.0), mins=(-16.0, -16.0, 0.0),
        maxs=(16.0, 16.0, 72.0), view=(0.0, 0.0, 64.0), step=0.0,
        alive=1, ground=1):
    return {"origin": origin, "mins": mins, "maxs": maxs, "view": view,
            "step": step, "alive": alive, "ground": ground}


def row(name, **kw):
    spec = {
        "name": name,
        "seed": 0x12345678,
        "cfg": {},
        "active": 0,
        "walkidx": 0,
        "have_globals": 1,
        "curtime": 100.0,
        "frametime": 0.015,
        "interval": 0.015,
        "realtime": 0.0,
        "path": [],
        "walk": [],
        "flags": [],
        "aux": [],
        "nodes": [],
        "cursor": 0,
        "max": 0,
        "entities": [ent()],
        "local": 0,
        "cmd": {},
        "seeds": {},
        "reach": (1, 1, 1),
        "adjust": (None, None),
        "events": [],
        "events2": [],
        "tls_value": 0,
        "walk_speed": 450.0,
        "speeds": (450.0, 450.0, 320.0),
    }
    spec.update(kw)
    return spec


BASE_SEEDS = {0xB69AC0: b"\x01", 0xB69AD0: b"\x01", 0xB69B5C: b"\x01"}


def merged_seeds(spec):
    seeds = dict(BASE_SEEDS)
    for key, value in spec["seeds"].items():
        seeds[key] = value
    return seeds


def pt(x, y, z):
    return (x, y, z)


ROWS = [
    # --- entry gates -----------------------------------------------------
    row("no_globals", have_globals=0),
    row("prev_target", seeds={0xB6942D: b"\x01"}),
    row("not_alive", entities=[ent(alive=0)]),
    row("no_paths", active=0),
    row("gate_b5c", seeds={0xB69B5C: b"\x00"}),
    row("gate_c18", seeds={0xB69C18: b"\x01"}),

    # --- walk-to-start arm ----------------------------------------------
    row("walk_publish", active=0, walkidx=0,
        walk=[pt(10.0, 20.0, 30.0), pt(40.0, 50.0, 60.0)],
        seeds={0xB6BD18: b"\x01"}),
    row("walk_publish_second", active=0, walkidx=1,
        walk=[pt(10.0, 20.0, 30.0), pt(40.0, 50.0, 60.0)],
        seeds={0xB6BD18: b"\x01"}),
    row("walk_wait", active=0, walkidx=0,
        walk=[pt(10.0, 20.0, 30.0)], seeds={0xB6BD18: b"\x00"}),
    row("walk_reverse", active=0, walkidx=3,
        walk=[pt(1.0, 2.0, 3.0), pt(4.0, 5.0, 6.0), pt(7.0, 8.0, 9.0)],
        cfg={"misc_pathfinder_walk_to_start": 1}),
    row("walk_reverse_off", active=0, walkidx=3,
        walk=[pt(1.0, 2.0, 3.0), pt(4.0, 5.0, 6.0), pt(7.0, 8.0, 9.0)],
        cfg={"misc_pathfinder_walk_to_start": 0}),

    # --- active path: events + aim + movement ---------------------------
    row("active_move", active=1,
        path=[pt(200.0, 0.0, 0.0), pt(100.0, 0.0, 0.0)],
        events=[7], cmd={8: 0.0, 12: 10.0},
        seeds={0xB69C94: fbits(40.0)}),
    row("active_move_nosmooth", active=1,
        path=[pt(200.0, 0.0, 0.0), pt(100.0, 0.0, 0.0)],
        events=[2], cmd={8: 5.0, 12: 20.0},
        seeds={0xB69C88: b"\x00"}),
    row("active_smooth", active=1,
        path=[pt(200.0, 0.0, 0.0), pt(100.0, 0.0, 0.0)],
        cmd={8: 0.0, 12: 10.0}, frametime=0.05,
        seeds={0xB69C88: b"\x01", 0xB69C8C: fbits(100.0)}),
    row("active_smooth_slow", active=1,
        path=[pt(200.0, 0.0, 0.0), pt(100.0, 0.0, 0.0)],
        cmd={8: 3.0, 12: -30.0}, frametime=0.01,
        seeds={0xB69C88: b"\x01", 0xB69C8C: fbits(100.0)}),
    row("active_smooth_noperiod", active=1,
        path=[pt(200.0, 0.0, 0.0), pt(100.0, 0.0, 0.0)],
        cmd={8: 1.0, 12: 4.0}, frametime=0.2,
        seeds={0xB69C88: b"\x01", 0xB69C8C: fbits(0.0)}),

    # --- arrival / finish ------------------------------------------------
    row("arrive_publish", active=1, cursor=0,
        path=[pt(0.0, 0.0, 0.0)],
        nodes=[{"type": 0, "id": 0, "b320": 1}],
        seeds={0xB6970A: b"\x01", 0xB69BA0: fbits(1.0, 2.0) + fbits(3.0),
               0xB69C94: fbits(40.0)}),
    row("arrive_finish", active=1,
        path=[pt(0.0, 0.0, 0.0)],
        seeds={0xB6970A: b"\x00", 0xB69BA0: fbits(1.0, 2.0) + fbits(3.0),
               0xB69C94: fbits(40.0)}),
    row("arrive_finish_event", active=1,
        path=[pt(0.0, 0.0, 0.0)], events2=[5],
        seeds={0xB6970A: b"\x00", 0xB69BA0: fbits(1.0, 2.0) + fbits(3.0),
               0xB69C94: fbits(40.0)}),
    # dest_near >= dest_dist and adjust < |vertical| falls into the shared
    # near/z_close check (0x1A5EC4/0x1A5ED4 both jb 0x1A5F1C), so this row
    # arrives by proximity despite the large vertical gap.
    row("arrive_vertical_fallback", active=1,
        path=[pt(5.0, 0.0, 0.0)],
        seeds={0xB6970A: b"\x00", 0xB69BA0: fbits(5.0, 0.0) + fbits(100.0),
               0xB69C94: fbits(40.0)}),

    # --- tail trim + single point ---------------------------------------
    row("trim_tail", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(0.0, 0.0, 0.0), pt(0.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB69C94: fbits(40.0)}),
    row("single_far", active=1,
        path=[pt(300.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB69BA0: fbits(1000.0, 0.0) + fbits(0.0),
               0xB69C94: fbits(40.0)}),
    row("single_close", active=1,
        path=[pt(5.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB69BA0: fbits(5.0, 0.0) + fbits(0.0),
               0xB69C94: fbits(40.0)}),
    row("single_close_air", active=1,
        path=[pt(5.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0), ground=0)],
        seeds={0xB69BA0: fbits(5.0, 0.0) + fbits(0.0),
               0xB69C94: fbits(40.0)}),
    row("step_close", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(5.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        adjust=(0.0, 0.0),
        seeds={0xB69BA0: fbits(2.0, 0.0) + fbits(0.0),
               0xB69C94: fbits(40.0)}),
    row("step_far", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(300.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        seeds={0xB69C94: fbits(40.0)}),
    row("step_no_ground", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(5.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0), ground=0)],
        adjust=(0.0, 0.0),
        seeds={0xB69BA0: fbits(2.0, 0.0) + fbits(0.0),
               0xB69C94: fbits(40.0)}),

    # --- every-two-calls back check -------------------------------------
    row("backcheck_reset", active=1,
        path=[pt(50.0, 0.0, 0.0), pt(55.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 0), seeds={0xB6BD1C: struct.pack("<i", 1),
                                0xB69C94: fbits(40.0)}),
    row("backcheck_reach_fail", active=1,
        path=[pt(50.0, 0.0, 0.0), pt(55.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 4), seeds={0xB6BD1C: struct.pack("<i", 1),
                                0xB69C94: fbits(40.0)}),
    row("backcheck_far", active=1,
        path=[pt(50.0, 0.0, 0.0), pt(1000.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 0), seeds={0xB6BD1C: struct.pack("<i", 1),
                                0xB69C94: fbits(40.0)}),
    row("backcheck_first", active=1,
        path=[pt(50.0, 0.0, 0.0), pt(55.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 0), seeds={0xB6BD1C: struct.pack("<i", 0),
                                0xB69C94: fbits(40.0)}),

    # --- crouch / jump / run buttons ------------------------------------
    # max = 32 (default hull), tick = 450*0.015 = 6.75:
    #   far  = min(2.5*32, max(1.5*tick, 1.7*32)) = 54.4
    #   near = min(2*32, max(1.25*tick, 32))      = 32
    #   crouch_near = min(2*32, max(1.25*tick, 1.4*32)) = 44.8
    #   jump_near   = min(3*32, max(1.5*tick, 2.0*32))  = 64.0
    # Horizontal 40 sits inside both near gates; 50 separates them (crouch
    # false, jump true) while staying inside the far threshold.
    row("crouch_last3", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[2, 3], entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("crouch_reach3", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[2, 2], entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(3, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("crouch_prev3_cfg", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(50.0, 0.0, 0.0)],
        flags=[3, 1], entities=[ent(origin=(0.0, 0.0, 0.0))],
        cfg={"misc_pathfinder_crouch": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("crouch_prev3_nocfg", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(50.0, 0.0, 0.0)],
        flags=[3, 1], entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("jump_last2_ground", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[1, 2], entities=[ent(origin=(0.0, 0.0, 0.0), ground=1)],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("jump_last2_air", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[1, 2], entities=[ent(origin=(0.0, 0.0, 0.0), ground=0)],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("jump_last2_air_recent", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[1, 2], entities=[ent(origin=(0.0, 0.0, 0.0), ground=0)],
        reach=(1, 1, 1),
        seeds={0xB69C94: fbits(40.0), 0xB6BD0C: fbits(99.0)}),
    row("jump_air_keep", active=1,
        path=[pt(40.0, 0.0, 0.0)],
        flags=[1, 2], entities=[ent(origin=(0.0, 0.0, 0.0), ground=0)],
        reach=(1, 1, 1),
        seeds={0xB69C94: fbits(40.0), 0xB6BD0C: fbits(99.95)}),
    row("jump_ground_store", active=1,
        path=[pt(40.0, 0.0, 0.0)],
        flags=[1, 2], entities=[ent(origin=(0.0, 0.0, 0.0), ground=1)],
        reach=(1, 1, 1),
        seeds={0xB69C94: fbits(40.0), 0xB6BD0C: fbits(50.0)}),
    row("jump_reach2", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[1, 1], entities=[ent(origin=(0.0, 0.0, 0.0), ground=1)],
        reach=(2, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("jump_prev2_cfg", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[2, 1], entities=[ent(origin=(0.0, 0.0, 0.0), ground=1)],
        cfg={"misc_pathfinder_jump": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("jump_prev2_near_fail", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(50.0, 0.0, 0.0)],
        flags=[2, 1], entities=[ent(origin=(0.0, 0.0, 0.0), ground=1)],
        cfg={"misc_pathfinder_jump": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("run_near_cfg", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[1, 1], entities=[ent(origin=(0.0, 0.0, 0.0))],
        cfg={"misc_pathfinder_run": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("run_near_off", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[1, 1], entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("run_near_always", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(40.0, 0.0, 0.0)],
        flags=[1, 1], entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB69C90: b"\x01", 0xB69C94: fbits(40.0)}),
    row("flags_empty_near", active=1,
        path=[pt(50.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        cfg={"misc_pathfinder_run": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("far_skip_buttons", active=1,
        path=[pt(1000.0, 0.0, 0.0)],
        flags=[2, 3], entities=[ent(origin=(0.0, 0.0, 0.0))],
        cfg={"misc_pathfinder_run": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("run_far", active=1,
        path=[pt(1000.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        cfg={"misc_pathfinder_run": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("run_far_always", active=1,
        path=[pt(1000.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB69C90: b"\x01", 0xB69C94: fbits(40.0)}),

    # --- tail trim that actually removes a point ------------------------
    row("trim_remove", active=1,
        path=[pt(100.0, 0.0, 0.0), pt(5.0, 0.0, 0.0), pt(60.0, 0.0, 0.0)],
        flags=[1, 2, 3],
        aux=[pt(0.0, 0.0, 0.0), pt(0.0, 0.0, 0.0), pt(0.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),

    # --- stuck detection -------------------------------------------------
    # Movement block order: cvar gate, quantise, 0xB6BD18=1, optional init
    # when 0xB6970B is set, delta = now - last_time (double, <= 2.0 returns),
    # moved = 3D(origin, last_pos), slow = 0.1*max > moved, accumulator:
    # horizontal < prev-1 -> 0 else += delta, then slow || accum > 8 -> reset.
    row("stuck_reset", active=1,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB6970B: b"\x01", 0xB69C94: fbits(40.0)}),
    row("stuck_accum_below", active=1,
        path=[pt(10.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB6E748: fbits(97.5), 0xB6E744: fbits(50.0),
               0xB6E74C: fbits(1.0), 0xB6E758: fbits(-10.0, 0.0),
               0xB6E760: fbits(0.0), 0xB69C94: fbits(40.0)}),
    row("stuck_accum_above", active=1,
        path=[pt(40.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB6E748: fbits(97.5), 0xB6E744: fbits(30.0),
               0xB6E74C: fbits(1.0), 0xB6E758: fbits(-10.0, 0.0),
               0xB6E760: fbits(0.0), 0xB69C94: fbits(40.0)}),
    row("stuck_accum_reset", active=1,
        path=[pt(40.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB6E748: fbits(97.5), 0xB6E744: fbits(10.0),
               0xB6E74C: fbits(7.5), 0xB6E758: fbits(-10.0, 0.0),
               0xB6E760: fbits(0.0), 0xB69C94: fbits(40.0)}),
    row("stuck_slow", active=1,
        path=[pt(40.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB6E748: fbits(97.5), 0xB6E744: fbits(50.0),
               0xB6E74C: fbits(1.0), 0xB6E758: fbits(0.0, 0.0),
               0xB6E760: fbits(0.0), 0xB69C94: fbits(40.0)}),
    row("stuck_same_time", active=1,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB6E748: fbits(100.0), 0xB6E744: fbits(30.0),
               0xB69C94: fbits(40.0)}),

    # --- cvar / movement -------------------------------------------------
    row("no_walk_cvar", active=1, walk_speed=None,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("walk_speed_300", active=1, walk_speed=300.0,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("quantize_off", active=1,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        cfg={"misc_pathfinder_quantize_movement": 0},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("quantize_on", active=1,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        cfg={"misc_pathfinder_quantize_movement": 1},
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("run_off", active=1,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1), seeds={0xB69C94: fbits(40.0)}),
    row("tls_init", active=1,
        path=[pt(100.0, 0.0, 0.0)],
        entities=[ent(origin=(0.0, 0.0, 0.0))],
        reach=(1, 1, 1),
        seeds={0xB69C94: fbits(40.0), 0xB6E750: struct.pack("<i", -1)},
        tls_value=-2),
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
        self.recent = []
        self.event_calls = 0

    # -- helpers ---------------------------------------------------------
    def u32(self, addr):
        return struct.unpack("<I", self.uc.mem_read(addr, 4))[0]

    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def rf(self, addr):
        return struct.unpack("<f", self.uc.mem_read(addr, 4))[0]

    def alloc(self, size):
        size = max(16, size)
        out = (self.bump + 15) & ~15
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

    def stub(self, base, byte_offset):
        addr = base + byte_offset
        self.uc.mem_write(addr, b"\xc3")
        return addr

    def xmm_f(self, reg):
        return struct.unpack("<f", self.uc.reg_read(reg).to_bytes(16, "little")[:4])[0]

    def set_xmm0(self, value):
        self.uc.reg_write(x.UC_X86_REG_XMM0,
                          int.from_bytes(fbits(value) + bytes(12), "little"))

    # -- setup -----------------------------------------------------------
    def seed_pattern(self):
        uc = self.uc
        for lo, hi in WATCH:
            uc.mem_write(IMAGE_BASE + lo, bytes(hi - lo))

    def prepare(self):
        uc = self.uc
        spec = self.spec
        uc.mem_write(ARENA + 0x80000, bytes(0x8000))

        self.seed_pattern()

        # TLS: gs+0x58 -> array; array[0x4c] -> block; block+0x10 = 0.
        uc.mem_write(TLS_TEB + 0x58, struct.pack("<Q", TLS_ARRAY))
        uc.mem_write(TLS_ARRAY + TLS_SLOT * 8, struct.pack("<Q", TLS_BLOCK))
        uc.mem_write(TLS_BLOCK + 0x10, struct.pack("<i", spec["tls_value"]))
        uc.reg_write(x.UC_X86_REG_GS_BASE, TLS_TEB)

        # globalvars
        gv = FAKE_GVARS
        uc.mem_write(gv, bytes(0x80))
        uc.mem_write(gv + 0x00, fbits(spec["realtime"]))
        uc.mem_write(gv + 0x10, struct.pack("<d", spec["curtime"]))
        uc.mem_write(gv + 0x18, fbits(spec["frametime"]))
        uc.mem_write(gv + 0x28, struct.pack("<d", spec["interval"]))
        uc.mem_write(IMAGE_BASE + GLOBALVARS,
                     struct.pack("<Q", gv if spec["have_globals"] else 0))

        # entity list / engine presence (unused by WalkPath, present as live)
        uc.mem_write(FAKE_LIST, struct.pack("<Q", FAKE_LIST_VT))
        uc.mem_write(FAKE_LIST_VT, bytes(0x400))
        for slot in (0x18, 0x30, 0x38):
            uc.mem_write(FAKE_LIST_VT + slot,
                         struct.pack("<Q", self.stub(ARENA + 0x71000, slot)))
        uc.mem_write(IMAGE_BASE + ENTITY_LIST, struct.pack("<Q", FAKE_LIST))
        uc.mem_write(FAKE_ENGINE, struct.pack("<Q", FAKE_ENGINE_VT))
        uc.mem_write(FAKE_ENGINE_VT, bytes(0x400))
        for slot in (0x38, 0x60, 0xD0, 0x88):
            uc.mem_write(FAKE_ENGINE_VT + slot,
                         struct.pack("<Q", self.stub(ARENA + 0x70000, slot)))
        uc.mem_write(IMAGE_BASE + ENGINE, struct.pack("<Q", FAKE_ENGINE))
        # 0x1A6D38 reads the engine pointer from 0x7EA888 (FindVar slot 12).
        uc.mem_write(IMAGE_BASE + 0x7EA888, struct.pack("<Q", FAKE_ENGINE))
        self.engine_cvar_stub = ARENA + 0x70000 + 0x88

        # entities
        uc.mem_write(FAKE_ENTITY_VT, bytes(0x4000))
        for slot in (0x48, 0x418):
            uc.mem_write(FAKE_ENTITY_VT + slot,
                         struct.pack("<Q", self.stub(STUB_ENTITY, slot)))
        self.entity_layout = {}
        for i, entity in enumerate(spec["entities"]):
            base = FAKE_ENTITY + i * FAKE_ENTITY_STRIDE
            self.entity_layout[i] = base
            uc.mem_write(base, bytes(0x4000))
            uc.mem_write(base, struct.pack("<Q", FAKE_ENTITY_VT))
            uc.mem_write(base + E_ORIGIN, fbits(*entity["origin"]))
            uc.mem_write(base + E_MINS, fbits(*entity["mins"]))
            uc.mem_write(base + E_MAXS, fbits(*entity["maxs"]))
            uc.mem_write(base + E_VIEW, fbits(*entity["view"]))
            uc.mem_write(base + E_FLAGS, struct.pack("<i", entity["ground"]))
            uc.mem_write(base + E_ALIVE, bytes([entity["alive"]]))
            uc.mem_write(base + E_STEP, fbits(entity["step"]))

        # config
        self.cfg = {}
        for key, value in spec["cfg"].items():
            self.cfg[key] = bool(value)
        self.cfg_node = self.alloc(0x80)
        self.cfg_holder = self.alloc(0x20)
        uc.mem_write(self.cfg_holder, struct.pack("<Q", self.cfg_node))
        uc.mem_write(self.cfg_node, bytes(0x80))

        # fake ConVars (XOR key at +0x54 encodes the plain float)
        self.walk_cvar = self.convar(0, spec["walk_speed"]) if \
            spec["walk_speed"] is not None else 0
        self.fwd_cvar = self.convar(1, spec["speeds"][0])
        self.side_cvar = self.convar(2, spec["speeds"][1])
        self.up_cvar = self.convar(3, spec["speeds"][2])
        uc.mem_write(IMAGE_BASE + 0xB6E768,
                     struct.pack("<Q", self.walk_cvar))
        uc.mem_write(IMAGE_BASE + 0xB7F2A8, struct.pack("<Q", self.fwd_cvar))
        uc.mem_write(IMAGE_BASE + 0xB7F288, struct.pack("<Q", self.side_cvar))
        uc.mem_write(IMAGE_BASE + 0xB7F2C8, struct.pack("<Q", self.up_cvar))
        for guard in (0xB7F2EC, 0xB7F2C4, 0xB7F2C0):
            uc.mem_write(IMAGE_BASE + guard, struct.pack("<i", 0))
        uc.mem_write(IMAGE_BASE + 0xB6E750, struct.pack("<i", 0))

        # state seeds
        for rva, data in merged_seeds(spec).items():
            uc.mem_write(IMAGE_BASE + rva, data)
        uc.mem_write(IMAGE_BASE + 0xB6967B, bytes([spec["active"]]))
        uc.mem_write(IMAGE_BASE + 0xB69C50, struct.pack("<i", spec["walkidx"]))

        # vectors
        self.path_arena = self.seed_vec(0xB69BC8, spec["path"], 12)
        self.walk_arena = self.seed_vec(0xB69BB0, spec["walk"], 12)
        self.aux_arena = self.seed_vec(0xB69BE0, spec["aux"], 12)
        self.flags_arena = self.seed_vec(0xB69C58, spec["flags"], 4)

        # nodes
        nodes = spec["nodes"]
        arena = self.alloc(416 * max(1, len(nodes)))
        for i, node in enumerate(nodes):
            uc.mem_write(arena + 416 * i, encode_node(node))
        self.node_arena = arena
        uc.mem_write(IMAGE_BASE + 0xB6B590, struct.pack("<Q", arena))
        uc.mem_write(IMAGE_BASE + 0xB6B598,
                     struct.pack("<Q", arena + 416 * len(nodes)))
        uc.mem_write(IMAGE_BASE + 0xB6A2F8, struct.pack("<i", spec["cursor"]))
        uc.mem_write(IMAGE_BASE + 0xB6B758, struct.pack("<i", spec["max"]))

        # command buffer
        self.ctx = CMD
        uc.mem_write(self.ctx, encode_ctx(spec))
        self.host_log = []
        self.event_calls = 0

        # stack + args
        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        player = self.entity_layout.get(spec["local"], 0) if spec["entities"] else 0
        self.player = player
        uc.reg_write(x.UC_X86_REG_RCX, player)
        uc.reg_write(x.UC_X86_REG_RDX, self.ctx)

    def convar(self, index, value):
        addr = FAKE_CVAR + index * FAKE_CVAR_STRIDE
        bits = struct.unpack("<I", fbits(value))[0]
        self.uc.mem_write(addr + 0x54,
                          struct.pack("<I", bits ^ (addr & 0xFFFFFFFF)))
        return addr

    def seed_vec(self, begin_rva, items, elem_size):
        if not items:
            self.uc.mem_write(IMAGE_BASE + begin_rva,
                              struct.pack("<QQQ", 0, 0, 0))
            return 0
        arena = self.alloc(elem_size * len(items))
        for i, item in enumerate(items):
            if elem_size == 12:
                self.uc.mem_write(arena + 12 * i, fbits(*item))
            else:
                self.uc.mem_write(arena + 4 * i, struct.pack("<i", item))
        end = arena + elem_size * len(items)
        self.uc.mem_write(IMAGE_BASE + begin_rva,
                          struct.pack("<QQQ", arena, end, end))
        return arena

    # -- hooks -----------------------------------------------------------
    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        self.recent.append(rva)
        if len(self.recent) > 48:
            del self.recent[0]

        if rva == CONFIG_FN:
            name = self.read_std_string(uc.reg_read(x.UC_X86_REG_R8))
            name = name.split("\0")[0]
            gate = 1 if self.cfg.get(name, False) else 0
            uc.mem_write(self.cfg_node + 0x30, bytes([gate]))
            uc.mem_write(uc.reg_read(x.UC_X86_REG_RDX),
                         struct.pack("<Q", self.cfg_node))
            self.ret(self.cfg_holder)
            return
        if rva in (ALLOC_FN, 0x49BEE4):
            self.ret(self.alloc(uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF))
            return
        if rva in (FREE_FN, 0x2E250):
            self.ret(0)
            return
        if rva == NETVAR_FN:
            name = self.read_cstr(uc.reg_read(x.UC_X86_REG_RDX))
            offsets = {"m_vecMins": E_MINS, "m_vecMaxs": E_MAXS,
                       "m_fFlags": E_FLAGS, "m_vecViewOffset[0]": E_VIEW}
            self.ret(offsets.get(name, 0))
            return
        if rva == REACH_FN:
            retaddr = self.u64(uc.reg_read(x.UC_X86_REG_RSP)) - IMAGE_BASE
            index = {0x1A5D79: 0, 0x1A6157: 1, 0x1A62B9: 2}.get(retaddr, 0)
            self.ret(self.spec["reach"][index] & 0xFFFFFFFF)
            return
        if rva == ADJUST_FN:
            retaddr = self.u64(uc.reg_read(x.UC_X86_REG_RSP)) - IMAGE_BASE
            index = {0x1A5D3D: 0, 0x1A6112: 1}.get(retaddr, 0)
            out = uc.reg_read(x.UC_X86_REG_RCX)
            src = uc.reg_read(x.UC_X86_REG_R8)
            value = self.spec["adjust"][index]
            sx = self.rf(src)
            sy = self.rf(src + 4)
            sz = self.rf(src + 8) if value is None else value
            uc.mem_write(out, fbits(sx, sy, sz))
            self.ret(out)
            return
        if rva == EVENT_COPY_FN:
            out = uc.reg_read(x.UC_X86_REG_RCX)
            args = self.spec["events"] if self.event_calls == 0 else \
                self.spec["events2"]
            self.event_calls += 1
            if not args:
                uc.mem_write(out, struct.pack("<QQQ", 0, 0, 0))
                self.ret(0)
                return
            arena = self.alloc(40 * len(args))
            for i, arg in enumerate(args):
                rec = arena + 40 * i
                uc.mem_write(rec, bytes(40))
                uc.mem_write(rec + 0x20, struct.pack("<Q", arg))
            end = arena + 40 * len(args)
            uc.mem_write(out, struct.pack("<QQQ", arena, end, end))
            self.ret(0)
            return
        if rva in (STRING_COPY_FN, STRING_DTOR_FN, VECTOR_DTOR_FN,
                   CRT_ENTER, CRT_LEAVE):
            self.ret(0)
            return
        if rva == FIRE_EVENT_FN:
            arg = uc.reg_read(x.UC_X86_REG_RDX) & 0xFFFFFFFF
            name = self.read_cstr(uc.reg_read(x.UC_X86_REG_R8))
            self.host_log.append("event %s %d" % (name, arg))
            self.ret(0)
            return
        if rva == DISPATCH_FN:
            self.host_log.append("dispatch %d" %
                                 (uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF))
            self.ret(0)
            return
        if rva == INTERP_FN:
            self.host_log.append("interp")
            self.ret(0)
            return
        if rva == SELECT_FN:
            self.host_log.append("select")
            self.ret(0)
            return
        if rva == FINISH_FN:
            self.host_log.append("finish")
            self.ret(0)
            return
        if rva == ATAN2_FN:
            y = self.xmm_f(x.UC_X86_REG_XMM0)
            xx = self.xmm_f(x.UC_X86_REG_XMM1)
            self.set_xmm0(f32(math.atan2(y, xx)))
            self.ret()
            return
        if rva in (FMOD_FN, FMOD2_FN):
            a = self.xmm_f(x.UC_X86_REG_XMM0)
            b = self.xmm_f(x.UC_X86_REG_XMM1)
            self.set_xmm0(f32(math.fmod(a, b)))
            self.ret()
            return
        if rva == SIN_FN:
            self.set_xmm0(f32(math.sin(self.xmm_f(x.UC_X86_REG_XMM0))))
            self.ret()
            return
        if rva == COS_FN:
            self.set_xmm0(f32(math.cos(self.xmm_f(x.UC_X86_REG_XMM0))))
            self.ret()
            return
        if rva == SQRT_FN:
            self.set_xmm0(f32(math.sqrt(self.xmm_f(x.UC_X86_REG_XMM0))))
            self.ret()
            return

        if address == getattr(self, "engine_cvar_stub", None):
            self.ret(self.walk_cvar)
            return

        if STUB_ENTITY <= address < STUB_ENTITY + STUB_SIZE:
            slot = address - STUB_ENTITY
            entity = uc.reg_read(x.UC_X86_REG_RCX)
            if slot == 0x48:
                self.ret(entity + E_ORIGIN)
                return
            if slot == 0x418:
                for base in self.entity_layout.values():
                    if entity == base:
                        self.ret(uc.mem_read(base + E_ALIVE, 1)[0])
                        return
                self.ret(0)
                return
            raise RuntimeError("entity slot %#x" % slot)

    # -- run -------------------------------------------------------------
    def run(self):
        uc = self.uc
        self.prepare()
        before = bytes(uc.mem_read(IMAGE_BASE, IMGSIZE))
        walk_before = self.read_walk()
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=300000)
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
        walk_after = self.read_walk()
        if walk_after != walk_before:
            runs.append((0xFFFFFFFE, walk_after.hex()))
        cmd = bytes(uc.mem_read(self.ctx, 0x80))
        return {"runs": runs, "cmd": cmd, "host": list(self.host_log),
                "walk": walk_after}

    def read_walk(self):
        begin = self.u64(IMAGE_BASE + 0xB69BB0)
        end = self.u64(IMAGE_BASE + 0xB69BB8)
        if not begin or end < begin or end - begin > 0x1000:
            return b""
        return bytes(self.uc.mem_read(begin, end - begin))


def format_runs(runs):
    return " ".join("%x:%s" % (rva, data) for rva, data in runs)


def emit_input(spec):
    out = ["have %d" % spec["have_globals"],
           "active %d" % spec["active"],
           "walkidx %d" % spec["walkidx"],
           "cursor %d" % spec["cursor"],
           "max %d" % spec["max"],
           "local %d" % spec["local"],
           "curtime " + fbits(spec["curtime"]).hex(),
           "frametime " + fbits(spec["frametime"]).hex(),
           "interval " + struct.pack("<d", spec["interval"]).hex(),
           "realtime " + fbits(spec["realtime"]).hex(),
           "tls %d" % spec["tls_value"],
           "walkcvar %d" % (0 if spec["walk_speed"] is None else 1),
           "walkspeed " + fbits(spec["walk_speed"] or 0.0).hex(),
           "speeds " + fbits(*spec["speeds"]).hex(),
           "reach %d %d %d" % spec["reach"],
           "adjust " + ("ffffffff" if spec["adjust"][0] is None else
                        fbits(spec["adjust"][0]).hex()) + " " +
           ("ffffffff" if spec["adjust"][1] is None else
            fbits(spec["adjust"][1]).hex())]
    for key, value in spec["cfg"].items():
        out.append("cfg %s %d" % (key, 1 if value else 0))
    for rva, data in merged_seeds(spec).items():
        out.append("seed %x %s" % (rva, data.hex()))
    for entity in spec["entities"]:
        out.append("entity %s %s %s %s %s %d %d" % (
            fbits(*entity["origin"]).hex(), fbits(*entity["mins"]).hex(),
            fbits(*entity["maxs"]).hex(), fbits(*entity["view"]).hex(),
            fbits(entity["step"]).hex(), entity["alive"], entity["ground"]))
    for point in spec["path"]:
        out.append("pathpoint " + fbits(*point).hex())
    for point in spec["walk"]:
        out.append("walkpoint " + fbits(*point).hex())
    for value in spec["flags"]:
        out.append("pathflag %d" % value)
    for point in spec["aux"]:
        out.append("auxpoint " + fbits(*point).hex())
    for node in spec["nodes"]:
        out.append("nodeblob " + encode_node(node).hex())
    for arg in spec["events"]:
        out.append("event %d" % arg)
    for arg in spec["events2"]:
        out.append("event2 %d" % arg)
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

    lines = ["# Original-byte replay of 0x1A56E0 (WalkPath)."]
    for spec in ROWS:
        if args.only and spec["name"] != args.only:
            continue
        result = Oracle(spec).run()
        print("%-24s host=%d runs=%d" % (
            spec["name"], len(result["host"]), len(result["runs"])))
        for entry in result["host"]:
            print("   host " + entry)
        for rva, data in result["runs"]:
            print("   %08x %s" % (rva, data))
        lines.append("row " + spec["name"])
        lines.extend(emit_input(spec))
        for entry in result["host"]:
            lines.append("host " + entry)
        lines.append("runs " + format_runs(result["runs"]))
        lines.append("cmd " + result["cmd"].hex())
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        OUT.write_text(text, encoding="utf-8")
        print("captured -> %s" % OUT)


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
