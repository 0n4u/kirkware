#!/usr/bin/env python3
"""Original-byte oracle for the legit triggerbot body at payload RVA 0x2F81B0
(3435 bytes, [0x2F81B0, 0x2F8F20)).

The whole body runs under Unicorn from the frozen active image with the
measured callees substituted:

  0x6CB0  netvar offset            fake offsets into fake entity memory
  0x5F00  AngleVectors             stub: zero forward vector, logs
  0x108E0 alloc / 0x49C290 free    arena bump / no-op
  0x10CE0 std::string dtor         no-op (logs name_free)
  0xEAC0  vector dtor              no-op (logs list_free)
  0xF400  std::string copy         logs the element label, zeroes out
  0x57020 player list builder      builds {name, entity} pairs from the row
  0x14CB00 Lua lookup              scripted bool per entity label
  0x14D410 Lua call                logs, returns 0
  0x55C00 guard                    scripted bool per entity label
  0x52DC0 friend                   scripted bool per entity label
  0x55E80 refresh                  logs
  0xF9E0  section object           fake object, map at +0x30
  0xECD0  map find / 0xEF20 value  scripted map per row
  0x10600 config bool              scripted config map
  0xFC90  config float             scripted config map
  0x65E0  keybind                  scripted key state
  0xCC90  uniform float rand       scripted values, logs bit patterns
  0x49F6B0 std::find<int>          plain find over the seeded class vector

Entity vtables are fakes with real stub targets at:
  0x20 client class object, 0x48 origin, 0x418 alive, 0x420 player,
  0x8B8 active weapon; class object vt 0x48 returns the class id.

The engine client [0x7EA8A8] vt+0x98 returns scripted view angles; the trace
[0x7EA898] vt+0x20 is scripted to hit a chosen entity; [0x7EA590] is a stub
that logs Lua class application.

Watched image state: the next-fire float 0xB6C844 plus the command buffer.
"""

import argparse
import struct
import sys
from pathlib import Path

import unicorn
import unicorn.x86_const as x

ROOT = Path(__file__).resolve().parent.parent
ACTIVE = ROOT.parent / "research/decompile/payload/active-image-b1.bin"
OUT = ROOT / "tests/payload/legit_triggerbot_vectors.txt"

IMAGE_BASE = 0x1E5DCC00000
IMGSIZE = 0x1162000
START = 0x2F81B0
END = 0x2F8F20

ARENA = 0x30000000
ARENA_SIZE = 0x200000
STACK = 0x40000000
STACK_SIZE = 0x100000

ENGINE_CLIENT = 0x7EA8A8
ENGINE_TRACE = 0x7EA898
GLOBALVARS = 0x7EA8B8
LUA_STATE = 0xB6B160
GAME_FN = 0x7EA590
NEXT_FIRE = 0xB6C844
PLAYER_LIST = 0xB142E0
IGNORE_CLASSES = 0xB69340
WEAPON_TABLE = 0x83E2A0

WATCH = [(NEXT_FIRE, NEXT_FIRE + 4)]

# image functions we intercept
NETVAR_FN = 0x6CB0
ANGLEVECTORS_FN = 0x5F00
ALLOC_FN = 0x108E0
FREE_FN = 0x49C290
STR_DTOR_FN = 0x10CE0
VEC_DTOR_FN = 0xEAC0
STR_COPY_FN = 0xF400
PLAYERLIST_FN = 0x57020
LUA_CHECK_FN = 0x14CB00
LUA_CALL_FN = 0x14D410
GUARD_FN = 0x55C00
FRIEND_FN = 0x52DC0
REFRESH_FN = 0x55E80
SECTION_FN = 0xF9E0
MAP_FIND_FN = 0xECD0
MAP_VAL_FN = 0xEF20
CONFIG_BOOL_FN = 0x10600
CONFIG_FLOAT_FN = 0xFC90
KEYBIND_FN = 0x65E0
RAND_FLOAT_FN = 0xCC90
FIND_INT_FN = 0x49F6B0
FAIL_FAST_FN = 0x4C2024

# fake memory layout
FAKE_ENGINE = ARENA + 0x100
FAKE_ENGINE_VT = ARENA + 0x200
FAKE_TRACE = ARENA + 0x700
FAKE_TRACE_VT = ARENA + 0x800
FAKE_GVARS = ARENA + 0xD00
BumpStart = ARENA + 0x10000

E_ORIGIN = 0x100
E_VIEW = 0x110
E_FLAGS = 0x120
E_EFFECTS = 0x124
E_TEAM = 0x128
E_CLIP = 0x130
E_TICKBASE = 0x134
E_NEXTPRIM = 0x138
E_KLASS = 0x150

CMD = 0x8000  # inside the arena mapping, below BumpStart


def fbits(*values):
    return b"".join(struct.pack("<f", float(v)) for v in values)


def xmm_bytes(uc, reg):
    return int(uc.reg_read(reg)).to_bytes(16, "little")


