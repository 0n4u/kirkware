"""Confirm Steam's "Launch Game with custom arguments" dialog.

The dialog lives inside the Steam client CEF surface, not in its own native
window, so it is hit by position inside the Steam window. The fractions come
from the 1920x1042 client rect measured at 1080p; the dialog stays centred when
the window is resized.
"""
from __future__ import annotations

import ctypes
import sys
import time

import input_probe

WINDOW_TITLE = "Steam"
CONTINUE_X = 1066 / 1920
CONTINUE_Y = 622 / 1042


def steam_rect():
    hwnd = input_probe.find_window(WINDOW_TITLE)
    if not hwnd:
        return None
    rect = input_probe.wt.RECT()
    if not input_probe.user32.GetClientRect(hwnd, ctypes.byref(rect)):
        return None
    origin = input_probe.wt.POINT(0, 0)
    input_probe.user32.ClientToScreen(hwnd, ctypes.byref(origin))
    return origin.x, origin.y, rect.right - rect.left, rect.bottom - rect.top


def click_continue() -> bool:
    box = steam_rect()
    if not box:
        return False
    left, top, width, height = box
    input_probe.focus(input_probe.find_window(WINDOW_TITLE))
    time.sleep(0.4)
    input_probe.click(left + int(width * CONTINUE_X), top + int(height * CONTINUE_Y))
    return True


if __name__ == "__main__":
    ok = click_continue()
    print("clicked" if ok else "steam window not found")
    sys.exit(0 if ok else 1)
