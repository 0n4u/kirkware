#!/usr/bin/env python3
"""Drive the live game window and capture the screen, with no third-party input library.

Two capabilities the payload verification loop needs and the repo did not have:

  capture   grab the desktop (or a window rect) to a PNG so the overlay can be looked at
  key       send a keystroke to the game window (Insert toggles the menu, Delete is panic)
  click     move the cursor and click, for driving the menu itself
  dump      drop %TEMP%\\kw-dump-request so the payload writes its next backbuffer batch

All of it is ctypes against user32/gdi32, so it works on any machine with Python and nothing
else installed. Coordinates are physical screen pixels.

    python tools/input_probe.py capture out.png [--window "Garry's Mod"]
    python tools/input_probe.py key 0x2D          # VK_INSERT
    python tools/input_probe.py click 960 540
    python tools/input_probe.py dump
"""
from __future__ import annotations

import ctypes
import ctypes.wintypes as wt
import os
import sys
import time

user32 = ctypes.windll.user32
gdi32 = ctypes.windll.gdi32
try:
    ctypes.windll.shcore.SetProcessDpiAwareness(2)
except Exception:  # pre-8.1 or already set
    user32.SetProcessDPIAware()

INPUT_KEYBOARD = 1
INPUT_MOUSEBUTTON = 0
KEYEVENTF_KEYUP = 0x0002
KEYEVENTF_UNICODE = 0x0004
MOUSEEVENTF_MOVE = 0x0001
MOUSEEVENTF_LEFTDOWN = 0x0002
MOUSEEVENTF_LEFTUP = 0x0004
MOUSEEVENTF_ABSOLUTE = 0x8000


class MOUSEINPUT(ctypes.Structure):
    _fields_ = [("dx", wt.LONG), ("dy", wt.LONG), ("mouseData", wt.DWORD),
                ("dwFlags", wt.DWORD), ("time", wt.DWORD), ("dwExtraInfo", ctypes.c_void_p)]


class KEYBDINPUT(ctypes.Structure):
    _fields_ = [("wVk", wt.WORD), ("wScan", wt.WORD), ("dwFlags", wt.DWORD),
                ("time", wt.DWORD), ("dwExtraInfo", ctypes.c_void_p)]


class _INPUTunion(ctypes.Union):
    _fields_ = [("mi", MOUSEINPUT), ("ki", KEYBDINPUT)]


class INPUT(ctypes.Structure):
    _fields_ = [("type", wt.DWORD), ("union", _INPUTunion)]


def _send(*inputs: INPUT) -> None:
    array = (INPUT * len(inputs))(*inputs)
    user32.SendInput(len(inputs), array, ctypes.sizeof(INPUT))


def find_window(title_substr: str) -> int:
    found: list[int] = []

    @ctypes.WINFUNCTYPE(wt.BOOL, wt.HWND, wt.LPARAM)
    def callback(hwnd, _lparam):
        length = user32.GetWindowTextLengthW(hwnd)
        if length:
            buffer = ctypes.create_unicode_buffer(length + 1)
            user32.GetWindowTextW(hwnd, buffer, length + 1)
            if title_substr.lower() in buffer.value.lower() and user32.IsWindowVisible(hwnd):
                found.append(hwnd)
                return False
        return True

    user32.EnumWindows(callback, 0)
    return found[0] if found else 0


def focus(hwnd: int) -> None:
    """Raise a window even when the caller does not own the foreground.

    SetForegroundWindow alone is refused for a background process (the shell only grants the
    right to the process that owns the foreground input queue). Attaching to that queue first
    makes the call legal, which is what a capture needs in order to see the game instead of
    whatever window happens to be on top.
    """
    if not hwnd:
        return
    if user32.IsIconic(hwnd):
        user32.ShowWindow(hwnd, 9)  # SW_RESTORE
    foreground = user32.GetForegroundWindow()
    target_thread = user32.GetWindowThreadProcessId(hwnd, None)
    current_thread = ctypes.windll.kernel32.GetCurrentThreadId()
    other_thread = user32.GetWindowThreadProcessId(foreground, None) if foreground else 0
    attached = []
    for thread in {target_thread, other_thread} - {0, current_thread}:
        if user32.AttachThreadInput(current_thread, thread, True):
            attached.append(thread)
    try:
        user32.BringWindowToTop(hwnd)
        user32.SetForegroundWindow(hwnd)
        user32.SetActiveWindow(hwnd)
    finally:
        for thread in attached:
            user32.AttachThreadInput(current_thread, thread, False)
    time.sleep(0.15)


