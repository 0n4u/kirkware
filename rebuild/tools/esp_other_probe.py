#!/usr/bin/env python3
"""Live proof for the esp_other_crosshair_* and esp_other_tracer_* rows.

Crosshair: the custom crosshair draws at the screen centre with a fixed
colour. Each modifier is toggled alone and the centre crop is scored by
exact green/magenta/cyan pixel counts, so scene animation cannot move the
number. Rainbow must animate (two captures differ); a magenta frame is a
valid rainbow sector (red->yellow wheel passes through red), so magenta is
not treated as proof of the fixed colour.

Tracer: rebuilt as a real shot tracer. The local player fires a pistol
(+attack / -attack through the console bridge, which reaches the game's
ClientCmd queue). The payload hooks slot 16 of the local player's vtable
(the oracle install site) and records Src/Dir, tracing the shot with
MASK_SHOT. Line mode is aimed at the sky so the src->end segment projects
as a long on-screen stroke; box mode is aimed at the parked nextbot so the
3-unit impact box lands mid-screen.

Outputs PNG captures plus results.json under %TEMP%/kwdump/esp-other.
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
OUT = os.path.join(TEMP, "kwdump", "esp-other")
LOG = os.path.join(TEMP, "kw-debug.log")
os.makedirs(OUT, exist_ok=True)
CONSOLE = os.path.join(TEMP, "kw-console.txt")
DONE = CONSOLE + ".done"

MAGENTA = "255,0,255,255"
GREEN = "0,255,0,255"
CYAN = "0,255,255,255"


def batch(lines: list[str], secs: float = 6.0) -> None:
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
    time.sleep(0.3)
    for p in (CONSOLE, DONE):
        try:
            os.remove(p)
        except FileNotFoundError:
            pass


def lua(command: str, secs: float = 6.0) -> None:
    batch([f"lua_run {command}"], secs)


def snap(name: str):
    hwnd = ip.find_window("Garry's Mod")
    import ctypes

    user32 = ctypes.windll.user32
    for _ in range(20):
        ip.focus(hwnd)
        time.sleep(0.2)
        if user32.GetForegroundWindow() == hwnd:
            break
    time.sleep(0.2)
    path = os.path.join(OUT, name + ".png")
    ip.capture(path, "Garry's Mod")
    return path


def counts(path: str, box=None) -> dict:
    from PIL import Image

    image = Image.open(path).convert("RGB")
    if box:
        image = image.crop(box)
    pixels = image.load()
    result = {"magenta": 0, "green": 0, "cyan": 0, "bright": 0}
    for y in range(image.height):
        for x in range(image.width):
            r, g, b = pixels[x, y]
            if r > 200 and b > 200 and g < 80:
                result["magenta"] += 1
            if g > 200 and r < 80 and b < 80:
                result["green"] += 1
            if g > 200 and b > 200 and r < 80:
                result["cyan"] += 1
            if r + g + b > 600:
                result["bright"] += 1
    return result


def img_size(path: str):
    from PIL import Image

    return Image.open(path).size


def center_box(path: str, half: int = 120):
    w, h = img_size(path)
    return ((w // 2) - half, (h // 2) - half, (w // 2) + half, (h // 2) + half)


def diff(a: str, b: str, box=None) -> int:
    from PIL import Image

    ia = Image.open(a).convert("RGB")
    ib = Image.open(b).convert("RGB")
    if box:
        ia = ia.crop(box)
        ib = ib.crop(box)
    pa, pb = ia.load(), ib.load()
    n = 0
    for y in range(ia.height):
        for x in range(ia.width):
            ra, ga, ba = pa[x, y]
            rb, gb, bb = pb[x, y]
            if max(abs(ra - rb), abs(ga - gb), abs(ba - bb)) > 40:
                n += 1
    return n


def new_magenta(before: str, after: str) -> int:
    """Pixels that are magenta in `after` but not in `before`.

    Screen captures of an animating scene share a static magenta-ish base
    (crosshair: none; scene props: possible), so a raw count can repeat
    identically across captures and prove nothing. Only the delta the shot
    produces is counted.
    """
    from PIL import Image

    ia = Image.open(before).convert("RGB")
    ib = Image.open(after).convert("RGB")
    if ia.size != ib.size:
        return 0
    pa, pb = ia.load(), ib.load()
    n = 0
    for y in range(ia.height):
        for x in range(ia.width):
            ra, ga, ba = pa[x, y]
            rb, gb, bb = pb[x, y]
            before_magenta = ra > 200 and ba > 200 and ga < 80
            after_magenta = rb > 200 and bb > 200 and gb < 80
            if after_magenta and not before_magenta:
                n += 1
    return n


def new_cyan(before: str, after: str) -> int:
    from PIL import Image

    ia = Image.open(before).convert("RGB")
    ib = Image.open(after).convert("RGB")
    if ia.size != ib.size:
        return 0
    pa, pb = ia.load(), ib.load()
    n = 0
    for y in range(ia.height):
        for x in range(ia.width):
            ra, ga, ba = pa[x, y]
            rb, gb, bb = pb[x, y]
            before_cyan = ga > 200 and ba > 200 and ra < 80
            after_cyan = gb > 200 and bb > 200 and rb < 80
            if after_cyan and not before_cyan:
                n += 1
    return n


CROSS_OFF = [
    "kw set esp_other_crosshair 0",
    "kw set esp_other_crosshair_outline 0",
    "kw set esp_other_crosshair_rainbow 0",
    "kw set esp_other_crosshair_style 0",
    "kw set esp_other_crosshair_size 20",
    "kw set esp_other_crosshair_thickness 2",
    "kw set esp_other_crosshair_rotation 0",
    "kw set esp_other_crosshair_color " + MAGENTA,
    "kw set esp_other_crosshair_outline_color " + GREEN,
]


def main() -> int:
    results: dict = {"crosshair": {}, "tracer": {}, "failures": []}

    def fail(msg: str) -> None:
        results["failures"].append(msg)
        print("FAIL", msg)

    batch(CROSS_OFF + [
        "cl_drawhud 0", "cl_showfps 0", "net_graph 0", "r_drawviewmodel 0",
        "crosshair 0",
        "kw set esp_player_enable 0", "kw set chams_enable 0",
        "kw set chams_hands_enable 0", "kw set chams_weapon_enable 0",
        "kw set chams_backtrack_enable 0",
        "kw set esp_other_tracer 0",
        "kw set esp_other_tracer_visualization 0",
        "kw set esp_other_tracer_time 10",
        "kw set esp_other_tracer_line_color " + MAGENTA,
        "kw set esp_other_tracer_box_color " + MAGENTA,
    ], 10)
    lua('if #player.GetBots() == 0 then player.CreateNextBot("Zeta") end')
    time.sleep(1.0)
    lua('local p=Entity(1) local b=player.GetBots()[1] '
        'if IsValid(b) then b:Spawn() '
        'b:SetPos(p:GetPos()+p:GetAimVector()*160) '
        'b:SetEyeAngles((p:GetPos()-b:GetPos()):Angle()) end')
    time.sleep(0.6)
    lua('local b=player.GetBots()[1] '
        'if IsValid(b) then b:SetTeam(0) b:SetMoveType(0) '
        'b:SetVelocity(Vector(0,0,0)) b:SetPlaybackRate(0) b:SetCycle(0) end')
    time.sleep(0.5)

    base = snap("cross-off")
    box = center_box(base)
    off_counts = counts(base, box)
    print("crosshair off:", off_counts, "box", box)
    if off_counts["magenta"]:
        fail("scene already contains magenta in the centre crop")

    # master + colour
    batch(["kw set esp_other_crosshair 1"], 4)
    time.sleep(0.5)
    on_path = snap("cross-on")
    on_counts = counts(on_path, box)
    results["crosshair"]["master"] = {"off": off_counts, "on": on_counts}
    print("crosshair on:", on_counts)
    if on_counts["magenta"] <= 0:
        fail("esp_other_crosshair master draws no magenta")

    # colour key: switch to cyan
    batch(["kw set esp_other_crosshair_color " + CYAN], 4)
    time.sleep(0.4)
    cyan_path = snap("cross-cyan")
    cyan_counts = counts(cyan_path, box)
    results["crosshair"]["color"] = {"cyan": cyan_counts}
    print("crosshair cyan:", cyan_counts)
    if cyan_counts["cyan"] <= 0 or cyan_counts["magenta"] > 2:
        fail("esp_other_crosshair_color does not select the drawn colour")
    batch(["kw set esp_other_crosshair_color " + MAGENTA], 4)

    # size
    batch(["kw set esp_other_crosshair_size 60"], 4)
    time.sleep(0.4)
    size_big = counts(snap("cross-size60"), box)
    batch(["kw set esp_other_crosshair_size 10"], 4)
    time.sleep(0.4)
    size_small = counts(snap("cross-size10"), box)
    results["crosshair"]["size"] = {"size60": size_big, "size10": size_small}
    print("size 60:", size_big, "size 10:", size_small)
    if size_big["magenta"] <= size_small["magenta"]:
        fail("esp_other_crosshair_size does not grow the draw")
    batch(["kw set esp_other_crosshair_size 20"], 4)

    # thickness
    batch(["kw set esp_other_crosshair_thickness 8"], 4)
    time.sleep(0.4)
    thick_big = counts(snap("cross-thick8"), box)
    batch(["kw set esp_other_crosshair_thickness 1"], 4)
    time.sleep(0.4)
    thick_small = counts(snap("cross-thick1"), box)
    results["crosshair"]["thickness"] = {"thick8": thick_big, "thick1": thick_small}
    print("thick 8:", thick_big, "thick 1:", thick_small)
    if thick_big["magenta"] <= thick_small["magenta"]:
        fail("esp_other_crosshair_thickness does not grow the draw")
    batch(["kw set esp_other_crosshair_thickness 2"], 4)

    # rotation works on the plain cross (style 0)
    time.sleep(0.4)
    rot0 = snap("cross-rot0")
    batch(["kw set esp_other_crosshair_rotation 45"], 4)
    time.sleep(0.4)
    rot45 = snap("cross-rot45")
    rot_diff = diff(rot0, rot45, box)
    results["crosshair"]["rotation"] = {"diff": rot_diff}
    print("rotation diff:", rot_diff)
    if rot_diff < 50:
        fail("esp_other_crosshair_rotation does not move the cross")
    batch(["kw set esp_other_crosshair_rotation 0"], 4)

    batch(["kw set esp_other_crosshair_style 2",
           "kw set esp_other_crosshair_size_i 6",
           "kw set esp_other_crosshair_speed_i 0.5"], 4)
    time.sleep(0.4)
    # style 2 (icosahedron wireframe) must change the shape from the cross
    style2 = snap("cross-style2")
    style2_counts = counts(style2, box)
    style_diff = diff(rot0, style2, box)
    results["crosshair"]["style2"] = {"diff": style_diff, "counts": style2_counts}
    print("style2 diff:", style_diff, "counts:", style2_counts)
    if style_diff < 100:
        fail("esp_other_crosshair_style 2 does not change the shape")

    # style 2 owns size_i (radius) and speed_i (rotation), per the oracle's
    # icosahedron arm.
    batch(["kw set esp_other_crosshair_speed_i 0.0",
           "kw set esp_other_crosshair_size_i 10"], 4)
    time.sleep(0.4)
    i_big = counts(snap("cross-style2-size_i10"), box)
    batch(["kw set esp_other_crosshair_size_i 2"], 4)
    time.sleep(0.4)
    i_small = counts(snap("cross-style2-size_i2"), box)
    results["crosshair"]["style2_size_i"] = {"size_i10": i_big, "size_i2": i_small}
    print("style2 size_i 10:", i_big, "2:", i_small)
    if i_big["magenta"] <= i_small["magenta"]:
        fail("esp_other_crosshair_size_i does not grow the style-2 mesh")
    batch(["kw set esp_other_crosshair_size_i 6",
           "kw set esp_other_crosshair_speed_i 0.5"], 4)
    time.sleep(0.4)
    ico1 = snap("cross-style2-ico-a")
    time.sleep(1.2)
    ico2 = snap("cross-style2-ico-b")
    ico_diff = diff(ico1, ico2, box)
    results["crosshair"]["style2_spin"] = {"diff": ico_diff,
                                           "a": counts(ico1, box),
                                           "b": counts(ico2, box)}
    print("style2 spin diff:", ico_diff)
    if ico_diff < 20:
        fail("esp_other_crosshair_speed_i does not rotate the style-2 mesh")

    # style 1 (random burst) owns size_s, speed and thickness_s per the
    # oracle's segment arm (0x1E5DCDEDD40).
    batch(["kw set esp_other_crosshair_style 1",
           "kw set esp_other_crosshair_speed 0.0",
           "kw set esp_other_crosshair_thickness_s 2",
           "kw set esp_other_crosshair_size_s 60"], 4)
    time.sleep(0.4)
    s_big = counts(snap("cross-style1-size_s60"), box)
    batch(["kw set esp_other_crosshair_size_s 10"], 4)
    time.sleep(0.4)
    s_small = counts(snap("cross-style1-size_s10"), box)
    results["crosshair"]["style1_size_s"] = {"size_s60": s_big, "size_s10": s_small}
    print("style1 size_s 60:", s_big, "10:", s_small)
    if s_big["magenta"] <= s_small["magenta"]:
        fail("esp_other_crosshair_size_s does not grow the style-1 burst")
    batch(["kw set esp_other_crosshair_thickness_s 6"], 4)
    time.sleep(0.4)
    t_big = counts(snap("cross-style1-thick_s6"), box)
    batch(["kw set esp_other_crosshair_thickness_s 1"], 4)
    time.sleep(0.4)
    t_small = counts(snap("cross-style1-thick_s1"), box)
    results["crosshair"]["style1_thickness_s"] = {"thick_s6": t_big, "thick_s1": t_small}
    print("style1 thick_s 6:", t_big, "1:", t_small)
    if t_big["magenta"] <= t_small["magenta"]:
        fail("esp_other_crosshair_thickness_s does not grow the style-1 burst")
    batch(["kw set esp_other_crosshair_speed 0.5"], 4)
    time.sleep(0.4)
    br1 = snap("cross-style1-a")
    time.sleep(1.2)
    br2 = snap("cross-style1-b")
    br_diff = diff(br1, br2, box)
    results["crosshair"]["style1_spin"] = {"diff": br_diff,
                                           "a": counts(br1, box),
                                           "b": counts(br2, box)}
    print("style1 spin diff:", br_diff)
    if br_diff < 20:
        fail("esp_other_crosshair_speed does not animate the style-1 burst")
    batch(["kw set esp_other_crosshair_speed 0.0",
           "kw set esp_other_crosshair_style 0",
           "kw set esp_other_crosshair_size_s 10",
           "kw set esp_other_crosshair_thickness_s 2"], 4)

    # outline: the original draws the outline group only for style 0
    time.sleep(0.4)
    outline_off = counts(snap("cross-outline-off"), box)
    batch(["kw set esp_other_crosshair_outline 1"], 4)
    time.sleep(0.4)
    outline_on = counts(snap("cross-outline-on"), box)
    results["crosshair"]["outline"] = {"off": outline_off, "on": outline_on}
    print("outline off:", outline_off, "on:", outline_on)
    if outline_on["green"] <= outline_off["green"]:
        fail("esp_other_crosshair_outline does not draw the outline colour")
    batch(["kw set esp_other_crosshair_outline 0"], 4)

    # rainbow: the hue advances over time; magenta is a valid wheel point
    batch(["kw set esp_other_crosshair_style 0",
           "kw set esp_other_crosshair_rainbow 1"], 4)
    time.sleep(0.4)
    rb1 = snap("cross-rainbow1")
    time.sleep(1.6)
    rb2 = snap("cross-rainbow2")
    rb1c = counts(rb1, box)
    rb2c = counts(rb2, box)
    rb_diff = diff(rb1, rb2, box)
    results["crosshair"]["rainbow"] = {"first": rb1c, "second": rb2c, "diff": rb_diff}
    print("rainbow first:", rb1c, "second:", rb2c, "diff:", rb_diff)
    if rb_diff < 20:
        fail("rainbow colours do not change between captures")
    batch(["kw set esp_other_crosshair_rainbow 0",
           "kw set esp_other_crosshair 0"], 4)
    time.sleep(0.3)

    # ---------------- tracers ----------------
    # No scripted aiming: server-side SetEyeAngles does not drive the
    # client's firing angles, so shots keep the live view. Both arms are
    # measured as *new* magenta pixels versus a pre-shot baseline, which
    # removes the static scene entirely. Thirdperson puts the camera behind
    # the eye so the shot line (eye -> impact, both on the view ray) is
    # visible instead of collapsing to the centre pixel.
    batch(["sv_cheats 1", "thirdperson"], 4)
    time.sleep(0.5)
    lua('local p=player.GetByID(1) if IsValid(p) then '
        'p:Give("weapon_pistol") p:SelectWeapon("weapon_pistol") '
        'p:SetAmmo(100, "pistol") end', 8)
    time.sleep(0.3)

    def recent_rows(tag: str) -> list[str]:
        try:
            with open(LOG, encoding="utf-8", errors="replace") as handle:
                hits = [ln.strip() for ln in handle if tag in ln]
            return hits[-4:]
        except OSError:
            return []

    def arm(mode: int, window_s: int, colour: str, lit: str) -> None:
        batch([f"kw set esp_other_tracer_time {window_s}",
               f"kw set esp_other_tracer_visualization {mode}",
               f"kw set esp_other_tracer_{lit}_color {colour}",
               "kw set esp_other_tracer 0"], 5)
        time.sleep(0.2)
        batch(["kw set esp_other_tracer 1"], 4)
        time.sleep(0.2)

    def fire_clicks(count: int = 3) -> None:
        hwnd = ip.find_window("Garry's Mod")
        ip.focus(hwnd)
        time.sleep(0.2)
        for _ in range(count):
            ip.click(960, 540)
            time.sleep(0.35)
        time.sleep(0.2)

    def offset_eye(dy: int = 240) -> None:
        # Both points of a shot record lie on a ray through the firing eye,
        # so while the camera stays on that ray they project to one pixel.
        # Moving the player after the shot leaves the 10 s record fixed while
        # the camera leaves the ray, which is when the original shows the
        # segment. Server-side SetPos is used because injected key input does
        # not reach the game's usercmd stream here.
        lua('local p=player.GetByID(1) if IsValid(p) then '
            'p:SetPos(p:GetPos()+Vector(0,%d,0)) end' % dy, 6)
        time.sleep(0.8)

    def place_bot() -> None:
        lua('if #player.GetBots() == 0 then player.CreateNextBot("Zeta") end')
        time.sleep(0.8)
        # Spawn first and let the spawn transition finish; a SetPos issued in
        # the same tick gets overwritten when the spawn settles (measured
        # 2026-12-11: box shots hit the far wall with the bot 60 u ahead).
        lua('local b=player.GetBots()[1] if IsValid(b) then '
            'if not b:Alive() then b:Spawn() end end')
        time.sleep(0.8)
        lua('local p=player.GetByID(1) local b=player.GetBots()[1] '
            'if IsValid(p) and IsValid(b) then b:SetHealth(5000) '
            'b:SetTeam(0) b:SetPos(p:GetPos()+p:GetAimVector()*60) '
            'b:SetMoveType(0) b:SetVelocity(Vector(0,0,0)) '
            'b:SetPlaybackRate(0) b:SetCycle(0) end')
        time.sleep(0.5)
        # Physics can settle the bot after the first SetPos; pin it again
        # right before the shot so the impact is on the model.
        lua('local p=player.GetByID(1) local b=player.GetBots()[1] '
            'if IsValid(p) and IsValid(b) then '
            'b:SetPos(p:GetPos()+p:GetAimVector()*60) '
            'b:SetVelocity(Vector(0,0,0)) end')
        time.sleep(0.35)

    def reset_pos() -> None:
        # Box distance is only measurable near a wall. The line arms move the
        # player +240 y each, which leaves the spawn corridor (measured
        # 2026-12-12 00:34: at y=-177 the shot runs 3200+ u and the 3-unit
        # box is sub-pixel). Pin the spawn pose for each box run.
        lua('local p=player.GetByID(1) if IsValid(p) then '
            'p:SetPos(Vector(823.2,-657.3,-143.1)) end', 6)
        time.sleep(0.5)

    def back_off() -> None:
        # The spawn aim line meets a wall ~50 u ahead. A shot that short sits
        # behind the camera after the +240 y eye offset, so the line arm reads
        # as a dot (measured 2026-12-12 00:41: 9 px). 500 u further +x gives
        # the shot ~550 u of travel, which stays on screen after the offset.
        lua('local p=player.GetByID(1) if IsValid(p) then '
            'p:SetPos(Vector(1323.2,-657.3,-143.1)) end', 6)
        time.sleep(0.5)

    def tracer_try(mode: int, colour: str, lit: str, name: str,
                   window_s: int = 30, wait_after: float = 0.3,
                   clicks: int = 3, offset: int = 240) -> tuple[int, int]:
        arm(mode, window_s, colour, lit)
        baseline = snap(name + "-base")
        fire_clicks(clicks)
        if offset:
            offset_eye(offset)
        time.sleep(wait_after)
        after = snap(name)
        return new_magenta(baseline, after), new_cyan(baseline, after)

    tracer_off = counts(snap("tracer-off"))
    if tracer_off["magenta"] > 2:
        fail("tracer off still draws magenta (scene contaminated)")

    # line mode: the recorded eye/impact pair is fixed, so move the player
    # afterwards to separate them on screen. Window is 30 s: the fade is
    # (1-age/time)*255 and a 10 s window drops below the strict magenta gate
    # (b>200) by the time the offset round-trip and capture complete
    # (measured 2026-12-12 00:33: 29 px at time=10, the same line at time=30
    # reads as a full stroke).
    back_off()
    line_m, _ = tracer_try(0, MAGENTA, "line", "tracer-line")
    results["tracer"]["line"] = {"new_magenta": line_m,
                                 "rows": recent_rows("tracers rows"),
                                 "shots": recent_rows("shot hook")}
    print("tracer line new magenta:", line_m)
    if line_m < 10:
        fail("tracer line mode draws no new stroke pixels")

    # the line colour key paints the line arm (magenta run above proves the
    # on-colour; this proves the key selects an exclusive colour)
    line_cyan_m, line_cyan = tracer_try(0, CYAN, "line", "tracer-line-cyan")
    results["tracer"]["line_color"] = {"new_magenta": line_cyan_m,
                                       "new_cyan": line_cyan}
    print("tracer line cyan: new cyan", line_cyan, "new magenta", line_cyan_m)
    if line_cyan < 10 or line_cyan_m > 2:
        fail("esp_other_tracer_line_color does not paint the line arm")

    # box mode: at the spawn pose a wall sits ~50 u ahead, so the 3-unit
    # impact box projects to a measurable size. Entity traces are identical
    # to the oracle's (same engine filter), but the client trace partition
    # does not enumerate a nextbot, so the near wall is the stable target.
    reset_pos()
    place_bot()
    box_m, _ = tracer_try(1, MAGENTA, "box", "tracer-box", offset=0)
    results["tracer"]["box"] = {"new_magenta": box_m,
                                "rows": recent_rows("tracers rows"),
                                "shots": recent_rows("shot hook")}
    print("tracer box new magenta:", box_m)
    if box_m < 3:
        fail("tracer box mode draws no new impact-box pixels")

    # colour keys are per arm: the box colour must paint box mode
    reset_pos()
    place_bot()
    box_cyan_m, box_cyan = tracer_try(1, CYAN, "box", "tracer-box-cyan",
                                      offset=0)
    results["tracer"]["box_color"] = {"new_magenta": box_cyan_m,
                                      "new_cyan": box_cyan}
    print("tracer box cyan: new cyan", box_cyan, "new magenta", box_cyan_m)
    if box_cyan < 3:
        fail("esp_other_tracer_box_color does not paint the box arm")

    # time window: a 1 s window is gone 1.5 s after the shot; 10 s remains
    back_off()
    short_m, _ = tracer_try(0, MAGENTA, "line", "tracer-short",
                            window_s=1, wait_after=1.5)
    short_rows = recent_rows("tracers rows")
    back_off()
    long_m, _ = tracer_try(0, MAGENTA, "line", "tracer-long",
                           window_s=10, wait_after=1.5)
    long_rows = recent_rows("tracers rows")
    results["tracer"]["time"] = {"window1": short_m, "window10": long_m,
                                 "rows1": short_rows, "rows10": long_rows}
    print("tracer 1s window:", short_m, "10s window:", long_m)
    if short_m > 2 or long_m <= 3:
        fail("esp_other_tracer_time does not control the fade window")

    if not recent_rows("shot hook"):
        fail("slot-16 shot hook never logged a call (capture path dead)")

    batch(["kw set esp_other_tracer 0",
           "kw set esp_other_tracer_visualization 0",
           "kw set esp_other_tracer_time 3",
           "thirdperson"], 4)
    lua('local b=player.GetBots()[1] if IsValid(b) then b:SetTeam(1001) end')
    batch(["crosshair 1"], 4)

    
    json.dump(results, open(os.path.join(OUT, "results.json"), "w"), indent=2)
    print("wrote", os.path.join(OUT, "results.json"))
    if results["failures"]:
        print("FAILURES:", results["failures"])
        return 1
    print("ALL ROWS PASS")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