def dbits(value):
    return struct.pack("<d", float(value))


def fval(bits):
    return struct.unpack("<f", bits)[0]


def dval(bits):
    return struct.unpack("<d", bits)[0]


def ent(**kw):
    spec = dict(classid=2, is_player=1, alive=1, team=2, flags=0, move=2,
                effects=0, origin=(10.0, 20.0, 30.0),
                view=(0.0, 0.0, 64.0), has_view=1, has_team=1,
                has_clip=1, clip=30, has_tickbase=1, tickbase=100,
                has_next=1, next=1.0, weapon=None)
    spec.update(kw)
    return spec


DEFAULT_CFG = {
    "legit_triggerbot_hitchance": 100.0,
    "legit_triggerbot_delay": 0.0,
    "legit_triggerbot_delay_max": 0.0,
    "legit_triggerbot_ammo": 1,
    "legit_triggerbot_canshoot": 1,
}


def row(name, enabled=1, key=1, curtime=10.0, next_fire=0.0,
        interval=0.015, views=(0.0, 0.0, 0.0), cfg=None, ignore_map=None,
        ignore_classes=None, weapon_ids=None, class_bytes=None,
        entities=None, player="player", trace="hit", list_=None,
        lua=None, guard=None, friend=None, cmd=None, randf=None, help="",
        weapon_id=None):
    spec = dict(name=name, enabled=enabled, key=key, curtime=curtime,
                next_fire=next_fire, interval=interval, views=tuple(views),
                cfg=dict(DEFAULT_CFG), ignore_map=dict(ignore_map or {}),
                ignore_classes=list(ignore_classes or []),
                weapon_ids=dict(weapon_ids or {}),
                class_bytes=dict(class_bytes or {}),
                entities=None, player=player, trace=trace,
                list=list(list_ or []), lua=dict(lua or {}),
                guard=dict(guard or {}), friend=dict(friend or {}),
                cmd=dict(cmd or {}), randf=list(randf or []), help=help)
    if cfg:
        spec["cfg"].update(cfg)
    if entities is None:
        entities = {"player": ent(weapon="weapon"),
                    "weapon": ent(is_player=0, classid=5, has_team=0),
                    "hit": ent()}
    spec["entities"] = entities
    for label in spec["list"]:
        if label not in entities:
            entities[label] = ent()
    if trace and trace != "-" and trace not in entities:
        entities[trace] = ent()
    return spec


