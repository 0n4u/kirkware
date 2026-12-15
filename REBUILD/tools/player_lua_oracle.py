#!/usr/bin/env python3
"""Original-byte oracle for the playerlist Lua row builder at payload RVA
0x3CE30 (800 bytes).

The whole body [0x3CE30, 0x3D149] runs from the frozen active image with the
Lua C API substituted at its indirect call sites and the local helpers
(0x55E50 newtable, 0xF400 std::string -> Lua string, 0x55850 pushstring)
substituted by name. The measured indirect calls are:

  0x7EA140  lua_gettop            -> model stack size
  0x7EA590  lua_pushnumber(f64)   -> push number
  0x7EA598  lua_pushboolean(int)  -> push boolean
  0x7EA158  lua_setfield(idx, k)  -> pop and attach to the table at idx

Both local helpers 0x3CC80 (team_color) and 0x3CD60 (bounds) execute as
original code and reach the same substituted API through their own call sites,
including the tail `jmp [0x7EA158]`.

Measured readout layout (byte offsets into the row struct):

  0x00 name         32-byte std::string (SSO-aware)
  0x20 usergroup    32-byte std::string
  0x40 team         32-byte std::string
  0x60 weapon       32-byte std::string
  0x80 team_color   4 bytes RGBA (numbers r,g,b,a)
  0x92 alive        byte -> boolean
  0x93 dormant      byte -> boolean
  0x96 visible      byte -> boolean
  0x98 bounds.x     int -> number
  0x9C bounds.y     int -> number
  0xA0 bounds.w     int -> number
  0xA4 bounds.h     int -> number
  0xA8 index        int -> number (pushed as double at 0x3CEB0)
  0xB8 hp_max       float -> number
  0xBC hp           float -> number
  0xC0 armor_max    float -> number
  0xC4 armor        float -> number
  0xC8 distance     float -> number
  0xD0 simulation   double -> number

Field order is fixed: index, name, usergroup, team, weapon, hp, hp_max,
armor, armor_max, distance, simulation, alive, dormant, visible, friend,
priority, team_color{r,g,b,a}, bounds{x,y,w,h}. friend/priority are the a3/a4
byte arguments.

Run with --capture to freeze tests/payload/player_lua_vectors.txt.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

import unicorn
from unicorn import x86_const as x
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = Path(__file__).resolve().parents[2]
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "player_lua_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x3CE30, 0x3D14F

ARENA, STACK = 0x40000000, 0x50000000
LUA = 0x60000000
ROW = 0x61000000

SENTINEL_BASE = 0x40000000
SENTINELS = {
    SENTINEL_BASE + 0x140: "gettop",
    SENTINEL_BASE + 0x158: "setfield",
    SENTINEL_BASE + 0x190: "pushnumber",
    SENTINEL_BASE + 0x198: "pushboolean",
}

LOCAL_CALLS = {
    0x55E50: "newtable",
    0x0F400: "tostring",
    0x55850: "pushstring",
    0x108E0: "new",
    0x16B4D0: "memmove",
}

SCAN_START = 0x3CC80  # helpers 0x3CC80 / 0x3CD60 run as original code
SCAN_EXTRA = (0x0F400, 0x0F4C0)  # the std::string copy helper allocates

REG_NAMES = ("RAX", "RBX", "RCX", "RDX", "RSI", "RDI", "RBP", "RSP",
             "R8", "R9", "R10", "R11", "R12", "R13", "R14", "R15")
UC_REG = {name: getattr(x, "UC_X86_REG_" + name) for name in REG_NAMES}

STRING_OFFSETS = ((0x00, "name"), (0x20, "usergroup"), (0x40, "team"),
                  (0x60, "weapon"))
DEFAULTS = dict(
    name="alpha",
    usergroup="",
    team="Rebels",
    weapon="weapon_smg1",
    team_color=(10, 20, 30, 255),
    bounds=(1, 2, 3, 4),
    alive=1,
    dormant=0,
    visible=1,
    index=3,
    hp=87.5,
    hp_max=100.0,
    armor=42.25,
    armor_max=100.0,
    distance=123.5,
    simulation=456.25,
    friend=0,
    priority=0,
)

ROWS = [
    ("baseline", dict()),
    ("empty_strings", dict(name="", usergroup="", team="", weapon="")),
    ("long_names", dict(name="a" * 31, usergroup="user group name",
                        team="Team With Spaces", weapon="weapon_physcannon")),
    ("all_flags", dict(alive=1, dormant=1, visible=1, friend=1, priority=1)),
    ("no_flags", dict(alive=0, dormant=0, visible=0, friend=0, priority=0)),
    ("negative_values", dict(index=-2, hp=-1.5, hp_max=0.0, armor=-0.25,
                             armor_max=0.0, distance=-9.75,
                             simulation=-0.5, team_color=(0, 0, 0, 0),
                             bounds=(-5, -6, -7, -8))),
    ("fractional", dict(hp=0.1, hp_max=1234.5, armor=0.001, armor_max=99.99,
                        distance=3.5, simulation=0.125)),
    ("high_bits", dict(team_color=(255, 128, 1, 200),
                       bounds=(2147483647, -2147483648, 0x10000, -0x10000))),
    ("friend_only", dict(friend=1)),
    ("priority_only", dict(priority=1)),
]


class Model:
    def __init__(self) -> None:
        self.stack: list[object] = []
        self.ops: list[str] = []
        self.strings: dict[int, str] = {}
        self.next_token = 0x70000000

    def newtable(self) -> None:
        self.stack.append({})
        self.ops.append("newtable")

    def gettop(self) -> int:
        return len(self.stack)

    def pushnumber(self, value: float) -> None:
        self.stack.append(value)
        self.ops.append(f"pushnumber:{value:.9g}")

    def pushboolean(self, value: int) -> None:
        self.stack.append(bool(value))
        self.ops.append(f"pushboolean:{value & 1}")

    def tostring(self, text: str) -> int:
        token = self.next_token
        self.next_token += 0x10
        self.strings[token] = text
        return token

    def pushstring(self, token: int) -> None:
        value = self.strings.get(token, "<bad-token>")
        self.stack.append(value)
        self.ops.append(f"pushstring:{value}")

    def setfield(self, index: int, key: str) -> None:
        value = self.stack.pop()
        if index < 1 or index > len(self.stack):
            raise RuntimeError(f"setfield index {index} outside stack {len(self.stack)}")
        table = self.stack[index - 1]
        if not isinstance(table, dict):
            raise RuntimeError(f"setfield index {index} is not a table")
        table[key] = value
        self.ops.append(f"setfield:{key}")


class Oracle:
    def __init__(self, name, row) -> None:
        self.name = name
        self.p = {**DEFAULTS, **row}
        self.bump = ARENA + 0x8000
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(LUA, 0x1000)
        self.uc.mem_map(ROW, 0x4000)
        self.model = Model()
        self.md = Cs(CS_ARCH_X86, CS_MODE_64)
        self.md.detail = True
        self._setup()
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    # -- fixture --------------------------------------------------------
    def _setup(self) -> None:
        p = self.p
        for offset, field in STRING_OFFSETS:
            text = p[field].encode("latin1")
            if len(text) <= 15:
                self.uc.mem_write(ROW + offset, text + bytes(16 - len(text)))
                self.uc.mem_write(ROW + offset + 0x10,
                                  struct.pack("<Q", len(text)))
                self.uc.mem_write(ROW + offset + 0x18,
                                  struct.pack("<Q", 0xF))
            else:
                heap = ARENA + 0x100 + offset * 4
                self.uc.mem_write(heap, text + b"\0")
                self.uc.mem_write(ROW + offset, struct.pack("<Q", heap))
                self.uc.mem_write(ROW + offset + 0x10,
                                  struct.pack("<Q", len(text)))
                self.uc.mem_write(ROW + offset + 0x18,
                                  struct.pack("<Q", len(text)))
        self.uc.mem_write(ROW + 0x80, bytes(p["team_color"]))
        for offset, value in ((0x92, p["alive"]), (0x93, p["dormant"]),
                              (0x96, p["visible"])):
            self.uc.mem_write(ROW + offset, bytes([value & 0xFF]))
        for offset, value in zip((0x98, 0x9C, 0xA0, 0xA4), p["bounds"]):
            self.uc.mem_write(ROW + offset, struct.pack("<i", value))
        self.uc.mem_write(ROW + 0xA8, struct.pack("<i", p["index"]))
        for offset, field in ((0xB8, "hp_max"), (0xBC, "hp"),
                              (0xC0, "armor_max"), (0xC4, "armor"),
                              (0xC8, "distance")):
            self.uc.mem_write(ROW + offset,
                              struct.pack("<f", float(p[field])))
        self.uc.mem_write(ROW + 0xD0, struct.pack("<d", float(p["simulation"])))
        # The measured body reads the Lua API through four globals; point them
        # at sentinel addresses so the hook can identify a call by target.
        self.uc.mem_write(IMAGE_BASE + 0x7EA140, struct.pack("<Q", SENTINEL_BASE + 0x140))
        self.uc.mem_write(IMAGE_BASE + 0x7EA158, struct.pack("<Q", SENTINEL_BASE + 0x158))
        self.uc.mem_write(IMAGE_BASE + 0x7EA590, struct.pack("<Q", SENTINEL_BASE + 0x190))
        self.uc.mem_write(IMAGE_BASE + 0x7EA598, struct.pack("<Q", SENTINEL_BASE + 0x198))

    # -- hook -----------------------------------------------------------
    def _read_string(self, obj: int) -> str:
        size = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        capacity = struct.unpack("<Q", self.uc.mem_read(obj + 0x18, 8))[0]
        if size > 64:
            raise RuntimeError(f"{self.name}: bad string size {size}")
        pointer = obj if capacity <= 0xF else struct.unpack(
            "<Q", self.uc.mem_read(obj, 8))[0]
        return bytes(self.uc.mem_read(pointer, size)).decode("latin1")

    def _double(self, register) -> float:
        bits = self.uc.reg_read(register)
        return struct.unpack("<d", struct.pack("<Q", bits))[0]

    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        in_main = SCAN_START <= rva <= END
        in_extra = SCAN_EXTRA[0] <= rva <= SCAN_EXTRA[1]
        if not in_main and not in_extra:
            return
        code = bytes(uc.mem_read(address, size))
        insn = next(self.md.disasm(code, address), None)
        if insn is None or insn.mnemonic not in ("call", "jmp"):
            return
        op = insn.operands[0]
        wanted = None
        if op.type == 1:  # register
            name = self.md.reg_name(op.reg).upper()
            if name in UC_REG:
                value = uc.reg_read(UC_REG[name])
                wanted = SENTINELS.get(value)
        elif op.type == 3:  # memory
            if self.md.reg_name(op.mem.base).upper() == "RIP":
                target = address + size + op.mem.disp
                value = struct.unpack("<Q", uc.mem_read(target, 8))[0]
                wanted = SENTINELS.get(value)
        elif op.type == 2:  # immediate: a local helper call
            target_rva = (op.imm - IMAGE_BASE) & 0xFFFFFFFF
            wanted = LOCAL_CALLS.get(target_rva)
        if wanted is None:
            return

        m = self.model
        if wanted == "newtable":
            m.newtable()
        elif wanted == "gettop":
            uc.reg_write(x.UC_X86_REG_RAX, m.gettop())
        elif wanted == "pushnumber":
            m.pushnumber(self._double(x.UC_X86_REG_XMM1))
        elif wanted == "pushboolean":
            m.pushboolean(uc.reg_read(x.UC_X86_REG_RDX))
        elif wanted == "tostring":
            text = self._read_string(uc.reg_read(x.UC_X86_REG_RDX))
            uc.reg_write(x.UC_X86_REG_RAX, m.tostring(text))
        elif wanted == "pushstring":
            m.pushstring(uc.reg_read(x.UC_X86_REG_RDX))
        elif wanted == "setfield":
            key_address = uc.reg_read(UC_REG["R8"])
            if key_address >= IMAGE_BASE:
                key = bytes(uc.mem_read(key_address, 16)).split(b"\0")[0]
                key = key.decode("latin1")
            else:
                key = "<host>"
            m.setfield(uc.reg_read(x.UC_X86_REG_RDX), key)
        elif wanted == "new":
            size = uc.reg_read(x.UC_X86_REG_RCX)
            pointer = self.bump
            self.bump += max(0x20, (size + 15) & ~15)
            if self.bump >= ARENA + 0xF000:
                raise RuntimeError(f"{self.name}: arena exhausted")
            self.uc.mem_write(pointer, bytes(size))
            uc.reg_write(x.UC_X86_REG_RAX, pointer)
        elif wanted == "memmove":
            length = uc.reg_read(x.UC_X86_REG_R8)
            source = uc.reg_read(x.UC_X86_REG_RDX)
            dest = uc.reg_read(x.UC_X86_REG_RCX)
            data = bytes(uc.mem_read(source, length))
            uc.mem_write(dest, data)
            uc.reg_write(x.UC_X86_REG_RAX, dest)

        if insn.mnemonic == "call":
            uc.reg_write(x.UC_X86_REG_RIP, address + size)
        else:
            # Tail jump through the API thunk: return to the helper's caller.
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            ret = struct.unpack("<Q", uc.mem_read(rsp, 8))[0]
            uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
            uc.reg_write(x.UC_X86_REG_RIP, ret)

    # -- driver ---------------------------------------------------------
    def run(self) -> dict:
        uc = self.uc
        rsp = STACK + 0x4000
        self.uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, LUA)
        uc.reg_write(x.UC_X86_REG_RDX, ROW)
        uc.reg_write(x.UC_X86_REG_R8, self.p["friend"])
        uc.reg_write(x.UC_X86_REG_R9, self.p["priority"])
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=300000)
        except unicorn.UcError as error:
            raise RuntimeError(f"{self.name}: {error}") from error
        if uc.reg_read(x.UC_X86_REG_RIP) != IMAGE_BASE + END:
            raise RuntimeError(f"{self.name}: did not reach the epilogue")
        if len(self.model.stack) != 1 or not isinstance(self.model.stack[0], dict):
            raise RuntimeError(
                f"{self.name}: final stack {self.model.stack!r}")
        return {
            "name": self.name,
            "table": self.model.stack[0],
            "ops": list(self.model.ops),
        }


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    return parser.parse_args()


def flat_fields(table) -> list[tuple[str, str]]:
    out: list[tuple[str, str]] = []
    for key, value in table.items():
        if isinstance(value, dict):
            for sub, inner in value.items():
                out.append((f"{key}.{sub}", format_value(inner)))
        else:
            out.append((key, format_value(value)))
    return out


def format_value(value) -> str:
    if isinstance(value, bool):
        return "true" if value else "false"
    if isinstance(value, float):
        return f"{value:.9g}"
    return str(value)


def main() -> None:
    args = parse_args()

    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = [Oracle(name, row).run() for name, row in ROWS]

    order = ["index", "name", "usergroup", "team", "weapon", "hp", "hp_max",
             "armor", "armor_max", "distance", "simulation", "alive",
             "dormant", "visible", "friend", "priority",
             "team_color.r", "team_color.g", "team_color.b", "team_color.a",
             "bounds.x", "bounds.y", "bounds.w", "bounds.h"]
    for name, row in ROWS:
        result = next(r for r in results if r["name"] == name)
        fields = [key for key, _ in flat_fields(result["table"])]
        if fields != order:
            raise SystemExit(f"{name}: field order {fields} != {order}")

    lines = [
        "# Original-byte replay of 0x3CE30 (playerlist Lua row builder).",
        "# Lua API substituted by a table/push/setfield recorder; local",
        "# newtable/tostring/pushstring helpers and the tail setfield jmp",
        "# substituted; team_color and bounds helpers run as original code.",
        "# result lists the final table key order and values.",
    ]
    for name, row in ROWS:
        result = next(r for r in results if r["name"] == name)
        p = {**DEFAULTS, **row}
        lines.append(f"row {name}")
        lines.append(f"  name {p['name']}")
        lines.append(f"  usergroup {p['usergroup']}")
        lines.append(f"  team {p['team']}")
        lines.append(f"  weapon {p['weapon']}")
        lines.append(f"  index {p['index']}")
        lines.append(f"  hp {p['hp']:.9g}")
        lines.append(f"  hp_max {p['hp_max']:.9g}")
        lines.append(f"  armor {p['armor']:.9g}")
        lines.append(f"  armor_max {p['armor_max']:.9g}")
        lines.append(f"  distance {p['distance']:.9g}")
        lines.append(f"  simulation {p['simulation']:.9g}")
        lines.append(f"  alive {p['alive']}")
        lines.append(f"  dormant {p['dormant']}")
        lines.append(f"  visible {p['visible']}")
        lines.append(f"  friend {p['friend']}")
        lines.append(f"  priority {p['priority']}")
        lines.append("  team_color {}:{}:{}:{}".format(*p["team_color"]))
        lines.append("  bounds {}:{}:{}:{}".format(*p["bounds"]))
        for key, value in flat_fields(result["table"]):
            lines.append(f"result {key} {value}")
        lines.append("")

    if args.capture:
        VECTORS.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"captured {len(ROWS)} rows -> {VECTORS}")
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != "\n".join(lines) + "\n":
            raise SystemExit(
                "frozen player-lua vectors drifted; rerun with --capture")
        print("frozen player-lua vectors match")

    for result in results:
        print(f"{result['name']}: fields={len(flat_fields(result['table']))} "
              f"ops={len(result['ops'])}")


if __name__ == "__main__":
    main()
