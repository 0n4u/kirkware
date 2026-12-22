#!/usr/bin/env python3
"""Live proof of the 0x1BA690 target scanner wiring in the rage path.

Rows (gm_construct, nextbot Zeta 160u ahead, health 73):
  baseline      rage_target_lock 0, fov 180 -> scan sel=1 idx=<bot>
  lock          rage_target_lock 1           -> sel=1 idx stable across ticks
  fov_away      fov 5, looking 180 away      -> scan sel=0 (no candidate)
  fov_back      fov 180, facing bot          -> scan sel=1 again
Reads the proof line
  [combat] 0x1BA690 sel=N idx=N next=N start=N cand=N
and rage fired=... target=... for correlation.
"""
from __future__ import annotations

import ctypes
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import input_probe as ip  # noqa: E402

TEMP = os.environ["TEMP"]
OUT = os.path.join(TEMP, "kwdump", "rage-scan")
LOG = os.path.join(TEMP, "kw-debug.log")
os.makedirs(OUT, exist_ok=True)
CONSOLE = os.path.join(TEMP, "kw-console.txt")
DONE = CONSOLE + ".done"

SCAN_RE = re.compile(
    r"0x1BA690 sel=(\d+) idx=(-?\d+) next=(-?\d+) start=(-?\d+) cand=(\d+)")
RAGE_RE = re.compile(r"rage fired=(\d+) target=(-?\d+)")
RESULTS = {"rows": {}, "failures": []}


def batch(lines: list[str], secs: float = 6.0) -> None:
    for path in (CONSOLE, DONE):
        try:
            os.remove(path)
        except FileNotFoundError:
            pass
    with open(CONSOLE, "w") as handle:
        handle.write("\n".join(lines) + "\n")
    started = time.time()
    while not os.path.exists(DONE) and time.time() - started < secs:
        time.sleep(0.2)
    time.sleep(0.3)
    for path in (CONSOLE, DONE):
        try:
            os.remove(path)
        except FileNotFoundError:
            pass


def lua(command: str, secs: float = 6.0) -> None:
    batch([f"lua_run {command}"], secs)
    time.sleep(0.2)


def read_log() -> str:
    try:
        with open(LOG, "r", errors="replace") as handle:
            return handle.read()
    except FileNotFoundError:
        return ""


def collect(pattern: re.Pattern[str], secs: float = 2.5) -> list[list[int]]:
    started = len(read_log())
    time.sleep(secs)
    text = read_log()[started:]
    return [[int(g) for g in m.groups()] for m in pattern.finditer(text)]


def fail(reason: str) -> None:
    RESULTS["failures"].append(reason)
    print("FAIL:", reason)


def main() -> int:
    batch([
        "kw set rage_enable 0",
        "kw set legit_enable 0",
        "cl_drawhud 0",
    ], 8)
    lua('if #player.GetBots() == 0 then local p=Entity(1) '
        'player.CreateNextBot("Zeta") end')
    time.sleep(0.8)
    lua('local p=Entity(1) local b=player.GetBots()[1] '
        'if IsValid(b) then b:Spawn() '
        'b:SetPos(p:GetPos()+p:GetAimVector()*160) '
        'b:SetMoveType(0) b:SetVelocity(Vector(0,0,0)) '
        'b:SetPlaybackRate(0) b:SetCycle(0) b:SetHealth(73) end')
    time.sleep(1.0)

    hwnd = ip.find_window("Garry's Mod")
    for _ in range(20):
        ip.focus(hwnd)
        time.sleep(0.2)
        if ctypes.windll.user32.GetForegroundWindow() == hwnd:
            break
    time.sleep(0.4)

    def face(offset: float) -> None:
        lua('local b=player.GetBots()[1] if IsValid(b) then '
            'local a=(b:GetPos()+Vector(0,0,40)-Entity(1):GetShootPos()):Angle() '
            f'Entity(1):SetEyeAngles(Angle(a.x, a.y+{offset}, 0)) end', 4)
        time.sleep(0.6)

    # bot index for the expectations
    lua('_G.KWBOTIDX = player.GetBots()[1]:EntIndex()', 4)
    time.sleep(0.3)
    bot_idx = None
    m = re.search(r"KWBOTIDX\s*=\s*(\d+)", read_log())
    if m:
        bot_idx = int(m.group(1))
    print("bot index:", bot_idx)

    batch([
        "kw set rage_autofire 0",
        "kw set rage_bound_optimization 0",
        "kw set rage_fov 180",
        "kw set rage_tpt 64",
        "kw set rage_sort 0",
        "kw set rage_target_lock 0",
        "kw set rage_enable 1",
    ], 6)
    time.sleep(1.0)
    face(0.0)

    # --- baseline ----------------------------------------------------------
    scans = collect(SCAN_RE, 2.0)
    RESULTS["rows"]["baseline"] = scans[-3:]
    print("baseline:", scans[-3:])
    if not scans or not any(s[0] == 1 for s in scans):
        fail("baseline must select the bot")
    elif bot_idx is not None and not any(s[0] == 1 and s[1] == bot_idx
                                         for s in scans):
        fail("baseline must select the bot index")

    # --- fov away ----------------------------------------------------------
    batch(["kw set rage_fov 5"], 4)
    time.sleep(0.8)
    face(180.0)
    scans = collect(SCAN_RE, 2.0)
    RESULTS["rows"]["fov_away"] = scans[-4:]
    print("fov away:", scans[-4:])
    if any(s[0] == 1 for s in scans):
        fail("fov 5 looking away must reject every candidate")

    # --- fov back ----------------------------------------------------------
    batch(["kw set rage_fov 180"], 4)
    time.sleep(0.8)
    face(0.0)
    scans = collect(SCAN_RE, 2.0)
    RESULTS["rows"]["fov_back"] = scans[-4:]
    print("fov back:", scans[-4:])
    if not any(s[0] == 1 for s in scans):
        fail("facing the bot with fov 180 must select again")

    # --- lock --------------------------------------------------------------
    # The lock branch does not run the FOV test (measured), it validates the
    # locked entity and returns it until a gate drops it.
    batch(["kw set rage_target_lock 1"], 4)
    time.sleep(1.0)
    scans = collect(SCAN_RE, 2.0)
    picked = [s for s in scans if s[0] == 1]
    RESULTS["rows"]["lock"] = scans[-4:]
    print("lock:", scans[-4:])
    if len(picked) < 2:
        fail("lock must keep selecting")
    elif len({s[1] for s in picked}) != 1:
        fail("lock must keep one target index")

    # --- lock off, clean stop ----------------------------------------------
    batch(["kw set rage_enable 0", "kw set rage_target_lock 0"], 4)

    with open(os.path.join(OUT, "results.json"), "w") as handle:
        json.dump(RESULTS, handle, indent=1)
    if RESULTS["failures"]:
        return 1
    print("rage scan probe: all rows pass")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