ROWS = [
    # --- entry gates ------------------------------------------------------
    row("off", enabled=0),
    row("key_off", key=0),
    row("fire_wait", next_fire=10.5),
    row("fire_equal", next_fire=10.0),
    row("no_trace", trace="-"),
    row("trace_nonplayer", entities={"player": ent(weapon="weapon"),
                                     "weapon": ent(is_player=0, classid=5,
                                                   has_team=0),
                                     "hit": ent(is_player=0)}),
    row("trace_dead", entities={"player": ent(weapon="weapon"),
                                "weapon": ent(is_player=0, classid=5,
                                              has_team=0),
                                "hit": ent(alive=0)}),

    # --- class-id ignore list --------------------------------------------
    row("ignore_class_hit", ignore_classes=[2]),
    row("ignore_class_miss", ignore_classes=[3]),
    row("ignore_table_id", ignore_classes=[7],
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0),
                  "hit": ent(classid=2)},
        weapon_ids={2: 7}),
    row("ignore_table_miss", ignore_classes=[2],
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0),
                  "hit": ent(classid=2)},
        weapon_ids={2: 7}),

    # --- per-class ignore options ---------------------------------------
    row("opt0", ignore_map={0: 1}, class_bytes={2: (1, 0, 0)}),
    row("opt0_val0", ignore_map={0: 0}, class_bytes={2: (1, 0, 0)}),
    row("opt1", ignore_map={1: 1}, class_bytes={2: (0, 2, 0)}),
    row("opt2", ignore_map={2: 1},
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0),
                  "hit": ent(flags=0x8000)}),
    row("opt3", ignore_map={3: 1},
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0),
                  "hit": ent(move=8)}),
    row("opt3_clear", ignore_map={3: 1},
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0),
                  "hit": ent(move=2)}),
    row("opt4", ignore_map={4: 1}, class_bytes={2: (0, 0, 1)}),
    row("opt5", ignore_map={5: 1},
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0),
                  "hit": ent(effects=0x20)}),
    row("opt5_clear", ignore_map={5: 1},
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0),
                  "hit": ent(effects=0x10)}),

    # --- player list / lua gate -----------------------------------------
    row("list_accept", list_=["e1"], lua={"e1": 1}),
    row("list_reject", list_=["e1"], lua={"e1": 0}),
    row("list_two_second", list_=["e1", "e2"], lua={"e1": 0, "e2": 1}),
    row("list_guard_friend", list_=["e1"], lua={"e1": 1},
        guard={"e1": 1}, friend={"e1": 1}),
    row("list_guard_only", list_=["e1"], lua={"e1": 1},
        guard={"e1": 1}, friend={"e1": 0}),
    row("list_reject_friend", list_=["e1"], lua={"e1": 0},
        guard={"e1": 1}, friend={"e1": 1}),
    row("list_friend_last", list_=["e1", "e2"],
        lua={"e1": 1, "e2": 1}, guard={"e1": 1}, friend={"e1": 1}),
    row("list_friend_reset", list_=["e1", "e2"],
        lua={"e1": 1, "e2": 1}, guard={"e1": 1, "e2": 1},
        friend={"e1": 1, "e2": 0}),

    # --- hitchance -------------------------------------------------------
    row("hitch_100"),
    row("hitch_pass", cfg={"legit_triggerbot_hitchance": 50.0},
        randf=[50.0]),
    row("hitch_fail", cfg={"legit_triggerbot_hitchance": 50.0},
        randf=[50.5]),
    row("hitch_zero_roll0", cfg={"legit_triggerbot_hitchance": 0.0},
        randf=[0.0]),
    row("hitch_zero_rollhalf", cfg={"legit_triggerbot_hitchance": 0.0},
        randf=[0.5]),

    # --- weapon / ammo ---------------------------------------------------
    row("no_weapon", entities={"player": ent(weapon=None),
                               "weapon": ent(is_player=0, classid=5,
                                             has_team=0),
                               "hit": ent()}),
    row("ammo_empty", entities={"player": ent(weapon="weapon"),
                                "weapon": ent(is_player=0, classid=5,
                                              has_team=0, clip=0),
                                "hit": ent()}),
    row("ammo_missing", entities={"player": ent(weapon="weapon"),
                                  "weapon": ent(is_player=0, classid=5,
                                                has_team=0, has_clip=0),
                                  "hit": ent()}),
    row("ammo_off_empty", cfg={"legit_triggerbot_ammo": 0},
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0,
                                clip=0),
                  "hit": ent()}),

    # --- can shoot check -------------------------------------------------
    row("can_on_ready"),
    row("can_on_late", entities={"player": ent(weapon="weapon"),
                                 "weapon": ent(is_player=0, classid=5,
                                               has_team=0, next=2.0),
                                 "hit": ent()}),
    row("can_on_impulse", cmd={0x24: 5}),
    row("can_on_clip0", cfg={"legit_triggerbot_ammo": 0},
        entities={"player": ent(weapon="weapon"),
                  "weapon": ent(is_player=0, classid=5, has_team=0,
                                clip=0),
                  "hit": ent()}),
    row("can_off_even", cfg={"legit_triggerbot_canshoot": 0},
        cmd={0: 8, 0x20: 1}),
    row("can_off_odd", cfg={"legit_triggerbot_canshoot": 0},
        cmd={0: 7, 0x20: 0}),

    # --- delay window ----------------------------------------------------
    row("delay_zero"),
    row("delay_same", cfg={"legit_triggerbot_delay": 0.1,
                           "legit_triggerbot_delay_max": 0.1}),
    row("delay_lo", cfg={"legit_triggerbot_delay": 0.05,
                         "legit_triggerbot_delay_max": 0.2},
        randf=[0.05]),
    row("delay_hi", cfg={"legit_triggerbot_delay": 0.05,
                         "legit_triggerbot_delay_max": 0.2},
        randf=[0.19]),
    row("delay_swap", cfg={"legit_triggerbot_delay": 0.3,
                           "legit_triggerbot_delay_max": 0.1},
        randf=[0.2]),
    row("delay_bits", curtime=10.125,
        cfg={"legit_triggerbot_delay": 0.05,
             "legit_triggerbot_delay_max": 0.05}),
]


