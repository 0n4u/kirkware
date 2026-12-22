#!/usr/bin/env python3
"""Capture a window to a PNG for visual checking.

Used to verify the preview executable renders the recovered menu rather than
an empty frame. Reads pixels through GDI (BitBlt into a 32-bit DIB) so it works
without any third-party package.

    python tools/capture_window.py --title "kirkware menu preview" --out shot.png

Exit status is non-zero when the window is not found, so a build script can
gate on it.
"""

from __future__ import annotations

import argparse
import ctypes
import struct
import sys
import time
import zlib
from ctypes import wintypes

user32 = ctypes.windll.user32
gdi32 = ctypes.windll.gdi32

SRCCOPY = 0x00CC0020
DIB_RGB_COLORS = 0


class BITMAPINFOHEADER(ctypes.Structure):
    _fields_ = [
        ("biSize", wintypes.DWORD),
        ("biWidth", wintypes.LONG),
        ("biHeight", wintypes.LONG),
        ("biPlanes", wintypes.WORD),
        ("biBitCount", wintypes.WORD),
        ("biCompression", wintypes.DWORD),
        ("biSizeImage", wintypes.DWORD),
        ("biXPelsPerMeter", wintypes.LONG),
        ("biYPelsPerMeter", wintypes.LONG),
        ("biClrUsed", wintypes.DWORD),
        ("biClrImportant", wintypes.DWORD),
    ]


class BITMAPINFO(ctypes.Structure):
    _fields_ = [("bmiHeader", BITMAPINFOHEADER), ("bmiColors", wintypes.DWORD * 3)]


def find_window(title: str) -> int:
    match: list[int] = []

    @ctypes.WINFUNCTYPE(wintypes.BOOL, wintypes.HWND, wintypes.LPARAM)
    def callback(hwnd, _):
        length = user32.GetWindowTextLengthW(hwnd)
        if length:
            buffer = ctypes.create_unicode_buffer(length + 1)
            user32.GetWindowTextW(hwnd, buffer, length + 1)
            if title.lower() in buffer.value.lower() and user32.IsWindowVisible(hwnd):
                match.append(hwnd)
                return False
        return True

    user32.EnumWindows(callback, 0)
    return match[0] if match else 0


def capture(hwnd: int) -> tuple[int, int, bytes]:
    rect = wintypes.RECT()
    user32.GetWindowRect(hwnd, ctypes.byref(rect))
    width = rect.right - rect.left
    height = rect.bottom - rect.top

    window_dc = user32.GetWindowDC(hwnd)
    memory_dc = gdi32.CreateCompatibleDC(window_dc)
    bitmap = gdi32.CreateCompatibleBitmap(window_dc, width, height)
    gdi32.SelectObject(memory_dc, bitmap)
    gdi32.BitBlt(memory_dc, 0, 0, width, height, window_dc, 0, 0, SRCCOPY)

    info = BITMAPINFO()
    info.bmiHeader.biSize = ctypes.sizeof(BITMAPINFOHEADER)
    info.bmiHeader.biWidth = width
    info.bmiHeader.biHeight = -height
    info.bmiHeader.biPlanes = 1
    info.bmiHeader.biBitCount = 32
    info.bmiHeader.biCompression = 0

    buffer = ctypes.create_string_buffer(width * height * 4)
    gdi32.GetDIBits(memory_dc, bitmap, 0, height, buffer, ctypes.byref(info),
                    DIB_RGB_COLORS)

    gdi32.DeleteObject(bitmap)
    gdi32.DeleteDC(memory_dc)
    user32.ReleaseDC(hwnd, window_dc)
    return width, height, buffer.raw


def write_png(path: str, width: int, height: int, bgra: bytes) -> None:
    rows = bytearray()
    for y in range(height):
        rows.append(0)
        start = y * width * 4
        line = bgra[start : start + width * 4]
        # BGRA -> RGB
        for x in range(width):
            rows.extend((line[x * 4 + 2], line[x * 4 + 1], line[x * 4]))

    def chunk(tag: bytes, data: bytes) -> bytes:
        return (struct.pack(">I", len(data)) + tag + data +
                struct.pack(">I", zlib.crc32(tag + data) & 0xFFFFFFFF))

    header = struct.pack(">IIBBBBB", width, height, 8, 2, 0, 0, 0)
    png = (b"\x89PNG\r\n\x1a\n" +
           chunk(b"IHDR", header) +
           chunk(b"IDAT", zlib.compress(bytes(rows), 6)) +
           chunk(b"IEND", b""))
    with open(path, "wb") as handle:
        handle.write(png)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--title", required=True)
    parser.add_argument("--out", required=True)
    parser.add_argument("--wait", type=float, default=0.0)
    args = parser.parse_args()

    if args.wait:
        time.sleep(args.wait)

    hwnd = find_window(args.title)
    if not hwnd:
        print(f"window not found: {args.title}", file=sys.stderr)
        return 1

    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    width, height, pixels = capture(hwnd)
    write_png(args.out, width, height, pixels)
    print(f"{args.out}: {width}x{height}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
