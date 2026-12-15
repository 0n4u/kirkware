#!/usr/bin/env python3
"""Original-byte oracle for the movement tick body at payload RVA 0x2F8F20
(3646 bytes, [0x2F8F20, 0x2F9D5E)).

The whole body runs under Unicorn from the frozen active image with the
measured callees substituted:

  0x7EA8A8 engine vt+0x240        GetLocalPlayer
  0x7430  m_fFlags                real body -> 0x6CB0 netvar stub
  0x1A6E50 TickPathfind           stub, logs (addresses not in image)
  0x10600 ConfigBool              fake registry nodes (0xB6E200)
  0x10150 ConfigInt               fake registry nodes (0xB6CA70)
  0xFC90  ConfigFloat             fake registry nodes (0xB6CAF0)
  0x65E0  Keybind                 fake key state
  0xC241C Rand                    scripted value
  0x58F628 time function IAT      scripted tick counter
  0x2F5F10 autostrafe style, 0x2F6460 full strafe, 0x2F4C20 faststop and
  0x2F81B0 triggerbot: stubbed with scripted return values (they are separate
  whole-body oracles; their effects on cmd are part of those suites).
  0x6CB0  netvar offset           m_iClip1 for auto-pistol; missing by default
  0x1A4D20 / 0x194150 / 0x194210 / 0x192C60 / 0xBC540 / 0x57020 / 0x14CE20
          pathfinder seams inside TickPathfind (not called: stubbed callee)

The watch windows cover the movement globals below 0xB6E900, the reference
yaw / view globals at 0x7CE000, and the two 0x83C600 / 0x6FA700 windows.
"""

import argparse
import math
import struct
import sys
import unicorn
import unicorn.x86_const as x
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
OUT = ROOT / "kirkware" / "tests" / "payload" / "movement_tick_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x2F8F20, 0x2F9D5E

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x300000, 0x8000

IMGSIZE = 0x1162000

WATCH = [(0xB69000, 0xB6E900),
         (0x7CE000, 0x7D5000),
         (0x83C600, 0x83C800),
         (0x6FA700, 0x6FAC00),
         (0x7BB000, 0x7BC000),
         (0x6FA100, 0x6FA200)]

# No pointer words are compared inside the windows for this body.
MASK = []

ENGINE = 0x7EA8A8
INPUTSYSTEM = 0x7EA850
GLOBALVARS = 0x7EA8B8

CONFIG_BOOL_FN = 0x10600
CONFIG_INT_FN = 0x10150
CONFIG_FLOAT_FN = 0xFC90
KEYBIND_FN = 0x65E0
RAND_FN = 0x4C241C
FLAGS_FN = 0x7430
NETVAR_FN = 0x6CB0
STRING_DTOR_FN = 0x10CE0
VECTOR_DTOR_FN = 0xEAC0
STRING_FREE_FN = 0x11830
CRT_ENTER = 0x49BE68
CRT_LEAVE = 0x49BDFC
FAIL_FAST_FN = 0x4C2024
TIME_IAT = 0x58F628

STYLE_FN = 0x2F5F10
FULL_STRAFE_FN = 0x2F6460
FASTSTOP_FN = 0x2F4C20
TRIGGERBOT_FN = 0x2F81B0
TICKPATH_FN = 0x1A6E50
ALLOC_FN = 0x108E0
FREE_FN = 0x49C290
STRING_COPY_FN = 0xF400
TIME_STUB = ARENA + 0x73000

FAKE_ENGINE = ARENA + 0x41000
FAKE_ENGINE_VT = ARENA + 0x41100
FAKE_INPUT = ARENA + 0x42000
FAKE_INPUT_VT = ARENA + 0x42100
FAKE_GVARS = ARENA + 0x43000
FAKE_ENTITY = ARENA + 0x50000
FAKE_ENTITY_STRIDE = 0x8000
FAKE_ENTITY_VT = ARENA + 0x48000
FAKE_REG_BOOL = ARENA + 0x44000
FAKE_REG_INT = ARENA + 0x45000
FAKE_REG_FLOAT = ARENA + 0x46000
FAKE_NODE_STRIDE = 0x80
FAKE_NODE_COUNT = 64

STUB_ENTITY = ARENA + 0x72000
STUB_SIZE = 0x800

CMD = ARENA + 0x40000

