#!/usr/bin/env python3
"""Live proof for the FOV-circle renderer rows (legit_fov_circle,
rage_fov_circle, the four fov_circle_color_* keys).

Oracle expression (renderer 0x1E4210 block 0x1E5DCDEBCxx, same as the aimbot
gate 0x8C90/0x1B2A60, offline checkpoint `phase2k`):
    radius = tan(fov*deg2rad) / tan(view_fov*deg2rad*0.5) * (screen_h*0.5)
    draw only when fov < 90 && screen_h/2 > radius

Measured here on 1920x1080 with the engine view fov at 116 (hfov of
fov_desired 100 at 16:9):
  fov 30 -> radius 196.2 px -> ring width 392 px
  fov 45 -> radius 339.8 px -> ring width 680 px   (ratio sqrt(3) = tan45/tan30)
  fov 60 -> radius 588.6 px > 540 -> draw gate -> 0 px
The width ratio 45/30 is independent of the view fov, so it pins the
full-angle numerator live: the half-angle variant would give a ratio 3.0.

Outputs PNG captures plus results.json under %TEMP%/kwdump/esp-fov.
"""
from __future__ import annotations

import json
import math
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import input_probe as ip  # noqa: E402

TEMP = os.environ["TEMP"]
OUT = os.path.join(TEMP, "kwdump", "esp-fov")
LOG = os.path.join(TEMP, "kw-debug.log")
os.makedirs(OUT, exist_ok=True)
CONSOLE = os.path.join(TEMP, "kw-console.txt")
DONE = CONSOLE + ".done"

MAGENTA = "255,0,255,255"
GREEN = "0,255,0,255"
RESULTS = {"rows": {}, "failures": []}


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


def snap(name: str) -> str:
    hwnd = ip.find_window("Garry's Mod")
    import ctypes

    user32 = ctypes.windll.user32
    for _ in range(20):
        ip.focus(hwnd)
        time.sleep(0.2)
        if user32.GetForegroundWindow() == hwnd:
            break
    time.sleep(0.3)
    path = os.path.join(OUT, name + ".png")
    ip.capture(path, "Garry's Mod")
    return path


