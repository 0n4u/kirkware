#!/usr/bin/env python3
"""Live proof of the bound-optimization gate on the aimbot candidate lists
(0x8C90 legit, 0x1B2A60 rage; offline checkpoint `phase2k`).

The oracle drops a candidate when its screen box fails the FOV circle:
    radius = tan(fov*deg2rad) / tan(view_fov*deg2rad*0.5) * (screen_h*0.5)
The proof parks a nextbot 160 units ahead, then reads the per-tick proof lines:
  legit ... candidates=N     (BuildLegitCandidates result)
  rage ...  candidates=N     (BuildRagePoints result)
and shows the candidate list disappears only when the gate is on AND the bot
is outside the circle, and comes back when either condition is relaxed:
  legit gate off, looking away  -> >=1 candidate   (baseline)
  legit gate on,  looking at it -> >=1
  legit gate on,  looking away  ->  0
  legit gate off, looking away  -> >=1  (the drop was the circle, not vis)
  rage  gate on,  looking at it -> >=1
  rage  gate on,  looking away  ->  0
  rage  gate on,  fov=180 away  -> >=1  (oracle skips the test at 180)
Outputs results.json under %TEMP%/kwdump/esp-bound.
"""
from __future__ import annotations

import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import input_probe as ip  # noqa: E402

TEMP = os.environ["TEMP"]
OUT = os.path.join(TEMP, "kwdump", "esp-bound")
LOG = os.path.join(TEMP, "kw-debug.log")
os.makedirs(OUT, exist_ok=True)
CONSOLE = os.path.join(TEMP, "kw-console.txt")
DONE = CONSOLE + ".done"

RESULTS = {"rows": {}, "failures": []}
LEGIT_RE = re.compile(r"legit aimed=(\d+) target=(-?\d+) candidates=(\d+)")
RAGE_RE = re.compile(r"rage fired=(\d+) target=(-?\d+) hitbox=(-?\d+) candidates=(\d+)")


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


def proof(pattern: re.Pattern[str], since: int) -> dict:
    """Newest proof match after byte offset `since`; waits up to 3 s for one."""
    started = time.time()
    while time.time() - started < 3.0:
        text = read_log()[since:]
        matches = list(pattern.finditer(text))
        if matches:
            match = matches[-1]
            values = [int(g) for g in match.groups()]
            return {"values": values, "offset": since + match.end()}
        time.sleep(0.2)
    return {"values": None, "offset": since}


def fail(reason: str) -> None:
    RESULTS["failures"].append(reason)
    print("FAIL:", reason)


