#!/usr/bin/env python3
"""Focus the game window and grab exactly its client area, then downscale for inspection.

The overlay has to be looked at while the game owns the foreground: BitBlt from the desktop only
ever returns whatever is composited on screen there, so an editor window in front of the game
yields a picture of the editor. This raises the game first, waits for a couple of frames, then
captures its client rectangle and writes both a full-size PNG and a small JPEG preview.

    python tools/shot_game.py [out.png] [preview.jpg]
"""
from __future__ import annotations

import ctypes
import ctypes.wintypes as wt
import os
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

import input_probe  # noqa: E402

user32 = ctypes.windll.user32
try:
    ctypes.windll.shcore.SetProcessDpiAwareness(2)
except Exception:
    user32.SetProcessDPIAware()


def game_window() -> int:
    for title in ("Garry's Mod", "gmod"):
        hwnd = input_probe.find_window(title)
        if hwnd:
            return hwnd
    return 0


def main(argv: list[str]) -> int:
    out = argv[1] if len(argv) > 1 else "build/game-shot.png"
    preview = argv[2] if len(argv) > 2 else out.replace(".png", "-preview.jpg")
    hwnd = game_window()
    if not hwnd:
        print("error: no game window")
        return 1
    input_probe.focus(hwnd)
    time.sleep(0.8)

    rect = wt.RECT()
    user32.GetClientRect(hwnd, ctypes.byref(rect))
    origin = wt.POINT(0, 0)
    user32.ClientToScreen(hwnd, ctypes.byref(origin))

    from PIL import Image

    whole = out.replace(".png", "-desktop.png")
    width, height = input_probe.capture(whole)
    image = Image.open(whole).convert("RGB")
    left, top = origin.x, origin.y
    box = (left, top, min(left + rect.right, width), min(top + rect.bottom, height))
    cropped = image.crop(box)
    cropped.save(out)
    scale = min(1.0, 1100.0 / max(cropped.width, 1))
    cropped.resize((int(cropped.width * scale), int(cropped.height * scale))).save(
        preview, quality=74)
    print(f"{cropped.width}x{cropped.height} -> {out} (preview {preview})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