E_ORIGIN = 0x100
E_MINS = 0x140
E_MAXS = 0x150
E_VIEW = 0x160
E_FLAGS = 0x180
E_ALIVE = 0x184
E_MOVETYPE = 0x1FC
E_CLIP = 0x1B0

REG_BOOL = 0xB6E200
REG_INT = 0xB6CA70
REG_FLOAT = 0xB6CAF0

G_LAST_JUMP_CMD = 0xB6B858
G_SKIP_COUNTER = 0xB6B8B8
G_PISTOL_RELEASED = 0x7BB970
G_PISTOL_PULSE = 0xB6C84C
G_PISTOL_START = 0xB6C850
G_TARGET_INDEX = 0x6FA188


def config_kind(name):
    kind = ("float" if name.endswith("_delay") or
            name.endswith("_amount") else
            "int" if name.endswith(("_mode", "_chance", "_ticks"))
            else "bool")
    if name == "misc_bunnyhop_mode":
        kind = "int"
    return kind


def f32(value):
    return struct.unpack("<f", struct.pack("<f", value))[0]


def fbits(*values):
    return struct.pack("<%df" % len(values), *values)


def i32bits(value):
    return struct.pack("<i", value)


def spec_ticks(spec):
    return spec["ticks"] & 0xFFFFFFFF


def masked(rva):
    return any(lo <= rva < hi for lo, hi in MASK)


def row(name, **kw):
    spec = {
        "name": name,
        "have_local": 1,
        "have_cmd": 1,
        "have_player": 1,
        "exists": 1,
        "move_type": 2,
        "flags": 1,
        "alive": 1,
        "origin": (0.0, 0.0, 0.0),
        "view": (0.0, 0.0, 0.0),
        "clip": 30,
        "have_clip": 1,
        "weapon": "",
        "target": 0x11223344,
        "views": (0.0, 0.0, 0.0),
        "ticks": 1000,
        "rand": 0,
        "cmd": {},
        "cfg": {},
        "key": 1,
        "button_down": 1,
        "style": 0,
        "full_strafe": 0,
        "faststop": 0,
        "triggerbot": 0,
        "seeds": {},
        "help": "",
    }
    spec.update(kw)
    return spec


BASE_SEEDS = {}

PASS = 0


def merged_seeds(spec):
    seeds = dict(BASE_SEEDS)
    seeds.update(spec["seeds"])
    return seeds


def encode_ctx(spec):
    out = bytearray(0x100)
    for off, value in spec["cmd"].items():
        if isinstance(value, float):
            out[off:off + 4] = fbits(value)
        else:
            out[off:off + 4] = struct.pack("<i", value)
    return bytes(out)


