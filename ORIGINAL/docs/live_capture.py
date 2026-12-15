#!/usr/bin/env python3
"""Live Kirkware GUI capture - watches screen and performs actions in real-time."""

import ctypes as C
from ctypes import wintypes as W
import time
import subprocess
import os
import threading
from pathlib import Path
from datetime import datetime
import imageio
import numpy as np
from PIL import Image, ImageGrab

# ============ CONFIG ============
OUT_DIR = Path(r"gui-recovery\reference-preflight\captures\original")
OUT_DIR.mkdir(parents=True, exist_ok=True)
FPS = 5
MAX_RECORD_SECONDS = 90

# ============ WINDOWS API ============
u = C.WinDLL('user32', use_last_error=True)
k = C.WinDLL('kernel32', use_last_error=True)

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
u.FindWindowW.argtypes = [W.LPCWSTR, W.LPCWSTR]
u.FindWindowW.restype = W.HWND
u.SetCursorPos.argtypes = [W.INT, W.INT]
u.SetCursorPos.restype = W.BOOL
CB = C.WINFUNCTYPE(W.BOOL, W.HWND, W.LPARAM)
u.EnumWindows.argtypes = [CB, W.LPARAM]
u.EnumWindows.restype = W.BOOL

INPUT_MOUSE = 0
INPUT_KEYBOARD = 1
MOUSEEVENTF_LEFTDOWN = 0x0002
MOUSEEVENTF_LEFTUP = 0x0004
KEYEVENTF_KEYDOWN = 0x0000
KEYEVENTF_KEYUP = 0x0002

class MOUSEINPUT(C.Structure):
    _fields_ = [('dx', C.c_long), ('dy', C.c_long), ('mouseData', C.c_ulong),
                ('dwFlags', C.c_ulong), ('time', C.c_ulong), ('dwExtraInfo', C.c_void_p)]

class KEYBDINPUT(C.Structure):
    _fields_ = [('wVk', W.WORD), ('wScan', W.WORD), ('dwFlags', W.DWORD),
                ('time', W.DWORD), ('dwExtraInfo', C.c_void_p)]

class INPUT_MOUSE_STRUCT(C.Structure):
    _fields_ = [('type', W.DWORD), ('mi', MOUSEINPUT)]

class INPUT_KEYBOARD_STRUCT(C.Structure):
    _fields_ = [('type', W.DWORD), ('ki', KEYBDINPUT)]

def click(x, y):
    u.SetCursorPos(x, y)
    k.Sleep(100)
    mi = MOUSEINPUT(x, y, 0, MOUSEEVENTF_LEFTDOWN, 0, None)
    inp = INPUT_MOUSE_STRUCT(0, mi)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_MOUSE_STRUCT))
    k.Sleep(50)
    mi = MOUSEINPUT(x, y, 0, MOUSEEVENTF_LEFTUP, 0, None)
    inp = INPUT_MOUSE_STRUCT(0, mi)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_MOUSE_STRUCT))

def press_key(vk):
    ki = KEYBDINPUT(vk, 0, KEYEVENTF_KEYDOWN, 0, None)
    inp = INPUT_KEYBOARD_STRUCT(1, ki)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_KEYBOARD_STRUCT))
    k.Sleep(50)
    ki = KEYBDINPUT(vk, 0, KEYEVENTF_KEYUP, 0, None)
    inp = INPUT_KEYBOARD_STRUCT(1, ki)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_KEYBOARD_STRUCT))

def capture_window(hwnd):
    return ImageGrab.grab(window=hwnd).convert('RGB')

def save_img(img, name):
    ts = datetime.now().strftime('%Y%m%d-%H%M%S')
    p = OUT_DIR / ('%s-%s.png' % (name, ts))
    img.save(p)
    return p

def find_window_by_class(cls_name, title_contains=None):
    found = []
    @CB
    def cb(h, l):
        c = C.create_unicode_buffer(256)
        t = C.create_unicode_buffer(512)
        u.GetClassNameW(h, c, 256)
        u.GetWindowTextW(h, t, 512)
        if u.IsWindowVisible(h) and c.value == cls_name:
            if title_contains is None or title_contains in t.value:
                rect = W.RECT()
                u.GetClientRect(h, C.byref(rect))
                pid = W.DWORD()
                u.GetWindowThreadProcessId(h, C.byref(pid))
                found.append({'hwnd': int(h), 'title': t.value,
                             'size': (rect.right, rect.bottom), 'pid': pid.value})
        return True
    u.EnumWindows(cb, 0)
    return found[0] if found else None

def find_gmod():
    return find_window_by_class('Valve001')

def find_loader():
    return find_window_by_class('VPfvJcrgRYwT')

def click_load_button(loader):
    rect = W.RECT()
    u.GetWindowRect(loader['hwnd'], C.byref(rect))
    win_w = rect.right - rect.left
    win_h = rect.bottom - rect.top
    # Click center-bottom area where Load button is
    cx = rect.left + win_w // 2
    cy = rect.top + int(win_h * 0.82)
    click(cx, cy)
    return (cx, cy)

def diff_pct(img1, img2):
    a1 = np.array(img1)
    a2 = np.array(img2)
    if a1.shape != a2.shape:
        return 100.0
    diff = np.sum(a1 != a2)
    return diff / a1.size * 100