def main() -> int:
    batch([
        "kw set esp_player_enable 0",
        "kw set chams_enable 0",
        "kw set legit_fov_circle 0",
        "kw set rage_fov_circle 0",
        "kw set legit_enable 0",
        "kw set rage_enable 0",
        "cl_drawhud 0",
    ], 8)
    lua('if #player.GetBots() == 0 then local p=Entity(1) '
        'player.CreateNextBot("Zeta") end')
    time.sleep(0.8)
    lua('local p=Entity(1) local b=player.GetBots()[1] '
        'if IsValid(b) then b:Spawn() '
        'b:SetPos(p:GetPos()+p:GetAimVector()*160) '
        'b:SetMoveType(0) b:SetVelocity(Vector(0,0,0)) '
        'b:SetPlaybackRate(0) b:SetCycle(0) '
        'local a=(b:GetPos()+Vector(0,0,40)-p:GetPos()):Angle() '
        '_G.KWBOTYAW=a.y _G.KWBOTPITCH=a.x end')
    time.sleep(1.0)
    lua('local p=Entity(1) local b=player.GetBots()[1] '
        'if IsValid(b) then local a=(b:GetPos()+Vector(0,0,40)-p:GetPos()):Angle() '
        '_G.KWBOTYAW=a.y _G.KWBOTPITCH=a.x end')
    time.sleep(0.5)

    import ctypes

    hwnd = ip.find_window("Garry's Mod")
    for _ in range(20):
        ip.focus(hwnd)
        time.sleep(0.2)
        if ctypes.windll.user32.GetForegroundWindow() == hwnd:
            break
    time.sleep(0.5)

    def face(offset: float) -> None:
        lua('local b=player.GetBots()[1] if IsValid(b) then '
            'local a=(b:GetPos()+Vector(0,0,40)-Entity(1):GetShootPos()):Angle() '
            f'Entity(1):SetEyeAngles(Angle(a.x, a.y+{offset}, 0)) end', 4)
        time.sleep(0.6)

    offset = len(read_log())
    results = RESULTS["rows"]

    # --- legit ---------------------------------------------------------------
    batch(["kw set legit_bound_optimization 0", "kw set legit_fov 5",
           "kw set legit_enable 1"], 5)
    time.sleep(1.2)
    face(0.0)
    since = len(read_log())
    probe = proof(LEGIT_RE, since)
    results["legit_gate_off_center"] = probe
    print("legit gate off, centred:", probe["values"])
    if not probe["values"] or probe["values"][2] < 1:
        fail("legit gate off must keep the centred candidate")

    batch(["kw set legit_bound_optimization 1"], 4)
    time.sleep(1.2)
    since = len(read_log())
    probe = proof(LEGIT_RE, since)
    results["legit_gate_on_center"] = probe
    print("legit gate on, centred:", probe["values"])
    if not probe["values"] or probe["values"][2] < 1:
        fail("legit gate on must keep the centred candidate")

    face(30.0)
    since = len(read_log())
    probe = proof(LEGIT_RE, since)
    results["legit_gate_on_away"] = probe
    print("legit gate on, away 30:", probe["values"])
    if not probe["values"] or probe["values"][2] != 0:
        fail("legit gate on must drop the candidate outside the circle")

    batch(["kw set legit_bound_optimization 0"], 4)
    time.sleep(1.2)
    since = len(read_log())
    probe = proof(LEGIT_RE, since)
    results["legit_gate_off_away"] = probe
    print("legit gate off, away 30:", probe["values"])
    if not probe["values"] or probe["values"][2] < 1:
        fail("legit gate off must keep the candidate while looking away")

    batch(["kw set legit_enable 0"], 4)

    # --- rage ----------------------------------------------------------------
    batch(["kw set rage_autofire 0", "kw set rage_fov 5",
           "kw set rage_bound_optimization 1", "kw set rage_enable 1"], 5)
    time.sleep(1.2)
    face(0.0)
    since = len(read_log())
    probe = proof(RAGE_RE, since)
    results["rage_gate_on_center"] = probe
    print("rage gate on, centred:", probe["values"])
    if not probe["values"] or probe["values"][3] < 1:
        fail("rage gate on must keep the centred candidate")

    face(30.0)
    since = len(read_log())
    probe = proof(RAGE_RE, since)
    results["rage_gate_on_away"] = probe
    print("rage gate on, away 30:", probe["values"])
    if not probe["values"] or probe["values"][3] != 0:
        fail("rage gate on must drop the candidate outside the circle")

    batch(["kw set rage_fov 180"], 4)
    time.sleep(1.2)
    since = len(read_log())
    probe = proof(RAGE_RE, since)
    results["rage_fov180_away"] = probe
    print("rage fov 180, away 30:", probe["values"])
    if not probe["values"] or probe["values"][3] < 1:
        fail("rage fov 180 must bypass the circle test")

    batch(["kw set rage_enable 0", "kw set rage_fov 5"], 4)
    face(0.0)

    with open(os.path.join(OUT, "results.json"), "w") as handle:
        json.dump(RESULTS, handle, indent=1)
    if RESULTS["failures"]:
        return 1
    print("bound-optimization probe: all rows pass")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