ROWS = [
    # --- entry gates -----------------------------------------------------
    row("no_local", have_local=0),
    row("no_cmd", have_cmd=0),
    row("no_player", have_player=0),
    row("no_local_target", have_local=0, target=0x11223344),
    row("no_cmd_target", have_cmd=0, target=0x11223344),
    row("no_player_target", have_player=0, target=0x11223344),
    row("happy_path", help="TickPathfind + all systems off"),
    row("all_systems", cfg={"misc_bunnyhop": 1, "misc_bunnyhop_mode": 0,
                            "misc_bunnyhop_chance": 100},
        cmd={0: 3, 0x20: 2}, flags=1),

    # --- bunnyhop mode 0 -------------------------------------------------
    row("bhop0_ground_keep", cfg={"misc_bunnyhop": 1,
                                  "misc_bunnyhop_mode": 0,
                                  "misc_bunnyhop_chance": 60},
        cmd={0: 7, 0x20: 2}, rand=59, flags=1),
    row("bhop0_ground_release", cfg={"misc_bunnyhop": 1,
                                     "misc_bunnyhop_mode": 0,
                                     "misc_bunnyhop_chance": 60},
        cmd={0: 7, 0x20: 2}, rand=60, flags=1),
    row("bhop0_air_keep", cfg={"misc_bunnyhop": 1,
                               "misc_bunnyhop_mode": 0,
                               "misc_bunnyhop_chance": 60},
        cmd={0: 8, 0x20: 2}, rand=60, flags=0),
    row("bhop0_air_release", cfg={"misc_bunnyhop": 1,
                                  "misc_bunnyhop_mode": 0,
                                  "misc_bunnyhop_chance": 60},
        cmd={0: 8, 0x20: 2}, rand=59, flags=0),
    row("bhop0_noconfig", cmd={0: 7, 0x20: 2}, rand=0, flags=1),
    row("bhop0_key_off", key=0, cfg={"misc_bunnyhop": 1,
                                     "misc_bunnyhop_mode": 0,
                                     "misc_bunnyhop_chance": 100},
        cmd={0: 7, 0x20: 2}, flags=1),
    row("bhop0_movetype8", move_type=8,
        cfg={"misc_bunnyhop": 1, "misc_bunnyhop_mode": 0,
             "misc_bunnyhop_chance": 100},
        cmd={0: 7, 0x20: 2}, flags=1),
    row("bhop0_movetype9", move_type=9,
        cfg={"misc_bunnyhop": 1, "misc_bunnyhop_mode": 0,
             "misc_bunnyhop_chance": 100},
        cmd={0: 7, 0x20: 2}, flags=1),
    row("bhop0_cmd_zero", cfg={"misc_bunnyhop": 1,
                               "misc_bunnyhop_mode": 0,
                               "misc_bunnyhop_chance": 100},
        cmd={0: 0, 0x20: 2}, flags=1),
    row("bhop0_no_jump", cfg={"misc_bunnyhop": 1,
                              "misc_bunnyhop_mode": 0,
                              "misc_bunnyhop_chance": 100},
        cmd={0: 7, 0x20: 0}, flags=1),
    row("bhop0_onground_fly", cfg={"misc_bunnyhop": 1,
                                   "misc_bunnyhop_mode": 0,
                                   "misc_bunnyhop_chance": 100},
        cmd={0: 7, 0x20: 2}, flags=0x400),

    # --- bunnyhop mode 1 -------------------------------------------------
    row("bhop1_airheld_off_air", cfg={"misc_bunnyhop": 1,
                                      "misc_bunnyhop_mode": 1},
        cmd={0: 7, 0x20: 2}, flags=0),
    row("bhop1_airheld_off_ground", cfg={"misc_bunnyhop": 1,
                                         "misc_bunnyhop_mode": 1},
        cmd={0: 7, 0x20: 2}, flags=1),
    row("bhop1_skip_off_ground", cfg={"misc_bunnyhop": 1,
                                      "misc_bunnyhop_mode": 1,
                                      "misc_bunnyhop_airheld": 1},
        cmd={0: 20, 0x20: 2}, flags=1),
    row("bhop1_skip_on_hold", cfg={"misc_bunnyhop": 1,
                                   "misc_bunnyhop_mode": 1,
                                   "misc_bunnyhop_skip": 1,
                                   "misc_bunnyhop_skip_ticks": 5},
        cmd={0: 30, 0x20: 2}, flags=1),
    row("bhop1_skip_on_release", cfg={"misc_bunnyhop": 1,
                                      "misc_bunnyhop_mode": 1,
                                      "misc_bunnyhop_skip": 1,
                                      "misc_bunnyhop_skip_ticks": 5},
        cmd={0: 30, 0x20: 2}, flags=1, seeds={G_SKIP_COUNTER: i32bits(5)}),
    row("bhop1_skip_clamp_low", cfg={"misc_bunnyhop": 1,
                                     "misc_bunnyhop_mode": 1,
                                     "misc_bunnyhop_skip": 1,
                                     "misc_bunnyhop_skip_ticks": -3},
        cmd={0: 30, 0x20: 2}, flags=1, seeds={G_SKIP_COUNTER: i32bits(2)}),
    row("bhop1_skip_clamp_high", cfg={"misc_bunnyhop": 1,
                                      "misc_bunnyhop_mode": 1,
                                      "misc_bunnyhop_skip": 1,
                                      "misc_bunnyhop_skip_ticks": 99},
        cmd={0: 30, 0x20: 2}, flags=1, seeds={G_SKIP_COUNTER: i32bits(15)}),
    row("bhop1_airheld_air", cfg={"misc_bunnyhop": 1,
                                  "misc_bunnyhop_mode": 1,
                                  "misc_bunnyhop_airheld": 1,
                                  "misc_bunnyhop_airheld_ticks": 4},
        cmd={0: 10, 0x20: 2}, flags=0, seeds={G_LAST_JUMP_CMD: i32bits(7)}),
    row("bhop1_airheld_air_press", cfg={"misc_bunnyhop": 1,
                                        "misc_bunnyhop_mode": 1,
                                        "misc_bunnyhop_airheld": 1,
                                        "misc_bunnyhop_airheld_ticks": 4},
        cmd={0: 10, 0x20: 2}, flags=0, seeds={G_LAST_JUMP_CMD: i32bits(8)}),
    row("bhop1_airheld_air_ground_bit", cfg={"misc_bunnyhop": 1,
                                             "misc_bunnyhop_mode": 1,
                                             "misc_bunnyhop_airheld": 1,
                                             "misc_bunnyhop_airheld_ticks": 4},
        cmd={0: 10, 0x20: 2}, flags=1,
        seeds={G_LAST_JUMP_CMD: i32bits(100)}),
    row("bhop1_airheld_boundary", cfg={"misc_bunnyhop": 1,
                                       "misc_bunnyhop_mode": 1,
                                       "misc_bunnyhop_airheld": 1,
                                       "misc_bunnyhop_airheld_ticks": 4},
        cmd={0: 11, 0x20: 2}, flags=0,
        seeds={G_LAST_JUMP_CMD: i32bits(7)}),
    row("bhop1_ground_nojump", cfg={"misc_bunnyhop": 1,
                                    "misc_bunnyhop_mode": 1,
                                    "misc_bunnyhop_skip": 1,
                                    "misc_bunnyhop_skip_ticks": 5},
        cmd={0: 20, 0x20: 0}, flags=1),
    row("bhop1_skip_on_air", cfg={"misc_bunnyhop": 1,
                                  "misc_bunnyhop_mode": 1,
                                  "misc_bunnyhop_skip": 1,
                                  "misc_bunnyhop_skip_ticks": 5},
        cmd={0: 9, 0x20: 2}, flags=0,
        seeds={G_LAST_JUMP_CMD: i32bits(7)}),

    # --- auto strafe -----------------------------------------------------
    row("strafe_off", cmd={0: 7, 0x20: 0}),
    row("strafe_key_styled", cfg={"misc_auto_strafe": 1},
        cmd={0: 7, 0x20: 0}, style=1),
    row("strafe_key_nostyled", cfg={"misc_auto_strafe": 1},
        cmd={0: 7, 0x20: 0}, style=0),
    row("strafe_full_fallback", cfg={"misc_auto_strafe": 1},
        cmd={0: 7, 0x20: 0}, style=0, full_strafe=1),
    row("strafe_keybind_off", cfg={"misc_auto_strafe": 1}, key=0,
        style=0),

    # --- faststop --------------------------------------------------------
    row("faststop_on", faststop=1, cmd={0: 7, 0x20: 0}),
    row("faststop_style_both", cfg={"misc_auto_strafe": 1}, style=1,
        faststop=1),

    # --- use spam --------------------------------------------------------
    row("usespam_on_odd", cfg={"misc_use_spam": 1}, cmd={0: 7, 0x20: 0}),
    row("usespam_on_even", cfg={"misc_use_spam": 1}, cmd={0: 8, 0x20: 0}),
    row("usespam_button_up", cfg={"misc_use_spam": 1}, button_down=0,
        cmd={0: 7, 0x20: 0}),

    # --- auto pistol -----------------------------------------------------
    row("pistol_clip", cfg={"misc_auto_pistol": 1,
                            "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, clip=30),
    row("pistol_empty", cfg={"misc_auto_pistol": 1,
                             "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, clip=0),
    row("pistol_nocfg", cmd={0: 7, 0x20: 1}),
    row("pistol_nokey", button_down=0, cfg={"misc_auto_pistol": 1,
                                            "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}),
    row("pistol_no_attack", cfg={"misc_auto_pistol": 1,
                                 "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 0}),
    row("pistol_first", cfg={"misc_auto_pistol": 1,
                             "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, ticks=1000,
        help="pulse not started: press"),
    row("pistol_hold", cfg={"misc_auto_pistol": 1,
                            "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, ticks=1010,
        seeds={G_PISTOL_PULSE: b"\x01", G_PISTOL_START: i32bits(1000)}),
    row("pistol_expire", cfg={"misc_auto_pistol": 1,
                              "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, ticks=1060,
        seeds={G_PISTOL_PULSE: b"\x01", G_PISTOL_START: i32bits(1000)}),
    row("pistol_rearm", cfg={"misc_auto_pistol": 1,
                             "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, ticks=1000,
        seeds={G_PISTOL_RELEASED: b"\x01"}),
    row("pistol_weapon_camera", cfg={"misc_auto_pistol": 1,
                                     "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, clip=0, weapon="gmod_camera", ticks=1000),
    row("pistol_weapon_other", cfg={"misc_auto_pistol": 1,
                                    "misc_auto_pistol_delay": 0.05},
        cmd={0: 7, 0x20: 1}, clip=0, weapon="weapon_pistol", ticks=1000,
        seeds={G_PISTOL_RELEASED: b"\x00"}),

    # --- triggerbot ------------------------------------------------------
    row("triggerbot_on", triggerbot=1, cmd={0: 7, 0x20: 0}),
    row("triggerbot_on_late", triggerbot=1, cmd={0: 7, 0x20: 0}, ticks=1010),
    row("triggerbot_pulse", triggerbot=1, cmd={0: 7, 0x20: 0}, ticks=1010,
        seeds={0xB6C84C: b"\x01"}),
]


class Emu:
    def __init__(self, spec):
        self.spec = spec
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMGSIZE)
        self.uc.mem_write(IMAGE_BASE, bytes(ACTIVE_IMAGE))
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.bump = ARENA
        self.host_log = []
        self.config_log = []
        self.keybind_log = []
        self.tickpath_args = None
        self.stubs = {}
        self.recent = []
        self.hooked = False

    # -- helpers ----------------------------------------------------------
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

    def stub(self, base, slot):
        addr = base + slot
        if addr not in self.stubs:
            code = b"\xC3"
            self.uc.mem_write(addr, code)
            self.stubs[addr] = slot
        return addr

    def read_cstr(self, addr):
        if addr == 0:
            return ""
        raw = bytes(self.uc.mem_read(addr, 64))
        end = raw.find(b"\0")
        return raw[:end].decode("latin-1")

    def read_std_string(self, addr):
        # MSVC layout in this build: char buffer[16], size @ +0x10,
        # capacity @ +0x18 (SSO when capacity <= 15).
        if addr == 0:
            return ""
        size = self.u64(addr + 0x10)
        cap = self.u64(addr + 0x18)
        if size > 0x1000:
            return ""
        ptr = self.u64(addr) if cap > 15 else addr
        if ptr == 0:
            return ""
        raw = bytes(self.uc.mem_read(ptr, size))
        return raw.decode("latin-1")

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

    # -- registry ---------------------------------------------------------
    def registry(self, spec):
        # Fake registry nodes in the arena; the image-side registry pointers
        # (0xB6E200 / 0xB6CA70 / 0xB6CAF0) are only passed to the stubbed
        # registry read functions, which resolve names against this map.
        self.bool_nodes = {}
        self.int_nodes = {}
        self.float_nodes = {}
        for i, (name, value) in enumerate(sorted(spec["cfg"].items())):
            kind = config_kind(name)
            nodes = {"bool": self.bool_nodes, "int": self.int_nodes,
                     "float": self.float_nodes}[kind]
            node = self.alloc(0x80)
            self.uc.mem_write(node, bytes(0x80))
            if kind == "bool":
                self.uc.mem_write(node + 0x30, bytes([1 if value else 0]))
            elif kind == "int":
                self.uc.mem_write(node + 0x30, i32bits(int(value)))
            else:
                self.uc.mem_write(node + 0x30, fbits(float(value)))
            nodes[name] = node
            holder = self.alloc(8)
            self.uc.mem_write(holder, struct.pack("<Q", node))
        # Nodes the body reads but that stay default-zero.
        for name in ("misc_bunnyhop", "misc_bunnyhop_skip",
                     "misc_bunnyhop_airheld", "misc_auto_strafe",
                     "misc_auto_strafe_key", "misc_use_spam",
                     "misc_auto_pistol"):
            if name not in self.bool_nodes:
                node = self.alloc(0x80)
                self.uc.mem_write(node, bytes(0x80))
                self.bool_nodes[name] = node
                holder = self.alloc(8)
                self.uc.mem_write(holder, struct.pack("<Q", node))
        for name in ("misc_bunnyhop_mode", "misc_bunnyhop_chance",
                     "misc_bunnyhop_skip_ticks", "misc_bunnyhop_airheld_ticks"):
            if name not in self.int_nodes:
                node = self.alloc(0x80)
                self.uc.mem_write(node, bytes(0x80))
                self.int_nodes[name] = node
                holder = self.alloc(8)
                self.uc.mem_write(holder, struct.pack("<Q", node))
        for name in ("misc_auto_pistol_delay",):
            if name not in self.float_nodes:
                node = self.alloc(0x80)
                self.uc.mem_write(node, bytes(0x80))
                node_val = self.alloc(4)
                self.uc.mem_write(node_val, fbits(0.2))
                self.float_nodes[name] = node
                holder = self.alloc(8)
                self.uc.mem_write(holder, struct.pack("<Q", node))
                self.uc.mem_write(node + 0x30, fbits(0.2))

    def config_lookup(self, name):
        for nodes in (self.bool_nodes, self.int_nodes,
                      self.float_nodes):
            if name in nodes:
                return nodes[name]
        # Unknown names create a zero bool node.
        node = self.alloc(0x80)
        self.uc.mem_write(node, bytes(0x80))
        self.bool_nodes[name] = node
        holder = self.alloc(8)
        self.uc.mem_write(holder, struct.pack("<Q", node))
        return node

    # -- prepare ----------------------------------------------------------
    def prepare(self):
        uc = self.uc
        spec = self.spec
        self.seed_pattern()
        self.registry(spec)
        uc.hook_add(unicorn.UC_HOOK_CODE, self.hook)

        # engine / input / globals
        uc.mem_write(FAKE_ENGINE, bytes(0x400))
        uc.mem_write(FAKE_ENGINE, struct.pack("<Q", FAKE_ENGINE_VT))
        uc.mem_write(FAKE_ENGINE_VT, bytes(0x400))
        for slot in (0x240, 0x98):
            uc.mem_write(FAKE_ENGINE_VT + slot,
                         struct.pack("<Q", self.stub(ARENA + 0x70000, slot)))
        uc.mem_write(IMAGE_BASE + ENGINE,
                     struct.pack("<Q", FAKE_ENGINE if spec["have_local"]
                                 else FAKE_ENGINE))
        uc.mem_write(FAKE_INPUT, bytes(0x400))
        uc.mem_write(FAKE_INPUT, struct.pack("<Q", FAKE_INPUT_VT))
        uc.mem_write(FAKE_INPUT_VT, bytes(0x400))
        uc.mem_write(FAKE_INPUT_VT + 0x78,
                     struct.pack("<Q", self.stub(ARENA + 0x71000, 0x78)))
        uc.mem_write(IMAGE_BASE + INPUTSYSTEM,
                     struct.pack("<Q", FAKE_INPUT))

        gv = FAKE_GVARS
        uc.mem_write(gv, bytes(0x400))
        uc.mem_write(IMAGE_BASE + GLOBALVARS, struct.pack("<Q", gv))

        # entity
        uc.mem_write(FAKE_ENTITY_VT, bytes(0x4000))
        for slot in (0x48, 0x418, 0x8B8, 0xB10):
            uc.mem_write(FAKE_ENTITY_VT + slot,
                         struct.pack("<Q", self.stub(STUB_ENTITY, slot)))
        base = FAKE_ENTITY
        uc.mem_write(base, bytes(0x4000))
        uc.mem_write(base, struct.pack("<Q", FAKE_ENTITY_VT))
        uc.mem_write(base + E_ORIGIN, fbits(*spec["origin"]))
        uc.mem_write(base + E_VIEW, fbits(*spec["view"]))
        uc.mem_write(base + E_FLAGS, i32bits(spec["flags"]))
        uc.mem_write(base + E_ALIVE, bytes([spec["alive"]]))
        uc.mem_write(base + E_MOVETYPE, bytes([spec["move_type"]]))
        uc.mem_write(base + E_CLIP, i32bits(spec["clip"]))
        if spec["weapon"]:
            raw = spec["weapon"].encode("latin-1") + b"\0"
            uc.mem_write(base + 0x200, raw)
        self.player = base

        # The null-gate rows observe the shared target-index error store.
        if spec["target"] is not None:
            uc.mem_write(IMAGE_BASE + G_TARGET_INDEX, i32bits(spec["target"]))

        # state seeds
        for rva, data in merged_seeds(spec).items():
            uc.mem_write(IMAGE_BASE + rva, data)

        # The time source is an IAT-style pointer into another module; point
        # it at the scripted stub so the tail cadence is deterministic.
        uc.mem_write(IMAGE_BASE + TIME_IAT,
                     struct.pack("<Q", TIME_STUB))

        # cmd
        self.ctx = CMD
        uc.mem_write(self.ctx, encode_ctx(spec))

        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        uc.reg_write(x.UC_X86_REG_RCX,
                     self.ctx if spec["have_cmd"] else 0)
        uc.reg_write(x.UC_X86_REG_RDX,
                     self.player if spec["have_player"] else 0)

    def seed_pattern(self):
        pass

    # -- hooks ------------------------------------------------------------
    IMAGE_FNS = {
        CONFIG_BOOL_FN, CONFIG_INT_FN, CONFIG_FLOAT_FN, KEYBIND_FN,
        RAND_FN, TICKPATH_FN, STYLE_FN, FULL_STRAFE_FN, FASTSTOP_FN,
        TRIGGERBOT_FN, ALLOC_FN, FREE_FN, STRING_COPY_FN, STRING_DTOR_FN,
        STRING_FREE_FN, VECTOR_DTOR_FN, CRT_ENTER, CRT_LEAVE, FAIL_FAST_FN,
        NETVAR_FN, FLAGS_FN,
    }

    def hook(self, uc, address, size, user_data):
        rva = address - IMAGE_BASE
        if address == TIME_STUB:
            self.host_log.append("time")
            self.ret(spec_ticks(self.spec))
            return
        if address >= IMAGE_BASE and address < IMAGE_BASE + IMGSIZE:
            if rva not in self.IMAGE_FNS:
                return
        if len(self.recent) > 16:
            self.recent.pop(0)
        self.recent.append(rva)
        spec = self.spec

        if rva == FLAGS_FN:
            self.ret(spec["flags"])
            return

        if rva == CONFIG_BOOL_FN or rva == CONFIG_INT_FN or \
                rva == CONFIG_FLOAT_FN:
            name_addr = self.uc.reg_read(x.UC_X86_REG_R8)
            name = self.read_std_string(name_addr)
            self.config_log.append(name)
            node = self.config_lookup(name)
            if rva == CONFIG_FLOAT_FN:
                pass
            # Return pointer to node-holder like the real body's deref.
            holder = self.alloc(8)
            self.uc.mem_write(holder, struct.pack("<Q", node))
            self.ret(holder)
            return

        if rva == KEYBIND_FN:
            name = self.read_std_string(self.uc.reg_read(x.UC_X86_REG_RCX))
            self.keybind_log.append(name)
            self.ret(1 if spec["key"] else 0)
            return

        if rva == RAND_FN:
            self.ret(spec["rand"] & 0x7FFFFFFF)
            return

        if rva == TICKPATH_FN:
            self.tickpath_args = (self.uc.reg_read(x.UC_X86_REG_RCX),
                                  self.uc.reg_read(x.UC_X86_REG_RDX))
            self.host_log.append("tickpath")
            self.ret(0)
            return

        if rva == STYLE_FN:
            self.host_log.append("style")
            self.ret(spec["style"] & 0xFF)
            return

        if rva == FULL_STRAFE_FN:
            self.host_log.append("full_strafe")
            self.ret(0)
            return

        if rva == FASTSTOP_FN:
            self.host_log.append("faststop")
            self.ret(0)
            return

        if rva == TRIGGERBOT_FN:
            self.host_log.append("triggerbot")
            self.ret(0)
            return

        if rva in (ALLOC_FN,):
            self.ret(self.alloc(self.uc.reg_read(x.UC_X86_REG_RCX) &
                                0xFFFFFFFF))
            return

        if rva in (FREE_FN, STRING_COPY_FN, STRING_DTOR_FN,
                   STRING_FREE_FN, VECTOR_DTOR_FN, CRT_ENTER, CRT_LEAVE,
                   FAIL_FAST_FN):
            self.ret(0)
            return

        if rva == NETVAR_FN:
            name = self.read_cstr(self.uc.reg_read(x.UC_X86_REG_RDX))
            if name == "m_iClip1":
                self.ret(E_CLIP)
            else:
                self.ret(0)
            return

        # engine vt slots
        if address == getattr(self, "engine_stub", None):
            return
        if ARENA + 0x70000 <= address < ARENA + 0x70800:
            slot = address - (ARENA + 0x70000)
            if slot == 0x240:
                self.ret(self.player if spec["have_local"] else 0)
                return
            if slot == 0x98:
                out = self.uc.reg_read(x.UC_X86_REG_RCX)
                self.uc.mem_write(out, fbits(*spec["views"]))
                self.ret(out)
                return
        if ARENA + 0x71000 <= address < ARENA + 0x71800:
            slot = address - (ARENA + 0x71000)
            if slot == 0x78:
                self.ret(1 if spec["button_down"] else 0)
                return

        if STUB_ENTITY <= address < STUB_ENTITY + 0xC00:
            slot = address - STUB_ENTITY
            if slot == 0x48:
                self.ret(self.player + E_ORIGIN)
                return
            if slot == 0x418:
                self.ret(spec["alive"])
                return
            if slot == 0x8B8:
                self.ret(self.player)
                return
            if slot == 0xB10:
                self.ret(self.player + 0x200)
                return

        raise RuntimeError("%s: unhooked call %#x at rip %#x; recent %s" % (
            spec["name"], address, address,
            " ".join("%x" % v for v in self.recent[-20:])))

    # -- run --------------------------------------------------------------
    def run(self):
        uc = self.uc
        self.prepare()
        before = bytes(uc.mem_read(IMAGE_BASE, IMGSIZE))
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
        cmd = bytes(uc.mem_read(self.ctx, 0x80))
        runs.sort(key=lambda item: item[0])
        return {"runs": runs, "cmd": cmd, "host": list(self.host_log),
                "config": list(self.config_log),
                "keybind": list(self.keybind_log)}


ACTIVE_IMAGE = b""


def format_runs(runs):
    return " ".join("%x:%s" % (rva, data) for rva, data in runs)


def emit_input(spec):
    out = ["have_local %d" % spec["have_local"],
           "have_cmd %d" % spec["have_cmd"],
           "have_player %d" % spec["have_player"],
           "move_type %d" % spec["move_type"],
           "flags %d" % spec["flags"],
           "alive %d" % spec["alive"],
           "origin " + fbits(*spec["origin"]).hex(),
           "view " + fbits(*spec["view"]).hex(),
           "views " + fbits(*spec["views"]).hex(),
           "clip %d" % spec["clip"],
           "weapon " + spec["weapon"],
           "target %d" % spec["target"],
           "ticks %d" % spec["ticks"],
           "rand %d" % spec["rand"],
           "key %d" % spec["key"],
           "button_down %d" % spec["button_down"],
           "style %d" % spec["style"]]
    for key, value in sorted(spec["cfg"].items()):
        out.append("cfg %s %s %s" % (config_kind(key), key, value))
    for rva, data in merged_seeds(spec).items():
        out.append("seed %x %s" % (rva, data.hex()))
    out.append("ctx " + encode_ctx(spec).hex())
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
        lines.append("cmd " + result["cmd"].hex())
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
            expected[cur] = {"runs": "", "cmd": "", "host": "",
                             "cfg": "", "key": ""}
        elif cur:
            if line.startswith("runs "):
                expected[cur]["runs"] = line[5:]
            elif line.startswith("cmd "):
                expected[cur]["cmd"] = line[4:]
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
        got_runs = format_runs(result["runs"])
        got_host = " ".join(result["host"])
        got_cfg = " ".join(result["config"])
        got_key = " ".join(result["keybind"])
        want = expected[name]
        if got_runs != want["runs"]:
            print("FAIL %s runs\n got  %s\n want %s" %
                  (name, got_runs, want["runs"]))
            failures += 1
        if got_host != want["host"]:
            print("FAIL %s host\n got  %s\n want %s" %
                  (name, got_host, want["host"]))
            failures += 1
        if got_cfg != want["cfg"]:
            print("FAIL %s cfg\n got  %s\n want %s" %
                  (name, got_cfg, want["cfg"]))
            failures += 1
        if got_key != want["key"]:
            print("FAIL %s key\n got  %s\n want %s" %
                  (name, got_key, want["key"]))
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