def wait_for_change(hwnd, prev_img, timeout=10, check_interval=0.2):
    """Wait for the screen to change significantly."""
    start = time.time()
    while time.time() - start < timeout:
        try:
            img = capture_window(hwnd)
            d = diff_pct(prev_img, img)
            if d > 5.0:  # 5% change threshold
                return img, d
        except:
            pass
        time.sleep(check_interval)
    return None, 0.0

def main():
    print("=" * 60)
    print("LIVE KIRKWARE GUI CAPTURE")
    print("=" * 60)

    # Step 1: Launch GMod
    print("\n[1] Launching GMod via Steam...")
    subprocess.Popen(["start", "steam://run/4000"], shell=True)
    time.sleep(15)

    gmod = None
    for i in range(12):
        gmod = find_gmod()
        if gmod:
            break
        print("  Waiting for GMod... (%d/12)" % (i + 1))
        time.sleep(3)

    if not gmod:
        print("ERROR: GMod not found")
        return 1

    print("  GMod: hwnd=%d PID=%d size=%s" % (gmod['hwnd'], gmod['pid'], gmod['size']))

    # Baseline
    u.SetForegroundWindow(gmod['hwnd'])
    time.sleep(1)
    img = capture_window(gmod['hwnd'])
    save_img(img, 'baseline')
    print("  Baseline captured")

    # Step 2: Launch loader
    print("\n[2] Launching Kirkware loader...")
    subprocess.Popen([r"build\kirkware-mouse-retarget-RVA275ED0-FIXED3.exe"])
    time.sleep(3)

    loader = None
    for i in range(10):
        loader = find_loader()
        if loader:
            break
        print("  Waiting for loader... (%d/10)" % (i + 1))
        time.sleep(1)

    if not loader:
        print("ERROR: Loader not found")
        return 1

    print("  Loader: hwnd=%d size=%s" % (loader['hwnd'], loader['size']))
    img = capture_window(loader['hwnd'])
    save_img(img, 'loader-before-click')

    # Step 3: Click Load
    print("\n[3] Clicking Load button...")
    click_load_button(loader)
    print("  Load clicked")
    time.sleep(5)

    # Check log
    log = Path(os.environ['TEMP']) / 'kirkware-injection-errors.log'
    if log.exists():
        txt = log.read_text()
        if str(gmod['pid']) in txt:
            for line in txt.split('\n'):
                if str(gmod['pid']) in line:
                    print("  Injection log: %s" % line[:150])

    # Step 4: Wait for injection
    print("\n[4] Waiting for injection...")
    time.sleep(8)

    # Step 5: Connect to server
    print("\n[5] Connecting to local server...")
    u.SetForegroundWindow(gmod['hwnd'])
    press_key(0xC0)  # Console
    time.sleep(0.5)
    # Type connect command
    for ch in 'connect 127.0.0.1:27015':
        vk = u.VkKeyScanW(ord(ch))
        if vk == -1: continue
        vk_code = vk & 0xFF
        shift = (vk >> 8) & 1
        if shift: press_key(0x10)
        press_key(vk_code)
        if shift: press_key(0x10)
        time.sleep(0.03)
    time.sleep(0.5)
    press_key(0x0D)  # Enter
    time.sleep(5)
    press_key(0xC0)  # Close console
    time.sleep(1)
    print("  Connected")

    # Step 6: Record and navigate
    print("\n[6] Starting live recording and menu navigation...")
    frames = []
    recording = True

    def record():
        start = time.time()
        while recording and (time.time() - start) < MAX_RECORD_SECONDS:
            try:
                frames.append(np.array(capture_window(gmod['hwnd'])))
            except:
                break
            time.sleep(1.0 / FPS)

    rec_thread = threading.Thread(target=record, daemon=True)
    rec_thread.start()

    # Open menu with INSERT
    print("  Opening menu with INSERT...")
    press_key(0x2D)
    time.sleep(2)

    img, d = wait_for_change(gmod['hwnd'], capture_window(gmod['hwnd']), timeout=5)
    if img is not None:
        print("  Menu opened (%.1f%% change)" % d)
    else:
        print("  Menu may not have opened - trying INSERT again")
        press_key(0x2D)
        time.sleep(2)

    save_img(capture_window(gmod['hwnd']), 'menu-opened')

    # Navigate tabs using right arrow
    tabs = ['legit', 'rage', 'players', 'entities', 'exploits', 'misc', 'lua', 'logger', 'playerlist']
    for tab in tabs:
        press_key(0x27)  # Right arrow
        time.sleep(0.8)
        img = capture_window(gmod['hwnd'])
        save_img(img, 'tab-%s' % tab)
        print("  Tab: %s" % tab)

    # Logger subtabs
    print("  Navigating logger subtabs...")
    for _ in range(3):
        press_key(0x27)
        time.sleep(0.5)
    save_img(capture_window(gmod['hwnd']), 'logger-subtabs')

    # Stop recording
    recording = False
    rec_thread.join(timeout=5)

    if frames:
        ts = datetime.now().strftime('%Y%m%d-%H%M%S')
        vid = OUT_DIR / ('kirkware-menu-recording-%s.mp4' % ts)
        print("\nSaving %d frames to %s..." % (len(frames), vid))
        with imageio.get_writer(str(vid), fps=FPS, codec='libx264', macro_block_size=1) as w:
            for f in frames:
                w.append_data(f)
        print("Video saved: %s" % vid)

    print("\n" + "=" * 60)
    print("LIVE CAPTURE COMPLETE")
    print("=" * 60)

if __name__ == "__main__":
    main()