def key(vk: int, hwnd: int | None = None) -> None:
    """Post a real key press+release to the window, or to the foreground if no window."""
    down = INPUT(type=INPUT_KEYBOARD, union=_INPUTunion(ki=KEYBDINPUT(vk, 0, 0, 0, None)))
    up = INPUT(type=INPUT_KEYBOARD, union=_INPUTunion(ki=KEYBDINPUT(vk, 0, KEYEVENTF_KEYUP, 0, None)))
    if hwnd:
        user32.PostMessageW(hwnd, 0x0100, vk, 0)  # WM_KEYDOWN
        user32.PostMessageW(hwnd, 0x0101, vk, 0)  # WM_KEYUP
    else:
        _send(down, up)


def move_relative(dx: int, dy: int) -> None:
    """Move the mouse by a relative delta.

    The payload menu runs on a virtual pointer accumulated from WM_INPUT raw
    deltas, so an absolute SetCursorPos/mouse_event position never reaches it.
    Relative injected movement does produce raw deltas, which is what drives
    the menu cursor.
    """
    remaining_x, remaining_y = int(dx), int(dy)
    while remaining_x or remaining_y:
        step_x = max(-40, min(40, remaining_x))
        step_y = max(-40, min(40, remaining_y))
        move = INPUT(type=INPUT_MOUSEBUTTON, union=_INPUTunion(
            mi=MOUSEINPUT(step_x, step_y, 0, MOUSEEVENTF_MOVE, 0, None)))
        _send(move)
        remaining_x -= step_x
        remaining_y -= step_y
        time.sleep(0.01)


def type_text(text: str, hwnd: int | None = None) -> None:
    """Post WM_CHAR for each character to the target window.

    ImGui's Win32 backend consumes WM_CHAR for text fields; WM_KEYDOWN alone
    never reaches the input buffer.
    """
    hwnd = hwnd or find_window("Garry's Mod")
    if not hwnd:
        raise SystemExit("game window not found")
    for ch in text:
        user32.PostMessageW(hwnd, 0x0102, ord(ch), 0)
        time.sleep(0.03)


def click(x: int, y: int) -> None:
    sw, sh = user32.GetSystemMetrics(0), user32.GetSystemMetrics(1)
    nx, ny = int(x * 65535 / max(sw - 1, 1)), int(y * 65535 / max(sh - 1, 1))
    move = INPUT(type=INPUT_MOUSEBUTTON, union=_INPUTunion(
        mi=MOUSEINPUT(nx, ny, 0, MOUSEEVENTF_MOVE | MOUSEEVENTF_ABSOLUTE, 0, None)))
    down = INPUT(type=INPUT_MOUSEBUTTON, union=_INPUTunion(mi=MOUSEINPUT(0, 0, 0, MOUSEEVENTF_LEFTDOWN, 0, None)))
    up = INPUT(type=INPUT_MOUSEBUTTON, union=_INPUTunion(mi=MOUSEINPUT(0, 0, 0, MOUSEEVENTF_LEFTUP, 0, None)))
    _send(move)
    time.sleep(0.05)
    _send(down)
    time.sleep(0.06)
    _send(up)


