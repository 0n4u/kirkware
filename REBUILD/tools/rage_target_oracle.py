#!/usr/bin/env python3
"""Original-byte oracle for the rage target scanner at payload RVA 0x1BA690
(6060 bytes, next function 0x1BBE40).

The whole body runs from the frozen active image with every external call
substituted at its measured call site (see CALL_SITES, generated from the
annotated disassembly and asserted against the image). The body's own
inline logic (player flag cache, ignore-map bucket walks, aimpoint cache,
distance truncation, FOV ordering, score ordering, lock state) executes as
original code.

Substitutions:
  entity/player vtables           (alive 0x418, player 0x20, origin 0x48,
                                   team 0x40, player index 0x48)
  entity list vtable              (GetClientEntity 0x18, GetPlayerInfo 0x40)
  global objects 0x7EA8A0/0x7EA8A8/0x7EA8B8 (0x1C = max entities)
  flag cache at 0x83E2A0: byte0/1/2 at +0x1B138/+0x1B139/+0x1B13A plus
  0x100 per player index; aimpoint cache at 54 qwords per player (+0x1E0)
  config getters 0x10600/0x10150/0xFC90/0xF9E0 (holder->node->+0x30)
  rage_ignore map: real bucket layout (buckets+0x18, sentinel+0x8,
  seed+0x30, nodes keyed at +0x10) so the inlined walks run unchanged
  find 0xECD0 / enabled-byte 0xEF20
  entity flags 0x7430, effect 0x7100, index 0x7330, origin 0x7470
  netvar lookup 0x6CB0 ("m_iHealth" -> +0x240, "m_fFlags" -> +0x244)
  selector 0x1BA350, validator 0x1B7560, angle-to-view 0x63D0
  script bridge 0x77E0/0x57020/0x4CB00/0x4D410/0x55C00/0x52DC0/0x55E80
  atan2 0x166610, sqrt 0x1695E0, rand 0xC241C, allocator/free.

Run with --capture to freeze tests/payload/rage_target_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "rage_target_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x1BA690, 0x1BBE40

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x200000, 0x8000

CTX = ARENA + 0x1000
LIST = ARENA + 0x3000
LIST_VT = ARENA + 0x3800
INFO_VT = ARENA + 0x3900
MAXOBJ = ARENA + 0x3A00
HOLDER = ARENA + 0x3B00
NODE = ARENA + 0x3B40
MAP = NODE + 0x30
BUCKETS = ARENA + 0x3C80
ANCHOR = ARENA + 0x3CC0
STUB_BASE = ARENA + 0x80000
ENT_VT = ARENA + 0x90000
PL_VT = ARENA + 0x90100
ENT_BASE = ARENA + 0x100000
PLAYER_BASE = ARENA + 0x180000
CAND_STRIDE = 0x800

# image globals (RVA)
G_ENTITY_LIST = 0x7EA8A0
G_INFO_LIST = 0x7EA8A8
G_MAXENT = 0x7EA8B8
G_LOCAL_ORIGIN = 0x7D4A44
G_SCRIPT_CTX = 0x7EA590
G_SCRIPT_BEGIN = 0xB69328
G_SCRIPT_END = 0xB69330
G_NOTIFY = 0x7E8FA4
CACHE_EA = 0x83E2A0
CACHE_BYTES = 8 * 13863          # 0x1B138
CACHE_STRIDE = 0x100
CFG_BOOL = 0xB6E200
CFG_INT = 0xB6CA70
CFG_FLOAT = 0xB6CAF0
SCRIPT_MGR = 0xB6B160

# entity/player vtable byte offsets
E_PLAYER = 0x20
E_ORIGIN = 0x48
E_ALIVE = 0x418
P_TEAM = 0x40
P_INDEX = 0x48

STUB_RET = STUB_BASE
STUB_ALIVE = STUB_BASE + 0x10
STUB_PLAYER = STUB_BASE + 0x20
STUB_ORIGIN = STUB_BASE + 0x30
STUB_TEAM = STUB_BASE + 0x40
STUB_INDEX = STUB_BASE + 0x50
STUB_GETCLIENT = STUB_BASE + 0x60
STUB_GETINFO = STUB_BASE + 0x70

CALL_SITES = {
    0x1BA727: "new",
    0x1BA773: "cfg_bool:rage_target_lock",
    0x1BA7CC: "free",
    0x1BA7F1: "locked_alive",
    0x1BA806: "locked_player",
    0x1BA812: "locked_team",
    0x1BA87E: "cfg_ptr:rage_ignore",
    0x1BA8C8: "free",
    0x1BA8EA: "index_locked",
    0x1BA909: "index_locked",
    0x1BA921: "index_locked",
    0x1BA945: "ign_find",
    0x1BA95C: "ign_byte",
    0x1BA97F: "ign_find",
    0x1BA999: "ign_byte",
    0x1BA9BC: "ign_find",
    0x1BA9D6: "ign_byte",
    0x1BA9E4: "flags",
    0x1BAA03: "ign_find",
    0x1BAA1D: "ign_byte",
    0x1BAA44: "ign_find",
    0x1BAA5E: "ign_byte",
    0x1BAA7D: "ign_find",
    0x1BAA97: "ign_byte",
    0x1BAAA5: "effect",
    0x1BAAE3: "selector_locked",
    0x1BAB49: "cfg_bool:rage_hitscan",
    0x1BAB93: "free",
    0x1BABB9: "origin_local",
    0x1BAC05: "validator_locked",
    0x1BAC20: "index_locked",
    0x1BAC4B: "origin_local",
    0x1BACA1: "sqrt",
    0x1BACAC: "atan2",
    0x1BACCC: "atan2",
    0x1BAD7C: "cfg_int:rage_tpt",
    0x1BADC9: "free",
    0x1BAE7E: "getclient",
    0x1BAEA0: "cand_player",
    0x1BAEAC: "cand_team",
    0x1BAEC4: "cand_alive",
    0x1BAEE8: "getinfo",
    0x1BAF09: "new",
    0x1BAF4F: "cfg_int:rage_max_distance",
    0x1BAF92: "free",
    0x1BAFA9: "origin_local",
    0x1BAFB9: "origin_cand",
    0x1BAFFF: "sqrt",
    0x1BB024: "new",
    0x1BB06A: "cfg_int:rage_max_distance",
    0x1BB0B3: "free",
    0x1BB11E: "cfg_ptr:rage_ignore",
    0x1BB162: "free",
    0x1BB17D: "cand_player",
    0x1BB195: "cand_index",
    0x1BB1B0: "cand_player",
    0x1BB1C8: "cand_index",
    0x1BB1E3: "cand_player",
    0x1BB1FB: "cand_index",
    0x1BB262: "ign_byte",
    0x1BB2C9: "ign_byte",
    0x1BB32F: "ign_byte",
    0x1BB343: "netvar",
    0x1BB3A9: "ign_byte",
    0x1BB412: "ign_byte",
    0x1BB435: "ign_find",
    0x1BB44F: "ign_byte",
    0x1BB45C: "effect",
    0x1BB477: "script_slot",
    0x1BB48D: "vector_test",
    0x1BB4AA: "vector_begin",
    0x1BB4D4: "string_copy",
    0x1BB4FE: "new",
    0x1BB540: "script_defined",
    0x1BB55F: "cand_player",
    0x1BB577: "cand_index",
    0x1BB584: "script_ctx",
    0x1BB59F: "new",
    0x1BB5ED: "script_invoke",
    0x1BB5FA: "script_status",
    0x1BB60B: "script_result",
    0x1BB619: "script_cleanup",
    0x1BB627: "free_string",
    0x1BB642: "free",
    0x1BB69E: "selector_cand",
    0x1BB6AF: "free",
    0x1BB6FD: "cfg_bool:rage_hitscan",
    0x1BB70E: "free_string",
    0x1BB738: "origin_local",
    0x1BB783: "validator_cand",
    0x1BB794: "free",
    0x1BB7BB: "cand_player",
    0x1BB7D3: "cand_index",
    0x1BB856: "sqrt",
    0x1BB862: "atan2",
    0x1BB87B: "atan2",
    0x1BB89E: "angle_diff",
    0x1BB8E5: "cfg_float:rage_fov",
    0x1BB90A: "free_string",
    0x1BB91B: "free",
    0x1BB94A: "origin_local",
    0x1BB99B: "sqrt",
    0x1BB9A7: "atan2",
    0x1BB9BB: "atan2",
    0x1BB9D7: "cand_player",
    0x1BB9EF: "cand_index",
    0x1BBA4B: "cfg_int:rage_sort",
    0x1BBA6B: "free_string",
    0x1BBABE: "cfg_int:rage_sort",
    0x1BBADE: "free_string",
    0x1BBAF2: "origin_local",
    0x1BBB02: "origin_cand",
    0x1BBB4B: "sqrt",
    0x1BBB99: "cfg_int:rage_sort",
    0x1BBBB9: "free_string",
    0x1BBBcd: "netvar",
    0x1BBC2E: "cfg_int:rage_sort",
    0x1BBC4E: "free_string",
    0x1BBC58: "rand",
    0x1BBCC2: "free",
}


def f32(v: float) -> float:
    return struct.unpack("<f", struct.pack("<f", v))[0]


def atan2_f(y: float, x_: float) -> float:
    return f32(math.atan2(f32(y), f32(x_)))


def sqrt_f(v: float) -> float:
    return f32(math.sqrt(f32(v)))


def angle_to(aim, origin):
    dx = f32(aim[0] - origin[0])
    dy = f32(aim[1] - origin[1])
    dz = f32(aim[2] - origin[2])
    horiz = sqrt_f(f32(f32(dx * dx) + f32(dy * dy)))
    pitch = f32(atan2_f(f32(-dz), horiz) * f32(57.2957763671875))
    yaw = f32(atan2_f(dy, dx) * f32(57.2957763671875))
    return (pitch, yaw)


class Cand:
    __slots__ = ("index", "present", "team0", "alive", "info", "flags",
                 "sel", "val", "health", "distance", "angle", "aim", "origin",
                 "block", "sdef", "srej")

    def __init__(self, index, **kw):
        self.index = index
        self.present = kw.get("present", 1)
        self.team0 = kw.get("team0", 1)
        self.alive = kw.get("alive", 1)
        self.info = kw.get("info", 1)
        self.flags = kw.get("flags", 0)
        self.sel = kw.get("sel", 1)
        self.val = kw.get("val", 1)
        self.health = kw.get("health", 100)
        self.distance = kw.get("distance", 100.0)
        self.angle = kw.get("angle", 10.0)
        self.aim = kw.get("aim", (0.0, 0.0, 0.0))
        self.origin = kw.get("origin", (0.0, 0.0, 0.0))
        self.block = kw.get("block", 0)
        self.sdef = kw.get("sdef", 0)
        self.srej = kw.get("srej", 0)


class Locked:
    __slots__ = ("index", "team0", "alive", "flags", "sel", "val", "aim")

    def __init__(self, index, **kw):
        self.index = index
        self.team0 = kw.get("team0", 1)
        self.alive = kw.get("alive", 1)
        self.flags = kw.get("flags", 0)
        self.sel = kw.get("sel", 1)
        self.val = kw.get("val", 1)
        self.aim = kw.get("aim", (0.0, 0.0, 0.0))


class Row:
    def __init__(self, name, **kw):
        self.name = name
        self.target_lock = kw.get("target_lock", 0)
        self.hitscan = kw.get("hitscan", 1)
        self.sort = kw.get("sort", 0)
        self.tpt = kw.get("tpt", 4)
        self.max_distance = kw.get("max_distance", 8192)
        self.start = kw.get("start", 0)
        self.max_entities = kw.get("max_entities", 8)
        self.fov = kw.get("fov", 180.0)
        self.rand = kw.get("rand", 0)
        self.rules = kw.get("rules", 0x3F)
        self.local = kw.get("local", (0.0, 0.0, 0.0))
        self.locked = kw.get("locked")
        self.cands = kw.get("cands", [])

    def cand(self, index, **kw):
        c = Cand(index, **kw)
        self.cands.append(c)
        return c


def rows() -> list[Row]:
    out = []

    def R(name, **kw):
        r = Row(name, **kw)
        out.append(r)
        return r

    # ---- lock branch -------------------------------------------------
    r = R("lock_hitscan", target_lock=1, hitscan=1,
          locked=Locked(3, aim=(100.0, 50.0, 25.0)), local=(10.0, 20.0, 30.0))

    r = R("lock_validator_ok", target_lock=1, hitscan=0,
          locked=Locked(3, aim=(0.0, 100.0, 0.0)))

    r = R("lock_validator_reject", target_lock=1, hitscan=0,
          locked=Locked(3, val=0))

    r = R("lock_selector_reject", target_lock=1,
          locked=Locked(3, sel=0))

    for bit, name in ((0, "rule0_byte0"), (1, "rule1_byte1"),
                      (2, "rule2_flags"), (3, "rule3_life"),
                      (4, "rule4_byte2"), (5, "rule5_effect")):
        r = R("lock_ign_" + name, target_lock=1,
              locked=Locked(3, flags=1 << bit))

    r = R("lock_team", target_lock=1, locked=Locked(3, team0=0))

    r = R("lock_dead", target_lock=1, locked=Locked(3, alive=0))

    r = R("lock_config_off", target_lock=0, locked=Locked(3),
          cands=[Cand(2, angle=1.0)])

    # ---- scan gates --------------------------------------------------
    r = R("scan_empty")

    r = R("scan_one")
    r.cand(1, aim=(100.0, 0.0, 0.0), angle=5.0)

    r = R("scan_angle_order")
    r.cand(1, angle=30.0, aim=(100.0, 0.0, 0.0))
    r.cand(2, angle=10.0, aim=(0.0, 100.0, 0.0))
    r.cand(3, angle=20.0, aim=(0.0, 0.0, 100.0))

    r = R("scan_angle_tie_first")
    r.cand(1, angle=10.0, aim=(100.0, 0.0, 0.0))
    r.cand(2, angle=10.0, aim=(0.0, 100.0, 0.0))

    r = R("scan_sort_distance", sort=1)
    r.cand(1, distance=500.0, origin=(500.0, 0.0, 0.0))
    r.cand(2, distance=200.0, origin=(200.0, 0.0, 0.0))
    r.cand(3, distance=900.0, origin=(900.0, 0.0, 0.0))

    r = R("scan_sort_health", sort=2)
    r.cand(1, health=80)
    r.cand(2, health=20)
    r.cand(3, health=50)

    r = R("scan_sort_random", sort=3, rand=77)
    r.cand(1)
    r.cand(2)

    r = R("scan_priority", sort=1, rules=0x3D)
    r.cand(1, distance=100.0, origin=(100.0, 0.0, 0.0))
    r.cand(2, distance=500.0, origin=(500.0, 0.0, 0.0), flags=0x02)

    r = R("scan_fov_reject", fov=10.0)
    r.cand(1, angle=10.5)
    r.cand(2, angle=9.0, aim=(50.0, 0.0, 0.0))

    r = R("scan_fov_edge", fov=30.0)
    r.cand(1, angle=30.0)

    r = R("scan_max_distance", max_distance=100)
    r.cand(1, distance=99.4, origin=(99.4, 0.0, 0.0))
    r.cand(2, distance=100.0, origin=(100.0, 0.0, 0.0))

    r = R("scan_max_distance_zero", tpt=1)
    r.cand(1, distance=9999.0, origin=(9999.0, 0.0, 0.0))

    for bit, name in ((0, "rule0_byte0"), (1, "rule1_byte1"),
                      (2, "rule2_flags"), (3, "rule3_life"),
                      (4, "rule4_byte2"), (5, "rule5_effect")):
        r = R("scan_ign_" + name, tpt=2)
        r.cand(1, flags=1 << bit)
        r.cand(2)

    r = R("scan_team", tpt=2)
    r.cand(1, team0=0)
    r.cand(2)

    r = R("scan_dead_dormant", tpt=3)
    r.cand(1, alive=0)
    r.cand(2, info=0)
    r.cand(3)

    r = R("scan_absent", tpt=2)
    r.cand(1, present=0)
    r.cand(2, present=0)

    r = R("scan_script_blocked", tpt=2)
    r.cand(1, block=1)
    r.cand(2)

    r = R("scan_script_reject", tpt=2)
    r.cand(1, sdef=1, srej=1)
    r.cand(2)

    r = R("scan_script_pass", tpt=2)
    r.cand(1, sdef=1)

    r = R("scan_selector_reject", tpt=2)
    r.cand(1, sel=0)
    r.cand(2)

    r = R("scan_validator_reject", tpt=2, hitscan=0)
    r.cand(1, val=0)
    r.cand(2)

    r = R("scan_hitscan_skips_validator", hitscan=1)
    r.cand(1, val=0, aim=(10.0, 10.0, 10.0))

    r = R("scan_window", tpt=2, start=2)
    r.cand(1)
    r.cand(2)
    r.cand(3)
    r.cand(4, angle=1.0)

    r = R("scan_start_beyond", start=9, tpt=4)

    r = R("scan_start_negative", start=-1)

    r = R("scan_tpt_zero", start=3, tpt=0)
    r.cand(3)

    r = R("scan_angles", tpt=1, start=1, local=(10.0, 20.0, 30.0))
    r.cand(1, aim=(30.0, 40.0, 5.0), origin=(0.0, 0.0, 0.0),
          distance=37.416573)

    return out


class Oracle:
    def __init__(self, row: Row):
        self.row = row
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        size = (len(IMAGE) + 0xFFF) & ~0xFFF
        self.uc.mem_map(IMAGE_BASE, size)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.bump = ARENA + 0x10000
        self.calls = []
        self.ent = {0: ENT_BASE}
        self.player = {0: PLAYER_BASE}
        self.index_of_ent = {ENT_BASE: 0}
        self.index_of_pl = {PLAYER_BASE: 0}
        self.cands = {c.index: c for c in row.cands}
        self.current = None
        self.script_rej = False
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    # ---- memory helpers ----
    def alloc(self, size: int) -> int:
        size = max(0x20, (size + 15) & ~15)
        addr = self.bump
        self.bump += size
        if self.bump >= ARENA + ARENA_SIZE - 0x1000:
            raise RuntimeError("arena exhausted")
        self.uc.mem_write(addr, bytes(size))
        return addr

    def w64(self, addr, value):
        self.uc.mem_write(addr, struct.pack("<Q", value & 0xFFFFFFFFFFFFFFFF))

    def w32(self, addr, value):
        self.uc.mem_write(addr, struct.pack("<I", value & 0xFFFFFFFF))

    def wf(self, addr, value):
        self.uc.mem_write(addr, struct.pack("<f", f32(value)))

    def r64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def r32(self, addr):
        return struct.unpack("<I", self.uc.mem_read(addr, 4))[0]

    def wstdstr(self, addr, text: str):
        data = text.encode("latin1") + b"\x00"
        if len(data) <= 16:
            self.uc.mem_write(addr, data)
            self.w64(addr + 0x10, len(text))
            self.w64(addr + 0x18, 15)
        else:
            p = self.alloc(len(data))
            self.uc.mem_write(p, data)
            self.w64(addr, p)
            self.w64(addr + 0x10, len(text))
            self.w64(addr + 0x18, len(data) - 1)

    # ---- setup ----
    def build(self):
        uc = self.uc
        row = self.row
        for stub in (STUB_RET, STUB_ALIVE, STUB_PLAYER, STUB_ORIGIN,
                     STUB_TEAM, STUB_INDEX, STUB_GETCLIENT, STUB_GETINFO):
            uc.mem_write(stub, b"\xc3")

        self.w64(ENT_VT + E_PLAYER, STUB_PLAYER)
        self.w64(ENT_VT + E_ORIGIN, STUB_ORIGIN)
        self.w64(ENT_VT + E_ALIVE, STUB_ALIVE)
        self.w64(PL_VT + P_TEAM, STUB_TEAM)
        self.w64(PL_VT + P_INDEX, STUB_INDEX)
        self.w64(LIST_VT + 0x18, STUB_GETCLIENT)
        self.w64(LIST_VT + 0x40, STUB_GETINFO)

        # local entity (index 0)
        self.setup_entity(0, row.local)

        # candidates
        for c in row.cands:
            if c.present and c.index not in self.ent:
                self.setup_entity(c.index, c.origin)
        if row.locked and row.locked.index not in self.ent:
            self.setup_entity(row.locked.index, (0.0, 0.0, 0.0))

        # globals
        self.w64(LIST, LIST_VT)
        self.w64(IMAGE_BASE + G_ENTITY_LIST, LIST)
        self.w64(IMAGE_BASE + G_INFO_LIST, LIST)
        self.w64(IMAGE_BASE + G_MAXENT, MAXOBJ)
        self.w32(MAXOBJ + 0x1C, row.max_entities)
        self.w64(IMAGE_BASE + G_SCRIPT_CTX, STUB_RET)
        self.w64(IMAGE_BASE + G_SCRIPT_BEGIN, 0x100)
        self.w64(IMAGE_BASE + G_SCRIPT_END, 0x200)
        for i, component in enumerate(row.local):
            self.wf(IMAGE_BASE + G_LOCAL_ORIGIN + 4 * i, component)

        # per-player flag bytes + priority
        flag_map = {index: c.flags for index, c in self.cands.items()}
        if row.locked:
            flag_map[row.locked.index] = row.locked.flags
        health_map = {index: c.health for index, c in self.cands.items()}
        for index, flags in flag_map.items():
            base = IMAGE_BASE + CACHE_EA + CACHE_BYTES + CACHE_STRIDE * index
            uc.mem_write(base, bytes([
                1 if flags & 0x01 else 0,
                1 if flags & 0x02 else 0,
                1 if flags & 0x10 else 0,
            ]) + bytes(5))
            ent = self.ent.get(index)
            if ent:
                if flags & 0x08:
                    uc.mem_write(ent + 0x1FC, b"\x08")
                if flags & 0x04:
                    self.w32(ent + 0x244, 0x8000)
                self.ent_flags[index] = 0x8000 if flags & 0x04 else 0
                self.ent_effect[index] = 0x20 if flags & 0x20 else 0
                self.ent_health[index] = health_map.get(index, 100)

        # ignore map: buckets + chained nodes for enabled rules
        self.w64(MAP + 0x08, 0)          # sentinel
        self.w64(MAP + 0x18, BUCKETS)    # bucket array
        self.w64(MAP + 0x30, 0)          # hash seed
        uc.mem_write(BUCKETS, bytes(16))
        self.w64(ANCHOR + 0x10, 0xFFFF)
        self.w64(ANCHOR + 0x08, ANCHOR)
        head = ANCHOR
        first = 0
        for key in range(5, -1, -1):
            if not (row.rules & (1 << key)):
                continue
            node = self.alloc(0x20)
            self.w64(node + 0x08, head)
            self.w32(node + 0x10, key)
            head = node
            first = node
        self.w64(BUCKETS + 0x00, ANCHOR)
        self.w64(BUCKETS + 0x08, first if first else 0)
        self.map_nodes = {}
        node = head
        while node != ANCHOR:
            key = self.r32(node + 0x10)
            self.map_nodes[key] = node
            node = self.r64(node + 0x08)

        # config holder -> node (+0x30)
        self.w64(HOLDER, NODE)
        self.cfg_bool_value = {
            "rage_target_lock": row.target_lock,
            "rage_hitscan": row.hitscan,
        }
        self.cfg_int_value = {
            "rage_tpt": row.tpt,
            "rage_max_distance": row.max_distance,
            "rage_sort": row.sort,
        }
        self.cfg_float_value = {"rage_fov": row.fov}

        # context
        locked = row.locked
        self.w64(CTX + 0x10, self.ent.get(locked.index, 0) if locked else 0)
        self.w64(CTX + 0x18, 0)
        self.w32(CTX + 0x20, row.start & 0xFFFFFFFF)
        self.w32(CTX + 0x24, row.tpt)

        self.ent_flags = getattr(self, "ent_flags", {})
        self.ent_effect = getattr(self, "ent_effect", {})
        self.ent_health = getattr(self, "ent_health", {})

    def setup_entity(self, index, origin):
        ent = ENT_BASE + CAND_STRIDE * index
        self.ent[index] = ent
        self.index_of_ent[ent] = index
        self.w64(ent, ENT_VT)
        pl = PLAYER_BASE + CAND_STRIDE * index
        self.player[index] = pl
        self.index_of_pl[pl] = index
        self.w64(pl, PL_VT)
        for i, component in enumerate(origin):
            self.wf(ent + 0x220 + 4 * i, component)
        self.ent_flags = getattr(self, "ent_flags", {})
        self.ent_effect = getattr(self, "ent_effect", {})
        self.ent_health = getattr(self, "ent_health", {})
        self.ent_flags.setdefault(index, 0)
        self.ent_effect.setdefault(index, 0)
        self.ent_health.setdefault(index, 100)

    # ---- hook ----
    def _hook(self, uc, address, size, _data):
        if address in (STUB_ALIVE, STUB_PLAYER, STUB_ORIGIN, STUB_TEAM,
                       STUB_INDEX, STUB_GETCLIENT, STUB_GETINFO):
            self._stub(uc, address)
            return
        role = CALL_SITES.get(address - IMAGE_BASE)
        if role is None:
            return
        self.calls.append(role)
        row = self.row
        rcx = uc.reg_read(x.UC_X86_REG_RCX)
        rdx = uc.reg_read(x.UC_X86_REG_RDX)
        r8 = uc.reg_read(x.UC_X86_REG_R8)
        r9 = uc.reg_read(x.UC_X86_REG_R9)

        def xmm(n):
            reg = (x.UC_X86_REG_XMM0, x.UC_X86_REG_XMM1)[n]
            return struct.unpack("<f", int(uc.reg_read(reg) & 0xFFFFFFFF)
                                 .to_bytes(4, "little"))[0]

        def set_xmm(n, value):
            reg = (x.UC_X86_REG_XMM0, x.UC_X86_REG_XMM1)[n]
            uc.reg_write(reg, struct.unpack("<I", struct.pack("<f", f32(value)))[0])

        if role == "new":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(rcx))
        elif role in ("free", "free_string", "script_cleanup", "script_ctx",
                      "script_invoke"):
            pass
        elif role.startswith("cfg_bool:"):
            key = role.split(":", 1)[1]
            self.uc.mem_write(NODE + 0x30, bytes([self.cfg_bool_value[key]]))
            uc.reg_write(x.UC_X86_REG_RAX, HOLDER)
        elif role.startswith("cfg_int:"):
            key = role.split(":", 1)[1]
            self.w32(NODE + 0x30, self.cfg_int_value[key])
            uc.reg_write(x.UC_X86_REG_RAX, HOLDER)
        elif role.startswith("cfg_float:"):
            key = role.split(":", 1)[1]
            self.wf(NODE + 0x30, self.cfg_float_value[key])
            uc.reg_write(x.UC_X86_REG_RAX, HOLDER)
        elif role.startswith("cfg_ptr:"):
            uc.reg_write(x.UC_X86_REG_RAX, HOLDER)
        elif role == "ign_find":
            key = self.r32(rdx)
            uc.reg_write(x.UC_X86_REG_RAX, self.map_nodes.get(key, 0))
        elif role == "ign_byte":
            key = self.r32(rdx)
            if key in self.map_nodes:
                self.uc.mem_write(NODE + 0x40, b"\x01")
            uc.reg_write(x.UC_X86_REG_RAX, NODE + 0x40)
        elif role == "flags":
            idx = self.index_of_ent.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, self.ent_flags.get(idx, 0))
        elif role == "effect":
            idx = self.index_of_ent.get(rcx, -1)
            cell = self.alloc(8)
            self.uc.mem_write(cell, bytes([self.ent_effect.get(idx, 0)]))
            uc.reg_write(x.UC_X86_REG_RAX, cell)
        elif role in ("index_locked", "cand_index"):
            if role == "index_locked":
                idx = self.index_of_ent.get(rcx, -1)
            else:
                idx = self.index_of_pl.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, idx & 0xFFFFFFFFFFFFFFFF)
        elif role in ("origin_local", "origin_cand"):
            idx = self.index_of_ent.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, self.ent.get(idx, 0) + 0x220
                         if idx >= 0 else 0)
        elif role in ("selector_locked", "selector_cand"):
            if role == "selector_locked":
                cand = self.row.locked
                ok = cand.sel if cand else 0
                aim = cand.aim if cand else (0.0, 0.0, 0.0)
            else:
                cand = self.cands.get(self.current.index) if self.current else None
                ok = cand.sel if cand else 0
                aim = cand.aim if cand else (0.0, 0.0, 0.0)
            if ok and r9:
                for i, component in enumerate(aim):
                    self.wf(r9 + 4 * i, component)
            uc.reg_write(x.UC_X86_REG_RAX, ok)
        elif role in ("validator_locked", "validator_cand"):
            if role == "validator_locked":
                cand = self.row.locked
            else:
                cand = self.current
            uc.reg_write(x.UC_X86_REG_RAX, cand.val if cand else 0)
        elif role == "atan2":
            a, b = xmm(0), xmm(1)
            set_xmm(0, atan2_f(a, b))
        elif role == "sqrt":
            set_xmm(0, sqrt_f(xmm(0)))
        elif role == "angle_diff":
            uc.reg_write(x.UC_X86_REG_RAX, 0)  # void
            set_xmm(0, f32(self.current.angle if self.current else 0.0))
        elif role == "getclient":
            idx = rdx
            ent = self.ent.get(idx, 0)
            self.current = self.cands.get(idx)
            uc.reg_write(x.UC_X86_REG_RAX, ent)
        elif role == "getinfo":
            idx = rdx
            c = self.cands.get(idx)
            uc.reg_write(x.UC_X86_REG_RAX, 1 if (c and c.info) else 0)
        elif role == "cand_player":
            idx = self.index_of_ent.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, self.player.get(idx, 0))
        elif role == "cand_team":
            idx = self.index_of_pl.get(rcx, -1)
            c = self.cands.get(idx)
            uc.reg_write(x.UC_X86_REG_RAX, 0 if (c and c.team0) else 1)
        elif role == "cand_alive":
            idx = self.index_of_ent.get(rcx, -1)
            c = self.cands.get(idx)
            uc.reg_write(x.UC_X86_REG_RAX, 1 if (c and c.alive) else 0)
        elif role == "locked_alive":
            uc.reg_write(x.UC_X86_REG_RAX,
                         1 if (row.locked and row.locked.alive) else 0)
        elif role == "locked_player":
            idx = self.index_of_ent.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, self.player.get(idx, 0))
        elif role == "locked_team":
            uc.reg_write(x.UC_X86_REG_RAX,
                         0 if (row.locked and row.locked.team0) else 1)
        elif role == "netvar":
            name = self._string_at(rdx)
            idx = self.index_of_ent.get(rcx, -1)
            if "Flags" in name:
                self.w32(self.ent.get(idx, 0) + 0x244,
                         self.ent_flags.get(idx, 0))
                uc.reg_write(x.UC_X86_REG_RAX, 0x244)
            else:
                self.w32(self.ent.get(idx, 0) + 0x240,
                         self.ent_health.get(idx, 100))
                uc.reg_write(x.UC_X86_REG_RAX, 0x240)
        elif role == "script_slot":
            uc.reg_write(x.UC_X86_REG_RAX, 0)
        elif role == "vector_test":
            end = self.r64(IMAGE_BASE + G_SCRIPT_END)
            found = bool(self.current and self.current.block)
            uc.reg_write(x.UC_X86_REG_RAX, 1 if found else end)
        elif role == "vector_begin":
            ptr = rcx
            c = self.current
            if c and c.sdef:
                entry = self.alloc(0x28)
                self.wstdstr(entry, "")
                self.w64(entry + 0x20, 0x51)
                self.w64(ptr + 0x00, entry)
                self.w64(ptr + 0x08, entry + 0x28)
            else:
                self.w64(ptr + 0x00, 0)
                self.w64(ptr + 0x08, 0)
        elif role == "string_copy":
            self.wstdstr(rcx, "")
        elif role == "script_defined":
            c = self.current
            uc.reg_write(x.UC_X86_REG_RAX, 1 if (c and c.sdef) else 0)
        elif role == "script_status":
            uc.reg_write(x.UC_X86_REG_RAX, 1)
        elif role == "script_result":
            c = self.current
            uc.reg_write(x.UC_X86_REG_RAX, 1 if (c and c.srej) else 0)
        elif role == "script_cleanup":
            pass
        elif role == "rand":
            uc.reg_write(x.UC_X86_REG_RAX, row.rand)
        else:
            raise RuntimeError("unhandled role " + role)

        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def _string_at(self, addr) -> str:
        data = bytes(self.uc.mem_read(addr, 32))
        return data.split(b"\x00")[0].decode("latin1", "replace")

    def _stub(self, uc, address):
        rcx = uc.reg_read(x.UC_X86_REG_RCX)
        rdx = uc.reg_read(x.UC_X86_REG_RDX)
        if address == STUB_ALIVE:
            idx = self.index_of_ent.get(rcx, -1)
            if idx == 0:
                uc.reg_write(x.UC_X86_REG_RAX, 1)
            else:
                c = self.cands.get(idx)
                uc.reg_write(x.UC_X86_REG_RAX, 1 if (c and c.alive) else 0)
        elif address == STUB_PLAYER:
            idx = self.index_of_ent.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, self.player.get(idx, 0))
        elif address == STUB_ORIGIN:
            idx = self.index_of_ent.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, self.ent.get(idx, 0) + 0x220)
        elif address == STUB_TEAM:
            idx = self.index_of_pl.get(rcx, -1)
            if idx == 0:
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            else:
                c = self.cands.get(idx)
                uc.reg_write(x.UC_X86_REG_RAX, 0 if (c and c.team0) else 1)
        elif address == STUB_INDEX:
            idx = self.index_of_pl.get(rcx, -1)
            uc.reg_write(x.UC_X86_REG_RAX, idx & 0xFFFFFFFFFFFFFFFF)
        elif address == STUB_GETCLIENT:
            uc.reg_write(x.UC_X86_REG_RAX, self.ent.get(rdx, 0))
        elif address == STUB_GETINFO:
            c = self.cands.get(rdx)
            uc.reg_write(x.UC_X86_REG_RAX, 1 if (c and c.info) else 0)

    def run(self):
        uc = self.uc
        self.build()
        rsp = STACK + 0x4000
        self.w64(rsp, IMAGE_BASE + END)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, CTX)
        uc.reg_write(x.UC_X86_REG_RDX, self.ent[0])
        uc.reg_write(x.UC_X86_REG_R8, 0x40000000 + 0x800)  # opaque a3
        uc.reg_write(x.UC_X86_REG_R9, ARENA + 0x600)
        uc.reg_write(x.UC_X86_REG_R13, CTX)
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=400000)
        except unicorn.UcError as error:
            raise RuntimeError(
                "%s: %s at rva 0x%x" % (self.row.name, error,
                                        uc.reg_read(x.UC_X86_REG_RIP) - IMAGE_BASE)) from error
        rax = uc.reg_read(x.UC_X86_REG_RAX) & 0xFF
        ent = self.r64(CTX + 0x10)
        index = self.index_of_ent.get(ent, -1)
        out = ARENA + 0x600
        pitch = struct.unpack("<f", uc.mem_read(out, 4))[0]
        yaw = struct.unpack("<f", uc.mem_read(out + 4, 4))[0]
        third = struct.unpack("<f", uc.mem_read(out + 8, 4))[0]
        nxt = struct.unpack("<i", uc.mem_read(CTX + 0x20, 4))[0]
        return {"selected": rax, "index": index, "pitch": pitch, "yaw": yaw,
                "third": third, "next": nxt, "calls": list(self.calls)}


def expected(row: Row) -> dict:
    lock = row.locked
    if row.target_lock and lock:
        bad = (not lock.team0) or (not lock.alive) or (not lock.sel)
        if not bad and not row.hitscan and not lock.val:
            bad = True
        if not bad:
            for key in range(6):
                if row.rules & (1 << key) and lock.flags & (1 << key):
                    bad = True
                    break
        if bad:
            return {"selected": 0, "index": -1, "next": row.start,
                    "pitch": 0.0, "yaw": 0.0, "path": "lock"}
        p, y = angle_to(lock.aim, row.local)
        return {"selected": 1, "index": lock.index, "next": row.start,
                "pitch": p, "yaw": y, "path": "lock"}

    best = None
    best_score = 9999.0
    for c in row.cands:
        i = c.index
        if not c.present or i == 0:
            continue
        if not (row.start <= i < row.start + row.tpt):
            continue
        if not c.team0 or not c.alive or not c.info:
            continue
        if row.max_distance != 0:
            if int(f32(c.distance)) >= row.max_distance:
                continue
        hit = False
        for key in range(6):
            if row.rules & (1 << key) and c.flags & (1 << key):
                hit = True
                break
        if hit:
            continue
        if c.block or (c.sdef and c.srej):
            continue
        if not c.sel:
            continue
        if not row.hitscan and not c.val:
            continue
        if f32(c.angle) > f32(row.fov):
            continue
        if c.flags & 0x02:
            score = -1.0
        elif row.sort == 0:
            score = f32(c.angle)
        elif row.sort == 1:
            score = f32(c.distance)
        elif row.sort == 2:
            score = float(c.health)
        elif row.sort == 3:
            score = float(row.rand % 100 + 1)
        else:
            score = 0.0
        if best is None or score < best_score:
            best_score = score
            best = c

    if best is not None:
        p, y = angle_to(best.aim, row.local)
        return {"selected": 1, "index": best.index, "next": row.start,
                "pitch": p, "yaw": y, "path": "scan"}

    nxt = row.start + row.tpt
    if nxt > row.max_entities:
        nxt = 0
    if row.start < 0 or row.start > row.max_entities:
        nxt = 0
    return {"selected": 0, "index": -1, "next": nxt,
            "pitch": 0.0, "yaw": 0.0, "path": "scan"}


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only", default="")
    args = ap.parse_args()
    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = []
    for row in rows():
        if args.only and row.name != args.only:
            continue
        oracle = Oracle(row)
        got = oracle.run()
        want = expected(row)
        if got["selected"] != want["selected"]:
            raise SystemExit("%s: selected %d != %d calls=%s" % (
                row.name, got["selected"], want["selected"],
                ",".join(got["calls"])))
        if got["selected"] and got["index"] != want["index"]:
            raise SystemExit("%s: index %d != %d" % (row.name, got["index"],
                                                     want["index"]))
        if not got["selected"] and got["next"] != want["next"]:
            raise SystemExit("%s: next %d != %d" % (row.name, got["next"],
                                                    want["next"]))
        if got["selected"]:
            for a, b in ((got["pitch"], want["pitch"]), (got["yaw"], want["yaw"])):
                if abs(a - b) > 1e-3:
                    raise SystemExit("%s: angles (%f,%f) != (%f,%f)" % (
                        row.name, got["pitch"], got["yaw"],
                        want["pitch"], want["yaw"]))
        results.append((row, got, want))

    lines = [
        "# Original-byte replay of 0x1BA690 (rage target scanner).",
        "# Vtable stubs, entity list, config getters, the rage_ignore bucket",
        "# map, selector/validator, script bridge and angle helpers are",
        "# substituted at their measured call sites; cache bytes, lock state,",
        "# distance truncation, FOV and score ordering run as original code.",
    ]
    for row, got, want in results:
        lines.append("row " + row.name)
        lines.append("  target_lock %d" % row.target_lock)
        lines.append("  hitscan %d" % row.hitscan)
        lines.append("  sort %d" % row.sort)
        lines.append("  tpt %d" % row.tpt)
        lines.append("  max_distance %d" % row.max_distance)
        lines.append("  start %d" % row.start)
        lines.append("  max_entities %d" % row.max_entities)
        lines.append("  fov %.9g" % row.fov)
        lines.append("  rand %d" % row.rand)
        lines.append("  rules %d" % row.rules)
        lines.append("  local %.9g %.9g %.9g" % row.local)
        if row.locked:
            lk = row.locked
            lines.append("  lock %d %d %d %d %d %d %.9g %.9g %.9g" % (
                lk.index, lk.team0, lk.alive, lk.flags, lk.sel, lk.val,
                lk.aim[0], lk.aim[1], lk.aim[2]))
        for c in row.cands:
            lines.append(
                "  cand %d %d %d %d %d %d %d %d %d %.9g %.9g %.9g %.9g %.9g %.9g %d %d %d" % (
                    c.index, c.present, c.team0, c.alive, c.info, c.flags,
                    c.sel, c.val, c.health, c.distance, c.angle,
                    c.aim[0], c.aim[1], c.aim[2], c.origin[0],
                    c.block, c.sdef, c.srej))
        lines.append("result %d %d %d %.9g %.9g %s" % (
            want["selected"], want["index"], want["next"],
            want["pitch"], want["yaw"], want["path"]))
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8")
        print("captured %d rows -> %s" % (len(results), VECTORS))
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen rage-target vectors drifted")
        print("frozen rage-target vectors match")

    for row, got, want in results:
        print("%s: sel=%d idx=%d next=%d pitch=%.3f yaw=%.3f path=%s" % (
            row.name, want["selected"], want["index"], want["next"],
            want["pitch"], want["yaw"], want["path"]))


if __name__ == "__main__":
    IMAGE = b""
    main()

