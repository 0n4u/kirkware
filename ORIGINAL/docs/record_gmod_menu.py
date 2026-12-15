#!/usr/bin/env python3
"""Screen recorder for GMod window - captures Kirkware GUI for reference."""

import ctypes as C
from ctypes import wintypes as W
import time
import threading
import signal
import sys
from pathlib import Path
from datetime import datetime
import imageio
import numpy as np
from PIL import Image

u = C.WinDLL('user32', use_last_error=True)
u.GetWindowThreadProcessId.argtypes = [W.HWND, C.POINTER(W.DWORD)]
u.GetWindowThreadProcessId.restype = W.DWORD
u.GetClassNameW.argtypes = [W.HWND, W.LPWSTR, C.c_int]
u.GetClassNameW.restype = C.c_int
u.GetWindowTextW.argtypes = [W.HWND, W.LPWSTR, C.c_int]
u.GetWindowTextW.restype = C.c_int
u.GetClientRect.argtypes = [W.HWND, C.POINTER(W.RECT)]
u.GetClientRect.restype = W.BOOL
u.IsWindowVisible.argtypes = [W.HWND]
u.IsWindowVisible.restype = W.BOOL
u.SetForegroundWindow.argtypes = [W.HWND]
u.SetForegroundWindow.restype = W.BOOL
CB = C.WINFUNCTYPE(W.BOOL, W.HWND, W.LPARAM)
u.EnumWindows.argtypes = [CB, W.LPARAM]
u.EnumWindows.restype = W.BOOL

TARGET_PID = 18216  # GMod main process - update if different
FPS = 15
OUT_DIR = Path(r"gui-recovery\reference-preflight\captures\original")
OUT_DIR.mkdir(parents=True, exist_ok=True)

recording = True
frames = []
lock = threading.Lock()


def find_gmod_window():
    """Find the GMod Valve001 window for the target PID."""
    windows = []

    @CB
    def cb(h, l):
        owner = W.DWORD()
        u.GetWindowThreadProcessId(h, C.byref(owner))
        if owner.value == TARGET_PID:
            cls = C.create_unicode_buffer(256)
            title = C.create_unicode_buffer(512)
            u.GetClassNameW(h, cls, 256)
            u.GetWindowTextW(h, title, 512)
            if u.IsWindowVisible(h) and cls.value == 'Valve001':
                rect = W.RECT()
                u.GetClientRect(h, C.byref(rect))
                windows.append({'hwnd': int(h), 'title': title.value,
                                'size': (rect.right, rect.bottom)})
        return True

    u.EnumWindows(cb, 0)
    return windows[0] if windows else None


def capture_loop(window_info):
    """Continuously capture frames from the GMod window."""
    global recording, frames
    hwnd = window_info['hwnd']
    print("Recording GMod window hwnd=%d size=%s" % (hwnd, window_info['size']))
    print("Press Ctrl+C to stop recording and save video")

    u.SetForegroundWindow(hwnd)

    while recording:
        rect = W.RECT()
        u.GetClientRect(hwnd, C.byref(rect))
        try:
            img = ImageGrab.grab(window=hwnd).convert('RGB')
            frame = np.array(img)
            with lock:
                frames.append(frame)
        except Exception as e:
            print("Capture error: %s" % e)
            break
        time.sleep(1.0 / FPS)


def save_video():
    """Save captured frames as MP4 video."""
    global frames
    if not frames:
        print("No frames captured")
        return

    ts = datetime.now().strftime('%Y%m%d-%H%M%S')
    out_path = OUT_DIR / ('kirkware-menu-recording-%s.mp4' % ts)

    print("Saving %d frames to %s..." % (len(frames), out_path))
    with imageio.get_writer(str(out_path), fps=FPS, codec='libx264') as writer:
        with lock:
            frame_list = list(frames)
        for frame in frame_list:
            writer.append_data(frame)

    print("Video saved: %s" % out_path)
    print("Total frames: %d, Duration: ~%.1fs" % (len(frame_list), len(frame_list) / FPS))


def main():
    global recording
    window = find_gmod_window()
    if not window:
        print("ERROR: Could not find GMod window")
        print("Make sure GMod is running and try again")
        return

    print("Found GMod window: %s" % window)

    capture_thread = threading.Thread(target=capture_loop, args=(window,), daemon=True)
    capture_thread.start()

    try:
        while True:
            time.sleep(1)
    except KeyboardInterrupt:
        print("\nStopping recording...")
        recording = False
        capture_thread.join(timeout=5)
        save_video()


if __name__ == "__main__":
    main()
