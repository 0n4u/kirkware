#!/usr/bin/env python3
"""Live proof for the individual esp_player_* draw rows.

Method: one nextbot ("Zeta") is parked 160 units ahead of the local player,
movetype NONE, playback frozen, HUD and viewmodel off. Each row is enabled
alone while its colour is set to pure magenta (255,0,255,255). The capture is
scored by counting magenta pixels inside the bot's screen region; the scene
contains no magenta, so the count measures the row's own draw.

The box row goes through the relationship colour path (0x19DE0): a teammate
bot resolves to the friend arm, so esp_player_friend_color and
esp_player_priority_color are also set magenta for that row. The NOCLIP flag
needs the bot in MOVETYPE_NOCLIP (8) while the row is measured.

Outputs PNG captures plus results.json under %TEMP%/kwdump/esp-rows.
"""
from __future__ import annotations

import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import input_probe as ip  # noqa: E402

TEMP = os.environ["TEMP"]
OUT = os.path.join(TEMP, "kwdump", "esp-rows")
os.makedirs(OUT, exist_ok=True)
CONSOLE = os.path.join(TEMP, "kw-console.txt")
DONE = CONSOLE + ".done"
REGION = (640, 220, 1300, 940)
MAGENTA = "255,0,255,255"

ROWS = [
    ("esp_player_box", "esp_box_color"),
    ("esp_player_name", "esp_name_color"),
    ("esp_player_hpbar", "esp_health_color"),
    ("esp_player_arbar", "esp_armor_color"),
    ("esp_player_weapon", "esp_weapon_color"),
    ("esp_player_distance", "esp_player_distance_color"),
    ("esp_player_skeleton", "esp_skeleton_color"),
    ("esp_player_team", "esp_team_color"),
    ("esp_player_velocity", "esp_player_velocity_color"),
    ("esp_player_simulation", "esp_player_simulation_color"),
    ("esp_player_flag_noclip", "esp_player_flag_noclip_color"),
]

ALL_OFF = [
    "kw set esp_player_box 0", "kw set esp_player_name 0",
    "kw set esp_player_hpbar 0", "kw set esp_player_arbar 0",
    "kw set esp_player_weapon 0", "kw set esp_player_distance 0",
    "kw set esp_player_skeleton 0", "kw set esp_player_team 0",
    "kw set esp_player_velocity 0", "kw set esp_player_simulation 0",
    "kw set esp_player_flag_noclip 0", "kw set esp_player_flag_cloaked 0",
    "kw set esp_player_usergroup 0", "kw set esp_player_hardcoded_bbox 0",
    "kw set esp_player_teambased 0", "kw set esp_player_skeleton_teambased 0",
    "kw set esp_player_skeleton_visible 0", "kw set esp_player_oof 0",
    "kw set esp_player_hpbar_gradient 0", "kw set esp_player_arbar_gradient 0",
]


def batch(lines: list[str], secs: float = 8.0) -> None:
    for p in (CONSOLE, DONE):
        try:
            os.remove(p)
        except FileNotFoundError:
            pass
    with open(CONSOLE, "w") as handle:
        handle.write("\n".join(lines) + "\n")
    started = time.time()
    while not os.path.exists(DONE) and time.time() - started < secs:
        time.sleep(0.2)
    time.sleep(0.4)
    for p in (CONSOLE, DONE):
        try:
            os.remove(p)
        except FileNotFoundError:
            pass


def snap(name: str) -> str:
    hwnd = ip.find_window("Garry's Mod")
    import ctypes

    user32 = ctypes.windll.user32
    for _ in range(20):
        ip.focus(hwnd)
        time.sleep(0.2)
        if user32.GetForegroundWindow() == hwnd:
            break
    time.sleep(0.25)
    path = os.path.join(OUT, name + ".png")
    ip.capture(path, "Garry's Mod")
    return path


def magenta(path: str) -> int:
    from PIL import Image

    image = Image.open(path).convert("RGB").crop(REGION)
    pixels = image.load()
    count = 0
    for y in range(image.height):
        for x in range(image.width):
            red, green, blue = pixels[x, y]
            if red > 200 and blue > 200 and green < 80:
                count += 1
    return count


def lua(command: str, secs: float = 8.0) -> None:
    batch([f"lua_run {command}"], secs)


def main() -> int:
    batch(ALL_OFF + [
        "cl_drawhud 0", "cl_showfps 0", "net_graph 0", "r_drawviewmodel 0",
        "kw set chams_enable 0", "kw set chams_hands_enable 0",
        "kw set chams_weapon_enable 0", "kw set chams_backtrack_enable 0",
        "kw set esp_player_enable 1",
    ], 12)
    lua('if #player.GetBots() == 0 then '
        'local p=Entity(1) local b=player.CreateNextBot("Zeta") end')
    time.sleep(1.0)
    lua('local p=Entity(1) local b=player.GetBots()[1] '
        'if IsValid(b) then b:Spawn() '
        'b:SetPos(p:GetPos()+p:GetAimVector()*160) '
        'b:SetEyeAngles((p:GetPos()-b:GetPos()):Angle()) '
        'b:SetMoveType(0) b:SetVelocity(Vector(0,0,0)) '
        'b:SetPlaybackRate(0) b:SetCycle(0) end')
    time.sleep(1.0)
    lua('local p=Entity(1) local b=player.GetBots()[1] '
        'if IsValid(b) then b:SetPos(p:GetPos()+p:GetAimVector()*160) '
        'b:SetEyeAngles((p:GetPos()-b:GetPos()):Angle()) '
        'b:SetMoveType(0) b:SetVelocity(Vector(0,0,0)) '
        'b:SetPlaybackRate(0) b:SetCycle(0) end')
    time.sleep(1.0)
    lua('local b=player.GetBots()[1] '
        'if IsValid(b) and not IsValid(b:GetActiveWeapon()) then '
        'b:Give("weapon_pistol") end')
    time.sleep(0.5)

    results: dict = {"rows": {}}
    print("base magenta:", magenta(snap("base-off")))

    for row, color_key in ROWS:
        batch([f"kw set {color_key} {MAGENTA}", f"kw set {row} 0"], 6)
        if row == "esp_player_box":
            batch([f"kw set esp_player_friend_color {MAGENTA}",
                   f"kw set esp_player_priority_color {MAGENTA}"], 6)
        if row == "esp_player_flag_noclip":
            lua('local b=player.GetBots()[1] if IsValid(b) then b:SetMoveType(8) end')
            time.sleep(1.0)
        time.sleep(0.4)
        off = magenta(snap(row + "-off"))
        batch([f"kw set {row} 1"], 6)
        time.sleep(0.7)
        on = magenta(snap(row + "-on"))
        batch([f"kw set {row} 0"], 6)
        if row == "esp_player_flag_noclip":
            lua('local b=player.GetBots()[1] if IsValid(b) then b:SetMoveType(0) end')
        results["rows"][row] = {"color_key": color_key, "off": off, "on": on,
                                "effect": on - off}
        print(f"{row:32s} color={color_key:34s} off={off:5d} on={on:5d} "
              f"effect={on - off:+d}")

    json.dump(results, open(os.path.join(OUT, "results.json"), "w"), indent=2)
    print("wrote", os.path.join(OUT, "results.json"))
    failed = [r for r, v in results["rows"].items() if v["effect"] <= 0]
    if failed:
        print("FAILED rows:", ", ".join(failed))
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