def colour_box(path: str, which: str) -> dict:
    from PIL import Image

    image = Image.open(path).convert("RGB")
    pixels = image.load()
    count = 0
    min_x, min_y = 10**9, 10**9
    max_x, max_y = -1, -1
    for y in range(image.height):
        for x in range(image.width):
            r, g, b = pixels[x, y]
            if which == "magenta":
                hit = r > 200 and b > 200 and g < 80
            elif which == "green":
                hit = g > 200 and r < 80 and b < 80
            elif which == "cyan":
                hit = g > 200 and b > 200 and r < 80
            else:
                hit = False
            if hit:
                count += 1
                min_x = min(min_x, x)
                min_y = min(min_y, y)
                max_x = max(max_x, x)
                max_y = max(max_y, y)
    return {
        "count": count,
        "width": (max_x - min_x + 1) if count else 0,
        "height": (max_y - min_y + 1) if count else 0,
        "centre": ((min_x + max_x) // 2, (min_y + max_y) // 2) if count else None,
    }


def fail(reason: str) -> None:
    RESULTS["failures"].append(reason)
    print("FAIL:", reason)


def main() -> int:
    batch([
        "kw set esp_other_crosshair 0",
        "kw set esp_other_tracer 0",
        "kw set legit_fov_circle 0",
        "kw set rage_fov_circle 0",
    ], 4)
    time.sleep(0.5)

    off = colour_box(snap("fov-off"), "magenta")
    RESULTS["rows"]["off"] = off
    print("circle off:", off)
    if off["count"] > 5:
        fail("fov circle draws while disabled (scene contaminated)")

    # legit circle, fov 30 -> measured ring width 392 on this view fov
    batch([
        "kw set fov_circle_color_legit " + MAGENTA,
        "kw set fov_circle_color_legit_border 0,0,0,0",
        "kw set legit_fov 30",
        "kw set legit_fov_circle 1",
    ], 4)
    time.sleep(0.4)
    fov30 = colour_box(snap("fov-legit-30"), "magenta")
    RESULTS["rows"]["legit30"] = fov30
    print("legit fov 30:", fov30)
    if fov30["count"] < 500:
        fail("legit fov 30 circle not drawn")
    if fov30["centre"] is None or abs(fov30["centre"][0] - 960) > 1 or \
            abs(fov30["centre"][1] - 540) > 1:
        fail(f"legit fov 30 not centred at the screen centre: {fov30['centre']}")

    # same circle at fov 45 -> width ratio must be sqrt(3)
    batch(["kw set legit_fov 45"], 3)
    time.sleep(0.4)
    fov45 = colour_box(snap("fov-legit-45"), "magenta")
    RESULTS["rows"]["legit45"] = fov45
    print("legit fov 45:", fov45)
    if fov45["count"] < 500 or fov30["width"] <= 0:
        fail("legit fov 45 circle not drawn")
    else:
        ratio = fov45["width"] / fov30["width"]
        RESULTS["rows"]["ratio45_30"] = ratio
        print("width ratio 45/30:", ratio)
        if abs(ratio - math.sqrt(3.0)) > 0.02:
            fail(f"width ratio {ratio:.4f} != sqrt(3) (tan law drift)")

    # fov 60: radius exceeds the half-height (540 px) -> oracle gate -> no draw
    batch(["kw set legit_fov 60"], 3)
    time.sleep(0.4)
    fov60 = colour_box(snap("fov-legit-60"), "magenta")
    RESULTS["rows"]["gate60"] = fov60
    print("legit fov 60 (gate):", fov60)
    if fov60["count"] > 5:
        fail("fov 60 draws a circle; oracle gate is screen_h/2 > radius")

    # back to 30: the gate released, proving the zero above was the gate, not
    # a dead renderer
    batch(["kw set legit_fov 30"], 3)
    time.sleep(0.4)
    back = colour_box(snap("fov-legit-back-30"), "magenta")
    RESULTS["rows"]["back30"] = back
    print("legit back to fov 30:", back)
    if abs(back["width"] - fov30["width"]) > 4:
        fail("fov 30 does not reproduce after the gate row")

    # border colour: green border over the magenta fill, same geometry
    batch(["kw set fov_circle_color_legit_border " + GREEN], 3)
    time.sleep(0.4)
    border = snap("fov-legit-border")
    fill = colour_box(border, "magenta")
    ring = colour_box(border, "green")
    RESULTS["rows"]["border"] = {"fill": fill, "border": ring}
    print("border green:", ring, "fill:", fill)
    if ring["count"] < 300:
        fail("border colour does not paint the ring")
    if abs(ring["width"] - fov30["width"]) > 6:
        fail(f"border width {ring['width']} != fill width {fov30['width']}")

    # rage circle: same formula, same fov -> same width; cyan is contaminated
    # by the physgun glow, so the key proves itself with magenta instead
    batch([
        "kw set legit_fov_circle 0",
        "kw set fov_circle_color_rage " + MAGENTA,
        "kw set fov_circle_color_rage_border 0,0,0,0",
        "kw set rage_fov 30",
        "kw set rage_fov_circle 1",
    ], 4)
    time.sleep(0.4)
    rage = colour_box(snap("fov-rage-30"), "magenta")
    RESULTS["rows"]["rage30"] = rage
    print("rage fov 30:", rage)
    if rage["count"] < 500:
        fail("rage fov 30 circle not drawn")
    if abs(rage["width"] - fov30["width"]) > 4:
        fail(f"rage width {rage['width']} != legit width {fov30['width']}")

    batch(["kw set rage_fov_circle 0", "kw set rage_fov 90"], 3)
    with open(os.path.join(OUT, "results.json"), "w") as handle:
        json.dump(RESULTS, handle, indent=1)
    if RESULTS["failures"]:
        return 1
    print("fov circle probe: all rows pass")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