class Emu:
    def __init__(self, spec):
        self.spec = spec
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMGSIZE)
        self.uc.mem_write(IMAGE_BASE, bytes(ACTIVE_IMAGE))
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.bump = BumpStart
        self.handlers = {}
        self.host_log = []
        self.config_log = []
        self.keybind_log = []
        self.ptr_label = {}
        self.label_ptr = {}
        self.trace_hit = 0
        self.randf = list(spec["randf"])
        self.map_handle = 0
        self.section_obj = 0
        self.ctx = ARENA + CMD
        self.recent = []

    # -- helpers ----------------------------------------------------------
    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def u32(self, addr):
        return struct.unpack("<I", self.uc.mem_read(addr, 4))[0]

    def alloc(self, size):
        size = max(16, size)
        out = (self.bump + 15) & ~15
        self.bump = out + size
        if self.bump > ARENA + ARENA_SIZE:
            raise RuntimeError("arena exhausted")
        return out

    def new_stub(self, handler):
        addr = self.alloc(0x10)
        self.uc.mem_write(addr, b"\xC3")
        self.handlers[addr] = handler
        return addr

    def read_std_string(self, addr):
        if addr == 0:
            return ""
        size = self.u64(addr + 0x10)
        cap = self.u64(addr + 0x18)
        if size > 0x1000:
            return ""
        ptr = self.u64(addr) if cap > 15 else addr
        raw = bytes(self.uc.mem_read(ptr, size))
        return raw.decode("latin-1")

    def read_cstr(self, addr):
        if addr == 0:
            return ""
        raw = bytes(self.uc.mem_read(addr, 64))
        return raw[:raw.find(b"\0")].decode("latin-1")

    def ret(self, value=0):
        rsp = self.uc.reg_read(x.UC_X86_REG_RSP)
        retaddr = self.u64(rsp)
        self.uc.mem_write(rsp, bytes(8))
        self.uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
        self.uc.reg_write(x.UC_X86_REG_RAX, value & 0xFFFFFFFFFFFFFFFF)
        self.uc.reg_write(x.UC_X86_REG_RIP, retaddr)

    def set_xmm0_f32(self, value):
        self.uc.reg_write(x.UC_X86_REG_XMM0,
                          struct.unpack("<Q", fbits(value) + bytes(4))[0])

    def label_of(self, ptr):
        return self.ptr_label.get(ptr, "?")

    # -- fake objects -----------------------------------------------------
    def build_entity(self, label, es):
        base = self.alloc(0x400)
        self.uc.mem_write(base, bytes(0x400))
        self.label_ptr[label] = base
        self.ptr_label[base] = label

        klass = self.alloc(0x100)
        self.uc.mem_write(klass, bytes(0x100))
        class_vt = self.alloc(0x200)
        self.uc.mem_write(class_vt, bytes(0x200))
        self.uc.mem_write(klass, struct.pack("<Q", class_vt))

        vt = self.alloc(0x1000)
        self.uc.mem_write(vt, bytes(0x1000))
        self.uc.mem_write(base, struct.pack("<Q", vt))

        def classid(_emu, c=es["classid"]):
            _emu.ret(c)

        self.uc.mem_write(class_vt + 0x48,
                          struct.pack("<Q", self.new_stub(classid)))

        def client_class(_emu, k=klass):
            _emu.ret(k)

        def origin(_emu, b=base):
            _emu.ret(b + E_ORIGIN)

        def alive(_emu, v=es["alive"]):
            _emu.ret(v)

        def is_player(_emu, v=es["is_player"]):
            _emu.ret(v)

        def active_weapon(_emu, w=es["weapon"]):
            _emu.ret(self.label_ptr.get(w, 0) if w else 0)

        self.uc.mem_write(vt + 0x20,
                          struct.pack("<Q", self.new_stub(client_class)))
        self.uc.mem_write(vt + 0x48,
                          struct.pack("<Q", self.new_stub(origin)))
        self.uc.mem_write(vt + 0x418,
                          struct.pack("<Q", self.new_stub(alive)))
        self.uc.mem_write(vt + 0x420,
                          struct.pack("<Q", self.new_stub(is_player)))
        self.uc.mem_write(vt + 0x8B8,
                          struct.pack("<Q", self.new_stub(active_weapon)))

        self.uc.mem_write(base + E_ORIGIN, fbits(*es["origin"]))
        self.uc.mem_write(base + E_VIEW, fbits(*es["view"]))
        self.uc.mem_write(base + E_FLAGS, struct.pack("<i", es["flags"]))
        self.uc.mem_write(base + E_EFFECTS, struct.pack("<i", es["effects"]))
        self.uc.mem_write(base + E_TEAM, struct.pack("<i", es["team"]))
        self.uc.mem_write(base + E_CLIP, struct.pack("<i", es["clip"]))
        self.uc.mem_write(base + E_TICKBASE,
                          struct.pack("<i", es["tickbase"]))
        self.uc.mem_write(base + E_NEXTPRIM, dbits(es["next"]))
        self.uc.mem_write(base + 0x1FC, bytes([es["move"]]))
        return base

    # -- prepare ----------------------------------------------------------
    def prepare(self):
        uc = self.uc
        spec = self.spec

        uc.mem_write(ARENA + CMD, bytes(0x100))
        for off, data in spec["cmd"].items():
            if isinstance(data, int):
                data = struct.pack("<i", data)
            uc.mem_write(ARENA + CMD + off, bytes(data))
        if 0 not in spec["cmd"]:
            uc.mem_write(ARENA + CMD, struct.pack("<i", 7))

        # class table seeds
        for cid, wid in spec["weapon_ids"].items():
            uc.mem_write(IMAGE_BASE + WEAPON_TABLE + cid * 0x100 + 0x1B124,
                         struct.pack("<i", wid))
        for cid, triple in spec["class_bytes"].items():
            uc.mem_write(IMAGE_BASE + WEAPON_TABLE + cid * 0x100 + 0x1B138,
                         bytes(triple))

        # ignore class vector
        if spec["ignore_classes"]:
            vec = self.alloc(4 * len(spec["ignore_classes"]))
            for i, cid in enumerate(spec["ignore_classes"]):
                uc.mem_write(vec + 4 * i, struct.pack("<i", cid))
            uc.mem_write(IMAGE_BASE + IGNORE_CLASSES,
                         struct.pack("<Q", vec))
            uc.mem_write(IMAGE_BASE + IGNORE_CLASSES + 8,
                         struct.pack("<Q", vec + 4 * len(spec["ignore_classes"])))
        else:
            uc.mem_write(IMAGE_BASE + IGNORE_CLASSES, bytes(16))

        # global vars
        uc.mem_write(FAKE_GVARS, bytes(0x400))
        uc.mem_write(FAKE_GVARS, fbits(spec["curtime"]))
        uc.mem_write(FAKE_GVARS + 0x28, dbits(spec["interval"]))
        uc.mem_write(IMAGE_BASE + GLOBALVARS,
                     struct.pack("<Q", FAKE_GVARS))
        uc.mem_write(IMAGE_BASE + NEXT_FIRE, fbits(spec["next_fire"]))

        # engine client / trace / lua globals
        uc.mem_write(FAKE_ENGINE, bytes(0x100))
        uc.mem_write(FAKE_ENGINE, struct.pack("<Q", FAKE_ENGINE_VT))
        uc.mem_write(FAKE_ENGINE_VT, bytes(0x400))

        def views_stub(_emu):
            out = _emu.uc.reg_read(x.UC_X86_REG_RDX)
            _emu.uc.mem_write(out, fbits(*spec["views"]))
            _emu.host_log.append("views " + fbits(*spec["views"]).hex())
            _emu.ret(out)

        uc.mem_write(FAKE_ENGINE_VT + 0x98,
                     struct.pack("<Q", self.new_stub(views_stub)))
        uc.mem_write(IMAGE_BASE + ENGINE_CLIENT,
                     struct.pack("<Q", FAKE_ENGINE))

        uc.mem_write(FAKE_TRACE, bytes(0x100))
        uc.mem_write(FAKE_TRACE, struct.pack("<Q", FAKE_TRACE_VT))
        uc.mem_write(FAKE_TRACE_VT, bytes(0x400))
        hit_label = spec["trace"]

        def trace_stub(_emu):
            trace_ptr = _emu.u64(_emu.uc.reg_read(x.UC_X86_REG_RSP) + 0x28)
            _emu.uc.mem_write(trace_ptr + 0x58,
                              struct.pack("<Q", _emu.trace_hit))
            _emu.host_log.append("trace " + (hit_label or "-"))
            _emu.ret(0)

        uc.mem_write(FAKE_TRACE_VT + 0x20,
                     struct.pack("<Q", self.new_stub(trace_stub)))
        uc.mem_write(IMAGE_BASE + ENGINE_TRACE,
                     struct.pack("<Q", FAKE_TRACE))

        def game_fn(_emu):
            label = _emu.label_of(_emu.uc.reg_read(x.UC_X86_REG_RCX))
            cid = int(struct.unpack("<d", xmm_bytes(
                _emu.uc, x.UC_X86_REG_XMM1)[:8])[0])
            _emu.host_log.append("lua_apply %s %d" % (label, cid))
            _emu.ret(0)

        uc.mem_write(IMAGE_BASE + GAME_FN,
                     struct.pack("<Q", self.new_stub(game_fn)))

        # shared stubs
        def netvar(_emu):
            name = _emu.read_cstr(_emu.uc.reg_read(x.UC_X86_REG_RDX))
            ent_ptr = _emu.uc.reg_read(x.UC_X86_REG_RCX)
            es = spec["entities"].get(_emu.label_of(ent_ptr), {})
            table = {
                "m_vecViewOffset[0]": (E_VIEW, "has_view"),
                "m_fFlags": (E_FLAGS, None),
                "m_fEffects": (E_EFFECTS, None),
                "m_iTeamNum": (E_TEAM, "has_team"),
                "m_iClip1": (E_CLIP, "has_clip"),
                "m_nTickBase": (E_TICKBASE, "has_tickbase"),
                "m_flNextPrimaryAttack": (E_NEXTPRIM, "has_next"),
            }
            off, flag = table.get(name, (0, None))
            if flag is not None and not es.get(flag, 1):
                off = 0
            _emu.ret(off)

        def anglevectors(_emu):
            out = _emu.uc.reg_read(x.UC_X86_REG_RDX)
            _emu.uc.mem_write(out, bytes(12))
            _emu.host_log.append("anglevectors")
            _emu.ret(0)

        def alloc_fn(_emu):
            _emu.ret(_emu.alloc(_emu.uc.reg_read(x.UC_X86_REG_RCX)
                                & 0xFFFFFFFF))

        def noop(_emu):
            _emu.ret(0)

        def string_dtor(_emu):
            _emu.host_log.append("name_free")
            _emu.ret(0)

        def vector_dtor(_emu):
            _emu.host_log.append("list_free")
            _emu.ret(0)

        def string_copy(_emu):
            elem = _emu.uc.reg_read(x.UC_X86_REG_RDX)
            ent_ptr = _emu.u64(elem + 0x20)
            _emu.host_log.append("name " + _emu.label_of(ent_ptr))
            out = _emu.uc.reg_read(x.UC_X86_REG_RCX)
            _emu.uc.mem_write(out, bytes(0x20))
            _emu.ret(0)

        def playerlist(_emu):
            elems = spec["list"]
            out = _emu.uc.reg_read(x.UC_X86_REG_RCX)
            begin = _emu.alloc(0x28 * max(1, len(elems)))
            for i, label in enumerate(elems):
                elem = begin + 0x28 * i
                raw = label.encode("latin-1") + b"\0"
                _emu.uc.mem_write(elem, raw)
                _emu.uc.mem_write(elem + 0x10,
                                  struct.pack("<Q", len(label)))
                _emu.uc.mem_write(elem + 0x18, struct.pack("<Q", 15))
                _emu.uc.mem_write(elem + 0x20,
                                  struct.pack("<Q",
                                              _emu.label_ptr.get(label, 0)))
            end = begin + 0x28 * len(elems)
            _emu.uc.mem_write(out, struct.pack("<QQQ", begin, end, end))
            _emu.host_log.append("playerlist")
            _emu.ret(out)

        def lua_check(_emu):
            ptr = _emu.uc.reg_read(x.UC_X86_REG_RDX)
            label = _emu.label_of(ptr)
            _emu.host_log.append("lua_check " + label)
            _emu.ret(spec["lua"].get(label, 1) & 0xFF)

        def lua_call(_emu):
            label = _emu.label_of(_emu.uc.reg_read(x.UC_X86_REG_RDX))
            _emu.host_log.append("lua_call " + label)
            _emu.ret(0)

        def guard(_emu):
            label = _emu.label_of(_emu.uc.reg_read(x.UC_X86_REG_RCX))
            _emu.host_log.append("guard " + label)
            _emu.ret(spec["guard"].get(label, 0) & 0xFF)

        def friend(_emu):
            label = _emu.label_of(_emu.uc.reg_read(x.UC_X86_REG_RCX))
            _emu.host_log.append("friend " + label)
            _emu.ret(spec["friend"].get(label, 0) & 0xFF)

        def refresh(_emu):
            label = _emu.label_of(_emu.uc.reg_read(x.UC_X86_REG_RCX))
            _emu.host_log.append("refresh " + label)
            _emu.ret(0)

        def section(_emu):
            name = _emu.read_std_string(_emu.uc.reg_read(x.UC_X86_REG_R8))
            _emu.host_log.append("section " + name)
            holder = _emu.alloc(0x10)
            obj = _emu.alloc(0x40)
            mp = _emu.alloc(0x40)
            _emu.uc.mem_write(holder, struct.pack("<Q", obj))
            _emu.uc.mem_write(obj + 0x30, struct.pack("<Q", mp))
            _emu.ret(holder)

        def map_find(_emu):
            key = _emu.u32(_emu.uc.reg_read(x.UC_X86_REG_RDX))
            found = 1 if key in spec["ignore_map"] else 0
            _emu.host_log.append("find %d %d" % (key, found))
            _emu.ret(found)

        def map_value(_emu):
            key = _emu.u32(_emu.uc.reg_read(x.UC_X86_REG_RDX))
            value = spec["ignore_map"].get(key, 0)
            _emu.host_log.append("val %d %d" % (key, value))
            cell = _emu.alloc(0x10)
            _emu.uc.mem_write(cell, bytes([value & 0xFF]))
            _emu.ret(cell)

        def config_bool(_emu):
            name = _emu.read_std_string(_emu.uc.reg_read(x.UC_X86_REG_R8))
            _emu.config_log.append(name)
            value = spec["enabled"] if name == "legit_triggerbot" else \
                int(spec["cfg"].get(name, 0))
            node = _emu.alloc(0x80)
            _emu.uc.mem_write(node, bytes(0x80))
            _emu.uc.mem_write(node + 0x30, bytes([1 if value else 0]))
            holder = _emu.alloc(8)
            _emu.uc.mem_write(holder, struct.pack("<Q", node))
            _emu.ret(holder)

        def config_float(_emu):
            name = _emu.read_std_string(_emu.uc.reg_read(x.UC_X86_REG_R8))
            _emu.config_log.append(name)
            node = _emu.alloc(0x80)
            _emu.uc.mem_write(node, bytes(0x80))
            _emu.uc.mem_write(node + 0x30,
                              fbits(spec["cfg"].get(name, 0.0)))
            holder = _emu.alloc(8)
            _emu.uc.mem_write(holder, struct.pack("<Q", node))
            _emu.ret(holder)

        def keybind(_emu):
            name = _emu.read_std_string(_emu.uc.reg_read(x.UC_X86_REG_RCX))
            _emu.keybind_log.append(name)
            _emu.ret(spec["key"] & 0xFF)

        def rand_float(_emu):
            lo_bits = xmm_bytes(_emu.uc, x.UC_X86_REG_XMM0)[:4]
            hi_bits = xmm_bytes(_emu.uc, x.UC_X86_REG_XMM1)[:4]
            if _emu.randf:
                value = _emu.randf.pop(0)
            else:
                value = 0.0
            _emu.host_log.append("randf %s %s %s" % (
                lo_bits.hex(), hi_bits.hex(), fbits(value).hex()))
            _emu.set_xmm0_f32(value)
            _emu.ret(0)

        def find_int(_emu):
            begin = _emu.uc.reg_read(x.UC_X86_REG_RCX)
            end = _emu.uc.reg_read(x.UC_X86_REG_RDX)
            key = _emu.uc.reg_read(x.UC_X86_REG_R8) & 0xFFFFFFFF
            found = 0
            ptr = begin
            while ptr < end:
                if _emu.u32(ptr) == key:
                    found = 1
                    break
                ptr += 4
            _emu.host_log.append("classfind %d %d" % (key, found))
            _emu.ret(ptr)

        def fail_fast(_emu):
            raise RuntimeError("fail-fast reached")

        for rva, fn in ((NETVAR_FN, netvar),
                        (ANGLEVECTORS_FN, anglevectors),
                        (ALLOC_FN, alloc_fn),
                        (FREE_FN, noop),
                        (STR_DTOR_FN, string_dtor),
                        (VEC_DTOR_FN, vector_dtor),
                        (STR_COPY_FN, string_copy),
                        (PLAYERLIST_FN, playerlist),
                        (LUA_CHECK_FN, lua_check),
                        (LUA_CALL_FN, lua_call),
                        (GUARD_FN, guard),
                        (FRIEND_FN, friend),
                        (REFRESH_FN, refresh),
                        (SECTION_FN, section),
                        (MAP_FIND_FN, map_find),
                        (MAP_VAL_FN, map_value),
                        (CONFIG_BOOL_FN, config_bool),
                        (CONFIG_FLOAT_FN, config_float),
                        (KEYBIND_FN, keybind),
                        (RAND_FLOAT_FN, rand_float),
                        (FIND_INT_FN, find_int),
                        (FAIL_FAST_FN, fail_fast)):
            uc.mem_write(IMAGE_BASE + rva, b"\xC3")
            self.handlers[IMAGE_BASE + rva] = fn

        # entities
        for label, es in spec["entities"].items():
            self.build_entity(label, es)
        self.trace_hit = self.label_ptr.get(spec["trace"] or "", 0) \
            if spec["trace"] and spec["trace"] != "-" else 0
        self.player_ptr = self.label_ptr[spec["player"]]

        uc.hook_add(unicorn.UC_HOOK_CODE, self.hook)

        rsp = STACK + 0x8000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        uc.reg_write(x.UC_X86_REG_RCX, self.ctx)
        uc.reg_write(x.UC_X86_REG_RDX, self.player_ptr)

    # -- hooks ------------------------------------------------------------
    def hook(self, uc, address, size, user_data):
        handler = self.handlers.get(address)
        if handler is not None:
            if len(self.recent) > 24:
                self.recent.pop(0)
            self.recent.append("stub@%x" % (address & 0xFFFFF))
            handler(self)
            return
        rva = address - IMAGE_BASE
        if 0 <= rva < IMGSIZE and len(self.recent) > 24:
            self.recent.pop(0)

    # -- run --------------------------------------------------------------
    def run(self):
        uc = self.uc
        self.prepare()
        before = bytes(uc.mem_read(IMAGE_BASE, IMGSIZE))
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END,
                         count=2000000)
        except unicorn.UcError as error:
            raise RuntimeError("%s: %s at rip %#x recent %s" % (
                self.spec["name"], error,
                uc.reg_read(x.UC_X86_REG_RIP),
                " ".join(self.recent[-12:])))
        after = bytes(uc.mem_read(IMAGE_BASE, IMGSIZE))
        runs = []
        for lo, hi in WATCH:
            i = lo
            while i < hi:
                j = min(i + 4, hi)
                if before[i:j] != after[i:j]:
                    runs.append((i, after[i:j].hex()))
                i = j
        cmd = bytes(uc.mem_read(self.ctx, 0x80))
        return {"runs": runs, "cmd": cmd, "host": list(self.host_log),
                "config": list(self.config_log),
                "keybind": list(self.keybind_log)}