def capture(path: str, window: str | None = None) -> tuple[int, int]:
    """BitBlt the desktop (or the client area of `window`) into a 32-bit DIB and write a PNG."""
    hwnd = find_window(window) if window else 0
    if hwnd:
        rect = wt.RECT()
        user32.GetClientRect(hwnd, ctypes.byref(rect))
        origin = wt.POINT(0, 0)
        user32.ClientToScreen(hwnd, ctypes.byref(origin))
        left, top = origin.x, origin.y
        width, height = rect.right - rect.left, rect.bottom - rect.top
    else:
        left, top = 0, 0
        width, height = user32.GetSystemMetrics(0), user32.GetSystemMetrics(1)

    screen_dc = user32.GetDC(0)
    memory_dc = gdi32.CreateCompatibleDC(screen_dc)
    bitmap = gdi32.CreateCompatibleBitmap(screen_dc, width, height)
    gdi32.SelectObject(memory_dc, bitmap)
    gdi32.BitBlt(memory_dc, 0, 0, width, height, screen_dc, left, top, 0x00CC0020)  # SRCCOPY

    class BITMAPINFOHEADER(ctypes.Structure):
        _fields_ = [("biSize", wt.DWORD), ("biWidth", wt.LONG), ("biHeight", wt.LONG),
                    ("biPlanes", wt.WORD), ("biBitCount", wt.WORD), ("biCompression", wt.DWORD),
                    ("biSizeImage", wt.DWORD), ("biXPelsPerMeter", wt.LONG),
                    ("biYPelsPerMeter", wt.LONG), ("biClrUsed", wt.DWORD), ("biClrImportant", wt.DWORD)]

    header = BITMAPINFOHEADER(ctypes.sizeof(BITMAPINFOHEADER), width, -height, 1, 32, 0,
                              width * height * 4, 0, 0, 0, 0)
    buffer = ctypes.create_string_buffer(width * height * 4)
    gdi32.GetDIBits(memory_dc, bitmap, 0, height, buffer, ctypes.byref(header), 0)

    gdi32.DeleteObject(bitmap)
    gdi32.DeleteDC(memory_dc)
    user32.ReleaseDC(0, screen_dc)

    from PIL import Image  # vendored in the project venv
    image = Image.frombuffer("RGBA", (width, height), buffer, "raw", "BGRA", 0, 1)
    image.convert("RGB").save(path)
    return width, height


def request_dump() -> str:
    temp = os.environ.get("TEMP") or os.environ.get("TMP") or "."
    marker = os.path.join(temp, "kw-dump-request")
    with open(marker, "w", encoding="utf-8") as handle:
        handle.write("1")
    return marker


def main(argv: list[str]) -> int:
    if len(argv) < 2:
        print(__doc__)
        return 2
    command = argv[1]
    if command == "capture":
        target = argv[2] if len(argv) > 2 else "build/screen.png"
        window = None
        if "--window" in argv:
            window = argv[argv.index("--window") + 1]
        width, height = capture(target, window)
        print(f"captured {width}x{height} -> {target}")
        return 0
    if command == "key":
        vk = int(argv[2], 0)
        hwnd = find_window(argv[3]) if len(argv) > 3 else None
        if hwnd:
            focus(hwnd)
        key(vk, hwnd)
        print(f"key 0x{vk:02X}")
        return 0
    if command == "move":
        move_relative(int(argv[2]), int(argv[3]))
        print(f"moved {argv[2]},{argv[3]}")
        return 0
    if command == "text":
        type_text(" ".join(argv[2:]))
        print("text sent")
        return 0
    if command == "click":
        x, y = int(argv[2]), int(argv[3])
        click(x, y)
        print(f"click {x},{y}")
        return 0
    if command == "dump":
        print(f"armed {request_dump()}")
        return 0
    if command == "window":
        hwnd = find_window(argv[2] if len(argv) > 2 else "Garry's Mod")
        if not hwnd:
            return 1
        owner = wt.DWORD()
        user32.GetWindowThreadProcessId(hwnd, ctypes.byref(owner))
        print(f"{hwnd} {owner.value}")
        return 0
    print(f"unknown command {command}")
    return 2


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
