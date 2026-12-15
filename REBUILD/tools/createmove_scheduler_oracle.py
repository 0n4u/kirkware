#!/usr/bin/env python3
"""Bounded original-byte oracle for the CreateMove scheduler at RVA 0x2FC560.

Every call in the body is substituted with a controlled return; the original
bytes still run the phase order, the config gate chain, the fakelag state
machine and the mouse-delta writes. Nothing from the payload DLL is loaded.

Run with --capture to regenerate the checked-in vector file, or without it to
verify the frozen vectors have not drifted. The C++ model test consumes the
same vector file and is mutated four ways; each mutant must disagree with an
oracle row.

Two address corrections measured while building this fixture (the pseudo-C
symbols in the reconstruction document truncate these to 24 bits):

    0xB7F2F8  m_yaw cache      (document said 0x7F2F8)
    0xB7F300  m_pitch cache    (document said 0x7F300)
    0xB7F280  m_pitch guard
    0xB7F308  m_yaw guard

The fixture executes the active-image bytes; the oracle DLL is used only to
locate them, and the two are checked against each other by hash and by a
byte-for-byte compare of the replayed range.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path

import capstone
import pefile
import unicorn
from unicorn import x86_const as x

ROOT = Path(__file__).resolve().parents[2]
ORACLE = ROOT / "research" / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "createmove_scheduler_vectors.txt"

ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
START, SIZE = 0x2FC560, 0x16B0
SENTINEL = 0x70000000

ARENA = 0x40000000
STACK = 0x50000000
TEB = 0x60000000

# CUserCmd fields the body writes or reads.
CMD_NUMBER = 0x00
CMD_ANGLES = 0x08
CMD_FORWARD = 0x14
CMD_SIDE = 0x18
CMD_MOUSE_DX = 0x30
CMD_MOUSE_DY = 0x32

# Roles the fixture records for the model comparison. Allocation, string and
# TLS helpers stay out: they are implementation detail, not orchestration.
NOISE = {"alloc", "free", "str_ctor", "tls_lock", "tls_unlock", "payload_destroy"}

DIRECT = {
    0x108E0: "alloc", 0x11830: "free", 0x10CE0: "free", 0x49C290: "free",
    0x4C2024: "free", 0x10600: "cfg_bool", 0x10150: "cfg_int",
    0x65E0: "key", 0xCA90: "str_ctor", 0x138B0: "snapshot",
    0x189780: "unnamed", 0x1BD0C0: "history", 0xD100: "vector_store",
    0x2F7110: "aa", 0x2F6D40: "feature_dispatch", 0x2F8F20: "aim",
    0x2F4550: "movement_fix", 0x2F990: "netvar_vec", 0x5DE0: "vel_hook",
    0x2FDC10: "fakelag_threshold", 0x2F4450: "spoof", 0x1A5520: "quantize",
    0x1C1A00: "layer_lookup", 0x525A0: "layer_begin", 0x510A0: "layer_end",
    0x2F3560: "layer_push", 0x349A30: "pred_fix", 0x3496C0: "post_pred",
    0x3498E0: "pred_end", 0x57020: "presend_list", 0xEAC0: "presend_destroy",
    0xF400: "string_copy", 0x14CB00: "presend_test", 0xCCA30: "presend_dispatch",
    0x14CE20: "presend_mark", 0x49BE68: "tls_lock", 0x49BDFC: "tls_unlock",
}
SITE = {
    0x2FC5A2: "engine_local_index", 0x2FC5B4: "entitylist_player",
    0x2FC615: "cvar_find_pitch", 0x2FC66C: "cvar_find_yaw",
    0x2FC7FC: "engine_pred_start", 0x2FC817: "engine_pred_start",
    0x2FC915: "layer_dispatch", 0x2FC942: "payload_destroy",
    0x2FC957: "payload_destroy", 0x2FC973: "player_alive1",
    0x2FCC39: "player_alive2", 0x2FD2FC: "engine_fakelag_gate",
    0x2FD322: "player_alive3",
}

QUANT_LEVELS = (0.0, 2500.0, 5000.0, 7500.0, 10000.0)


def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def quantize(value: float) -> float:
    if value != value:
        return -0.0
    negative = value < 0.0 or (value == 0.0 and struct.pack("<f", value)[3] & 0x80)
    magnitude = abs(value)
    best, best_distance = 0.0, 1e9
    for level in QUANT_LEVELS:
        distance = abs(magnitude - level)
        if distance < best_distance:
            best, best_distance = level, distance
    if best_distance >= 1e9:
        best = 0.0
    if magnitude > 11250.0:
        best = 10000.0
    return -best if negative else best


class Scenario:
    def __init__(self, name: str, **values) -> None:
        self.name = name
        self.cfg_bool = values.get("cfg_bool", {})
        self.cfg_int = values.get("cfg_int", {})
        self.key_held = values.get("key_held", {})
        self.alive = values.get("alive", 1)
        self.move_type = values.get("move_type", 2)
        self.command_number = values.get("command_number", 100)
        self.viewangles = values.get("viewangles", (10.0, 20.0, 0.0))
        self.last_angles = values.get("last_angles", (0.0, 0.0, 0.0))
        self.forward = values.get("forward", 2600.0)
        self.side = values.get("side", -2600.0)
        self.ticks = values.get("ticks", 1)
        self.threshold = values.get("threshold", 2)
        self.spoof_dx = values.get("spoof_dx", 111)
        self.spoof_dy = values.get("spoof_dy", -222)
        self.start_tick = values.get("start_tick", 0)


class Oracle:
    def __init__(self, scenario: Scenario) -> None:
        self.scenario = scenario
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x20000)
        self.uc.mem_map(STACK, 0x10000)
        self.uc.mem_map(TEB, 0x3000)
        self.uc.mem_map(SENTINEL, 0x1000)
        self.uc.reg_write(x.UC_X86_REG_GS_BASE, TEB)
        self.bump = ARENA + 0x8000
        self.trace: list[str] = []
        self.quantized: list[tuple[float, float]] = []
        self.ticks: list[dict] = []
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

    def read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if length <= 15 else struct.unpack("<Q", self.uc.mem_read(obj, 8))[0]
        if pointer == 0:
            return ""
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

    # -- fixture objects ------------------------------------------------
    def _setup(self) -> None:
        sc = self.scenario
        self.engine = ARENA + 0x1000
        self.entlist = ARENA + 0x1200
        self.cvar = ARENA + 0x1400
        self.player = ARENA + 0x1600
        self.engine_a = ARENA + 0x2000
        self.engine_b = ARENA + 0x2800
        self.pitch_cv = ARENA + 0x3000
        self.yaw_cv = ARENA + 0x3100
        self.layer_node = ARENA + 0x3200
        self.tls_block = ARENA + 0x4100
        self.send_flag = ARENA + 0x400

        self.wq(TEB + 0x58, ARENA + 0x4400)
        for i in range(16):
            self.wq(ARENA + 0x4400 + i * 8, self.tls_block)
        self.wd(self.tls_block + 16, 0)

        self.wq(IMAGE_BASE + 0x7EA8A8, self.engine)
        self.wq(IMAGE_BASE + 0x7EA8A0, self.entlist)
        self.wq(IMAGE_BASE + 0x7EA888, self.cvar)
        self.wq(IMAGE_BASE + 0xB7F2F8, self.yaw_cv)
        self.wq(IMAGE_BASE + 0xB7F300, self.pitch_cv)
        self.wq(IMAGE_BASE + 0x7EA7E8, self.send_flag)
        self.wq(IMAGE_BASE + 0x7EA7E0, self.engine_a)
        self.wq(IMAGE_BASE + 0x7EA8B8, self.engine_b)
        self.wd(IMAGE_BASE + 0x7EA910, 0)
        self.wd(IMAGE_BASE + 0x7EA8EC, 0)
        self.wd(IMAGE_BASE + 0x80A9E0, 0)
        self.uc.mem_write(self.send_flag, bytes([0]))

        for obj, vtable in ((self.engine, 0x5000), (self.entlist, 0x5100),
                            (self.cvar, 0x5200), (self.player, 0x5300),
                            (self.engine_a, 0x5400), (self.engine_b, 0x5500),
                            (self.pitch_cv, 0x5600), (self.yaw_cv, 0x5700)):
            self.wq(obj, ARENA + vtable)
        self.wf(self.pitch_cv + 0x54, 1.0)
        self.wf(self.yaw_cv + 0x54, 1.0)
        self.wd(self.layer_node + 24, ARENA + 0x3300)
        self.uc.mem_write(self.player + 508, bytes([sc.move_type]))
        self.uc.mem_write(IMAGE_BASE + 0x7CE9A4,
                          struct.pack("<fff", *sc.last_angles))
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    # -- call substitution ---------------------------------------------
    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if address == SENTINEL:
            uc.emu_stop()
            return
        role = CALLS.get(rva)
        if role is None:
            return
        sc = self.scenario
        detailed = False
        if role == "alloc":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(uc.reg_read(x.UC_X86_REG_RCX)))
        elif role in ("cfg_bool", "cfg_int"):
            cell, node = self.alloc(0x10), self.alloc(0x40)
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if role == "cfg_bool":
                value = 1 if sc.cfg_bool.get(key, False) else 0
                uc.mem_write(node + 48, bytes([value]))
                shown = str(value)
            else:
                value = sc.cfg_int.get(key, 0)
                self.wd(node + 48, value)
                shown = str(value)
            self.wq(cell, node)
            out = uc.reg_read(x.UC_X86_REG_RDX)
            if out:
                self.wq(out, node)
            uc.reg_write(x.UC_X86_REG_RAX, cell)
            self.trace.append(f"cfg:{role[4:]}:{key}={shown}")
            detailed = True
        elif role == "key":
            key = self.read_string(uc.reg_read(x.UC_X86_REG_RCX))
            value = 1 if sc.key_held.get(key, False) else 0
            uc.reg_write(x.UC_X86_REG_RAX, value)
            self.trace.append(f"key:{key}={value}")
            detailed = True
        elif role == "str_ctor":
            this = uc.reg_read(x.UC_X86_REG_RCX)
            src = uc.reg_read(x.UC_X86_REG_RDX)
            length = uc.reg_read(x.UC_X86_REG_R8)
            uc.mem_write(this, bytes(0x20))
            self.wq(this + 0x10, length)
            self.wq(this + 0x18, 15)
            if length <= 15:
                if length:
                    uc.mem_write(this, bytes(uc.mem_read(src, length)))
            else:
                buffer = self.alloc(length + 1)
                uc.mem_write(buffer, bytes(uc.mem_read(src, length)) + b"\0")
                self.wq(this, buffer)
        elif role == "layer_lookup":
            cell = self.alloc(0x10)
            self.wq(cell, self.layer_node)
            out = uc.reg_read(x.UC_X86_REG_RDX)
            if out:
                self.wq(out, self.layer_node)
            uc.reg_write(x.UC_X86_REG_RAX, cell)
        elif role == "netvar_vec":
            pointer = self.alloc(0x20)
            for i, value in enumerate((100.0, 0.0, 0.0)):
                self.wf(pointer + i * 4, value)
            uc.reg_write(x.UC_X86_REG_RAX, pointer)
        elif role == "vel_hook":
            value = 100.0
            uc.reg_write(x.UC_X86_REG_XMM0,
                         struct.unpack("<Q", struct.pack("<f", value) + b"\0\0\0\0")[0])
            self.trace.append("vel_hook")
            detailed = True
        elif role == "fakelag_threshold":
            uc.reg_write(x.UC_X86_REG_RAX, sc.threshold)
        elif role == "spoof":
            stack = uc.reg_read(x.UC_X86_REG_RSP)
            dx_ptr = struct.unpack("<Q", uc.mem_read(stack + 0x20, 8))[0]
            dy_ptr = struct.unpack("<Q", uc.mem_read(stack + 0x28, 8))[0]
            uc.mem_write(dx_ptr, struct.pack("<h", sc.spoof_dx))
            uc.mem_write(dy_ptr, struct.pack("<h", sc.spoof_dy))
            self.trace.append(f"spoof:{sc.spoof_dx}:{sc.spoof_dy}")
            detailed = True
        elif role == "quantize":
            bits = uc.reg_read(x.UC_X86_REG_XMM0)
            value = struct.unpack("<f", struct.pack("<Q", bits)[:4])[0]
            result = quantize(value)
            self.quantized.append((value, result))
            uc.reg_write(x.UC_X86_REG_XMM0,
                         struct.unpack("<Q", struct.pack("<f", result) + b"\0\0\0\0")[0])
            self.trace.append(f"quantize:{struct.pack('<f', value).hex()}:"
                              f"{struct.pack('<f', result).hex()}")
            detailed = True
        elif role == "presend_list":
            out = uc.reg_read(x.UC_X86_REG_RCX)
            pointer = self.alloc(0x10)
            self.wq(out, pointer)
            self.wq(out + 8, pointer)
        elif role == "engine_local_index":
            uc.reg_write(x.UC_X86_REG_RAX, 1)
        elif role == "entitylist_player":
            uc.reg_write(x.UC_X86_REG_RAX, self.player)
        elif role == "cvar_find_pitch":
            uc.reg_write(x.UC_X86_REG_RAX, self.pitch_cv)
        elif role == "cvar_find_yaw":
            uc.reg_write(x.UC_X86_REG_RAX, self.yaw_cv)
        elif role in ("player_alive1", "player_alive2", "player_alive3"):
            uc.reg_write(x.UC_X86_REG_RAX, sc.alive)
            self.trace.append(f"alive:{role}")
            detailed = True
        elif role == "engine_fakelag_gate":
            uc.reg_write(x.UC_X86_REG_RAX, 1)
            self.trace.append("fakelag_gate:1")
            detailed = True
        elif role in ("engine_pred_start", "layer_dispatch"):
            uc.reg_write(x.UC_X86_REG_RAX, 0)
        if role not in NOISE and not detailed:
            self.trace.append(role)
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    # -- one tick -------------------------------------------------------
    def tick(self, tick_index: int) -> dict:
        sc = self.scenario
        self.trace = []
        self.quantized = []
        self.uc.mem_write(self.engine_a + 1408,
                          struct.pack("<I", (sc.start_tick + tick_index) & 0xFFFFFFFF))
        self.uc.mem_write(self.engine_b + 32,
                          struct.pack("<I", (sc.start_tick + tick_index) & 0xFFFFFFFF))
        self.uc.mem_write(self.player + 508, bytes([sc.move_type]))

        cmd = ARENA + 0x100
        self.uc.mem_write(cmd, bytes(0x80))
        self.wd(cmd + CMD_NUMBER, sc.command_number)
        self.wf(cmd + CMD_ANGLES, sc.viewangles[0])
        self.wf(cmd + CMD_ANGLES + 4, sc.viewangles[1])
        self.wf(cmd + CMD_ANGLES + 8, sc.viewangles[2])
        self.wf(cmd + CMD_FORWARD, sc.forward)
        self.wf(cmd + CMD_SIDE, sc.side)
        before = bytes(self.uc.mem_read(cmd, 0x60))

        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x8000)
        self.wq(STACK + 0x8000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, cmd)
        self.uc.emu_start(IMAGE_BASE + START, SENTINEL, count=4_000_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"tick did not return: {self.uc.reg_read(x.UC_X86_REG_RIP):#x}")
        after = bytes(self.uc.mem_read(cmd, 0x60))
        return {
            "calls": list(self.trace),
            "forward": struct.unpack("<f", after[CMD_FORWARD:CMD_FORWARD + 4])[0],
            "side": struct.unpack("<f", after[CMD_SIDE:CMD_SIDE + 4])[0],
            "mousedx": struct.unpack("<h", after[CMD_MOUSE_DX:CMD_MOUSE_DX + 2])[0],
            "mousedy": struct.unpack("<h", after[CMD_MOUSE_DY:CMD_MOUSE_DY + 2])[0],
            "changed": [i for i in range(0x60) if before[i] != after[i]],
            "send": self.uc.mem_read(self.send_flag, 1)[0],
            "choked": struct.unpack("<I", self.uc.mem_read(IMAGE_BASE + 0x7EA8EC, 4))[0],
            "window": struct.unpack("<I", self.uc.mem_read(IMAGE_BASE + 0x7EA910, 4))[0],
        }

    def run(self) -> dict:
        rows = [self.tick(i) for i in range(self.scenario.ticks)]
        return {"scenario": self.scenario.name, "ticks": rows}


def build_calls(pe: pefile.PE) -> dict[int, str]:
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    calls: dict[int, str] = {}
    for ins in md.disasm(pe.get_data(START, SIZE), START):
        if ins.mnemonic != "call":
            continue
        if ins.op_str.startswith("0x"):
            target = int(ins.op_str, 16)
            role = DIRECT.get(target)
            if role is None:
                raise SystemExit(f"unclassified direct call {ins.address:#x} -> {target:#x}")
        else:
            role = SITE.get(ins.address)
            if role is None:
                raise SystemExit(f"unclassified indirect call {ins.address:#x} {ins.op_str}")
        calls[ins.address] = role
    return calls


SCENARIOS = [
    Scenario("off", ticks=1),
    Scenario("autostrafe", cfg_bool={"misc_auto_strafe": True,
                                     "rage_quantize_movement": True}, ticks=1),
    Scenario("autostrafe_move_type_8", move_type=8,
             cfg_bool={"misc_auto_strafe": True, "rage_quantize_movement": True},
             ticks=1),
    Scenario("fakelag", ticks=6, threshold=2,
             cfg_bool={"misc_fakelag": True},
             cfg_int={"misc_fakelag_ticks": 2, "misc_fakelag_variance": 0},
             key_held={"misc_fakelag_key": True}),
    Scenario("spoof_server", ticks=1,
             cfg_bool={"misc_mouse_spoofing": True,
                       "misc_mouse_spoofing_server": True}),
    Scenario("spoof_client", command_number=0, ticks=1,
             last_angles=(1.0, 2.0, 3.0),
             cfg_bool={"misc_mouse_spoofing": True,
                       "misc_mouse_spoofing_client": True}),
]


def format_vectors(results: list[dict]) -> str:
    lines = [
        "# Original-byte replay of 0x2FC560; callees substituted, no DLL loaded.",
        "# scenario / tick / semantic call order / cmd fields / send / choke state.",
    ]
    scenarios = {scenario.name: scenario for scenario in SCENARIOS}
    for result in results:
        scenario = scenarios[result["scenario"]]
        lines.append(f"scenario {result['scenario']}")
        lines.append(
            "config "
            f"move_type={scenario.move_type} command={scenario.command_number} "
            f"ticks={scenario.ticks} threshold={scenario.threshold} "
            f"alive={scenario.alive} forward={scenario.forward!r} "
            f"side={scenario.side!r} spoof={scenario.spoof_dx},{scenario.spoof_dy} "
            f"start={scenario.start_tick} "
            f"angles={','.join(repr(v) for v in scenario.viewangles)} "
            f"last={','.join(repr(v) for v in scenario.last_angles)}"
        )
        for key, value in scenario.cfg_bool.items():
            lines.append(f"cfg {key}={1 if value else 0}")
        for key, value in scenario.cfg_int.items():
            lines.append(f"int {key}={value}")
        for key, value in scenario.key_held.items():
            lines.append(f"key {key}={1 if value else 0}")
        for index, row in enumerate(result["ticks"]):
            lines.append(f"tick {index}")
            lines.append("calls " + " ".join(row["calls"]))
            lines.append(f"cmd forward={row['forward']!r} side={row['side']!r} "
                         f"mousedx={row['mousedx']} mousedy={row['mousedy']}")
            lines.append(f"send {row['send']}")
            lines.append(f"choke {row['choked']} {row['window']}")
            lines.append(f"changed {' '.join(f'{b:02x}' for b in row['changed'])}")
    return "\n".join(lines) + "\n"


def main() -> int:
    global IMAGE_BASE, IMAGE, CALLS, PE
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    args = parser.parse_args()

    raw = ORACLE.read_bytes()
    active = ACTIVE.read_bytes()
    if sha(raw) != ORACLE_SHA:
        raise SystemExit("oracle hash mismatch")
    if sha(active) != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")
    PE = pefile.PE(data=raw)
    IMAGE_BASE = PE.OPTIONAL_HEADER.ImageBase
    IMAGE = PE.get_memory_mapped_image()
    if PE.get_data(START, SIZE) != active[START:START + SIZE]:
        raise SystemExit("oracle/active code mismatch over the replayed range")
    CALLS = build_calls(PE)

    results = [Oracle(scenario).run() for scenario in SCENARIOS]
    text = format_vectors(results)

    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen scheduler vectors drifted; rerun with --capture after review")
        print("frozen scheduler vectors match")

    # Sanity checks on the record itself, so a broken substitution cannot be
    # captured silently.
    by_name = {r["scenario"]: r for r in results}
    off = by_name["off"]["ticks"][0]
    if off["send"] != 1 or off["changed"]:
        raise SystemExit("off-tick contract failed")
    auto = by_name["autostrafe"]["ticks"][0]
    if auto["forward"] != 2500.0 or auto["side"] != -2500.0:
        raise SystemExit(f"quantized movement contract failed: {auto['forward']} {auto['side']}")
    gated = by_name["autostrafe_move_type_8"]["ticks"][0]
    if gated["forward"] != 2600.0 or gated["side"] != -2600.0:
        raise SystemExit("move-type gate did not suppress the quantizer")
    if "movement_fix" in gated["calls"]:
        raise SystemExit("move-type gate did not suppress movement_fix")
    fakelag_sends = [row["send"] for row in by_name["fakelag"]["ticks"]]
    if fakelag_sends != [0, 0, 0, 1, 1, 1]:
        raise SystemExit(f"fakelag release sequence failed: {fakelag_sends}")
    server = by_name["spoof_server"]["ticks"][0]
    if (server["mousedx"], server["mousedy"]) != (111, -222):
        raise SystemExit("server spoof writes failed")
    client = by_name["spoof_client"]["ticks"][0]
    if (client["mousedx"], client["mousedy"]) != (111, -222):
        raise SystemExit("client spoof writes failed")

    print(f"scenarios {len(results)} ticks {sum(len(r['ticks']) for r in results)} "
          f"calls {sum(len(t['calls']) for r in results for t in r['ticks'])}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