ACTIVE_IMAGE = b""


def format_runs(runs):
    return " ".join("%x:%s" % (rva, data) for rva, data in runs)


def emit_input(spec):
    out = ["enabled %d" % spec["enabled"],
           "key %d" % spec["key"],
           "curtime " + fbits(spec["curtime"]).hex(),
           "next " + fbits(spec["next_fire"]).hex(),
           "interval " + dbits(spec["interval"]).hex(),
           "views " + fbits(*spec["views"]).hex()]
    for name in sorted(spec["cfg"]):
        value = spec["cfg"][name]
        if isinstance(value, float):
            out.append("cfg f %s %s" % (name, fbits(value).hex()))
        else:
            out.append("cfg b %s %d" % (name, int(value)))
    for key in sorted(spec["ignore_map"]):
        out.append("ignore %d %d" % (key, spec["ignore_map"][key]))
    for cid in spec["ignore_classes"]:
        out.append("class %d" % cid)
    for cid in sorted(spec["weapon_ids"]):
        out.append("weaponid %d %d" % (cid, spec["weapon_ids"][cid]))
    for cid in sorted(spec["class_bytes"]):
        out.append("classbyte %d %s" % (cid,
                                        bytes(spec["class_bytes"][cid]).hex()))
    for label in sorted(spec["entities"]):
        es = spec["entities"][label]
        out.append(
            "entity %s class %d player %d alive %d team %d flags %d "
            "move %d effects %d hasview %d origin %s view %s "
            "hasteam %d hasclip %d clip %d hastickbase %d tickbase %d "
            "hasnext %d next %s weapon %s" % (
                label, es["classid"], es["is_player"], es["alive"],
                es["team"], es["flags"], es["move"], es["effects"],
                es["has_view"], fbits(*es["origin"]).hex(),
                fbits(*es["view"]).hex(), es["has_team"], es["has_clip"],
                es["clip"], es["has_tickbase"], es["tickbase"],
                es["has_next"], dbits(es["next"]).hex(),
                es["weapon"] or "-"))
    out.append("list " + " ".join(spec["list"] or ["-"]))
    for label in sorted(spec["lua"]):
        out.append("lua %s %d" % (label, spec["lua"][label]))
    for label in sorted(spec["guard"]):
        out.append("guard %s %d" % (label, spec["guard"][label]))
    for label in sorted(spec["friend"]):
        out.append("friend %s %d" % (label, spec["friend"][label]))
    for value in spec["randf"]:
        out.append("randf " + fbits(value).hex())
    out.append("trace " + (spec["trace"] or "-"))
    cmd = bytearray(0x80)
    cmd[0:4] = struct.pack("<i", spec["cmd"].get(0, 7))
    for off, data in spec["cmd"].items():
        if off == 0:
            continue
        if isinstance(data, int):
            data = struct.pack("<i", data)
        cmd[off:off + len(data)] = data
    out.append("cmd " + bytes(cmd).hex())
    return out


