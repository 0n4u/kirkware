#!/usr/bin/env python3
"""Complete Kirkware automation with login handling and memory verification."""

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

OUT_DIR = Path(r"gui-recovery\reference-preflight\captures\original")
OUT_DIR.mkdir(parents=True, exist_ok=True)
FPS = 5
MAX_RECORD_SECONDS = 90

u = C.WinDLL('user32', use_last_error=True)
k = C.WinDLL('kernel32', use_last_error=True)
psapi = C.WinDLL('psapi', use_last_error=True)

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

def type_text(text):
    for ch in text:
        vk = u.VkKeyScanW(ord(ch))
        if vk == -1: continue
        vk_code = vk & 0xFF
        shift = (vk >> 8) & 1
        if shift: press_key(0x10)
        press_key(vk_code)
        if shift: press_key(0x10)
        time.sleep(0.03)

def capture(hwnd):
    return ImageGrab.grab(window=hwnd).convert('RGB')

def save_img(img, name):
    ts = datetime.now().strftime('%Y%m%d-%H%M%S')
    p = OUT_DIR / ('%s-%s.png' % (name, ts))
    img.save(p)
    return p

def find_window(cls_name):
    found = []
    @CB
    def cb(h, l):
        c = C.create_unicode_buffer(256)
        t = C.create_unicode_buffer(512)
        u.GetClassNameW(h, c, 256)
        u.GetWindowTextW(h, t, 512)
        if u.IsWindowVisible(h) and c.value == cls_name:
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
    return find_window('Valve001')

def find_loader():
    return find_window('VPfvJcrgRYwT')

def click_load(loader):
    rect = W.RECT()
    u.GetWindowRect(loader['hwnd'], C.byref(rect))
    win_w = rect.right - rect.left
    win_h = rect.bottom - rect.top
    cx = rect.left + win_w // 2
    cy = rect.top + int(win_h * 0.82)
    click(cx, cy)
    return (cx, cy)

def try_login(loader):
    """Try clicking login-related positions on loader"""
    rect = W.RECT()
    u.GetWindowRect(loader['hwnd'], C.byref(rect))
    win_w = rect.right - rect.left
    win_h = rect.bottom - rect.top
    # Try various button positions
    positions = [
        (rect.left + win_w // 2, rect.top + int(win_h * 0.55)),
        (rect.left + win_w // 2, rect.top + int(win_h * 0.65)),
        (rect.left + win_w // 2, rect.top + int(win_h * 0.75)),
        (rect.left + int(win_w * 0.30), rect.top + int(win_h * 0.70)),
        (rect.left + int(win_w * 0.70), rect.top + int(win_h * 0.70)),
    ]
    for x, y in positions:
        click(x, y)
        time.sleep(0.3)

def check_kirkware_in_memory(pid):
    """Check if Kirkware bootstrap DLL is loaded in GMod"""
    try:
        import psutil
        p = psutil.Process(pid)
        for m in p.memory_maps():
            if 'kirkware' in m.path.lower() or '5281d7d5' in m.path.lower():
                return True, m.path
    except:
        pass
    return False, None

def diff_pct(img1, img2):
    a1 = np.array(img1)
    a2 = np.array(img2)
    if a1.shape != a2.shape:
        return 100.0
    diff = np.sum(a1 != a2)
    return diff / a1.size * 100

def main():
    print("=" * 60)
    print("FULL KIRKWARE AUTOMATION - LOGIN + INJECT + CAPTURE")
    print("=" * 60)

    # Step 1: Launch GMod
    print("\n[1/9] Launching GMod...")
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

    print("  GMod: hwnd=%d PID=%d" % (gmod['hwnd'], gmod['pid']))
    u.SetForegroundWindow(gmod['hwnd'])
    time.sleep(1)
    save_img(capture(gmod['hwnd']), '01-baseline')

    # Step 2: Launch loader
    print("\n[2/9] Launching Kirkware loader...")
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
    u.SetForegroundWindow(loader['hwnd'])
    time.sleep(1)
    save_img(capture(loader['hwnd']), '02-loader-initial')

    # Step 3: Handle login + click Load
    print("\n[3/9] Handling login and clicking Load...")
    try_login(loader)
    time.sleep(1)
    save_img(capture(loader['hwnd']), '03-after-login-click')
    
    click_load(loader)
    save_img(capture(loader['hwnd']), '04-after-load-click')
    print("  Load clicked")
    time.sleep(5)

    # Step 4: Verify injection via memory check
    print("\n[4/9] Verifying injection via memory check...")
    injected, dll_path = check_kirkware_in_memory(gmod['pid'])
    if injected:
        print("  KIRKWARE INJECTED: %s" % dll_path)
    else:
        print("  Kirkware not found in memory yet, waiting more...")
        time.sleep(5)
        injected, dll_path = check_kirkware_in_memory(gmod['pid'])
        if injected:
            print("  KIRKWARE INJECTED: %s" % dll_path)
        else:
            print("  WARNING: Kirkware not detected in memory")

    # Step 5: Connect to server
    print("\n[5/9] Connecting to local server...")
    u.SetForegroundWindow(gmod['hwnd'])
    press_key(0xC0)
    time.sleep(0.5)
    type_text('connect 127.0.0.1:27015')
    time.sleep(0.5)
    press_key(0x0D)
    time.sleep(8)
    press_key(0xC0)
    time.sleep(1)
    print("  Connected to server")

    # Step 6: Record + navigate menu
    print("\n[6/9] Starting recording and menu navigation...")
    frames = []
    recording = True

    def record():
        start = time.time()
        while recording and (time.time() - start) < MAX_RECORD_SECONDS:
            try:
                frames.append(np.array(capture(gmod['hwnd'])))
            except:
                break
            time.sleep(1.0 / FPS)

    rec_thread = threading.Thread(target=record, daemon=True)
    rec_thread.start()

    # Open menu with INSERT
    print("  Opening menu with INSERT...")
    press_key(0x2D)
    time.sleep(2)

    before = capture(gmod['hwnd'])
    time.sleep(1)
    after = capture(gmod['hwnd'])
    d = diff_pct(before, after)
    print("  Menu change: %.1f%%" % d)

    save_img(after, '06-menu-opened')

    # Navigate all tabs
    tabs = ['legit', 'rage', 'players', 'entities', 'exploits', 'misc', 'lua', 'logger', 'playerlist']
    for tab in tabs:
        press_key(0x27)
        time.sleep(0.8)
        save_img(capture(gmod['hwnd']), '07-tab-%s' % tab)
        print("  Tab: %s" % tab)

    # Logger subtabs
    print("  Logger subtabs...")
    for _ in range(3):
        press_key(0x27)
        time.sleep(0.5)
    save_img(capture(gmod['hwnd']), '08-logger-subtabs')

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
        print("Video: %s" % vid)

    print("\n" + "=" * 60)
    print("COMPLETE")
    print("=" * 60)
    return 0

if __name__ == "__main__":
    main()