def capture(rows):
    lines = []
    for spec in rows:
        emu = Emu(spec)
        result = emu.run()
        lines.append("row " + spec["name"])
        lines.extend(emit_input(spec))
        lines.append("exec host " + " ".join(result["host"]))
        lines.append("exec cfg " + " ".join(result["config"]))
        lines.append("exec key " + " ".join(result["keybind"]))
        lines.append("runs " + format_runs(result["runs"]))
        lines.append("cmdout " + result["cmd"].hex())
        lines.append("")
        print("ok", spec["name"])
    OUT.write_text("\n".join(lines), encoding="utf-8")
    print("captured ->", OUT)


def verify(rows):
    text = OUT.read_text(encoding="utf-8").splitlines()
    expected = {}
    cur = None
    for line in text:
        if line.startswith("row "):
            cur = line[4:]
            expected[cur] = {"runs": "", "cmdout": "", "host": "",
                             "cfg": "", "key": ""}
        elif cur:
            if line.startswith("runs "):
                expected[cur]["runs"] = line[5:]
            elif line.startswith("cmdout "):
                expected[cur]["cmdout"] = line[7:]
            elif line.startswith("exec host "):
                expected[cur]["host"] = line[10:]
            elif line.startswith("exec cfg "):
                expected[cur]["cfg"] = line[9:]
            elif line.startswith("exec key "):
                expected[cur]["key"] = line[9:]
    failures = 0
    for spec in rows:
        name = spec["name"]
        if name not in expected:
            print("MISSING", name)
            failures += 1
            continue
        emu = Emu(spec)
        result = emu.run()
        got = {"runs": format_runs(result["runs"]),
               "cmdout": result["cmd"].hex(),
               "host": " ".join(result["host"]),
               "cfg": " ".join(result["config"]),
               "key": " ".join(result["keybind"])}
        for key in ("runs", "cmdout", "host", "cfg", "key"):
            if got[key] != expected[name][key]:
                print("FAIL %s %s\n got  %s\n want %s" %
                      (name, key, got[key], expected[name][key]))
                failures += 1
    print("verify:", len(rows) - failures, "of", len(rows), "ok")
    return 0 if failures == 0 else 1


def main():
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if len(ACTIVE_IMAGE) != IMGSIZE:
        print("bad image size", len(ACTIVE_IMAGE))
        return 2
    rows = ROWS
    if args.only:
        wanted = set(args.only.split(","))
        rows = [r for r in rows if r["name"] in wanted]
    if args.capture:
        capture(rows)
        return 0
    return verify(rows)


if __name__ == "__main__":
    sys.exit(main())
