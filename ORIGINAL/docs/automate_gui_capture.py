#!/usr/bin/env python3
"""Full automation: Launch GMod, load Kirkware cheat, open menu, navigate tabs, record video."""

import ctypes as C
from ctypes import wintypes as W
import time
import subprocess
import os
import signal
import sys
from pathlib import Path
from datetime import datetime
import imageio
import numpy as np
from PIL import Image, ImageGrab

# ============ CONFIGURATION ============
GMOD_STEAM_URL = "steam://run/4000"
LOADER_EXE = r"build\kirkware-mouse-retarget-RVA275ED0-FIXED3.exe"
OUT_DIR = Path(r"gui-recovery\reference-preflight\captures\original")
OUT_DIR.mkdir(parents=True, exist_ok=True)
FPS = 10
RECORD_SECONDS = 60  # Max recording time

# ============ WINDOW API ============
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

# ============ INPUT ============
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

class INPUT_KEYBOARD(C.Structure):
    _fields_ = [('type', W.DWORD), ('ki', KEYBDINPUT)]

class INPUT_MOUSE(C.Structure):
    _fields_ = [('type', W.DWORD), ('mi', MOUSEINPUT)]

def click(x, y):
    u.SetCursorPos(x, y)
    k.Sleep(100)
    mi = MOUSEINPUT(x, y, 0, MOUSEEVENTF_LEFTDOWN, 0, None)
    inp = INPUT_MOUSE(0, mi)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_MOUSE))
    k.Sleep(50)
    mi = MOUSEINPUT(x, y, 0, MOUSEEVENTF_LEFTUP, 0, None)
    inp = INPUT_MOUSE(0, mi)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_MOUSE))

def press_key(vk):
    ki = KEYBDINPUT(vk, 0, KEYEVENTF_KEYDOWN, 0, None)
    inp = INPUT_KEYBOARD(1, ki)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_KEYBOARD))
    k.Sleep(50)
    ki = KEYBDINPUT(vk, 0, KEYEVENTF_KEYUP, 0, None)
    inp = INPUT_KEYBOARD(1, ki)
    u.SendInput(1, C.byref(inp), C.sizeof(INPUT_KEYBOARD))

def type_text(text):
    for ch in text:
        vk = u.VkKeyScanW(ord(ch))
        if vk == -1:
            continue
        vk_code = vk & 0xFF
        shift = (vk >> 8) & 1
        if shift:
            press_key(0x10)
        press_key(vk_code)
        if shift:
            press_key(0x10)
        k.Sleep(30)

# ============ WINDOW FINDING ============
def find_gmod_window(target_pid=None):
    windows = []
    @CB
    def cb(h, l):
        if target_pid:
            owner = W.DWORD()
            u.GetWindowThreadProcessId(h, C.byref(owner))
            if owner.value != target_pid:
                return True
        cls = C.create_unicode_buffer(256)
        title = C.create_unicode_buffer(512)
        u.GetClassNameW(h, cls, 256)
        u.GetWindowTextW(h, title, 512)
        if u.IsWindowVisible(h) and cls.value == 'Valve001':
            rect = W.RECT()
            u.GetClientRect(h, C.byref(rect))
            windows.append({'hwnd': int(h), 'title': title.value,
                           'size': (rect.right, rect.bottom),
                           'pid': owner.value if target_pid else None})
        return True
    u.EnumWindows(cb, 0)
    return windows[0] if windows else None

def find_loader_window():
    windows = []
    @CB
    def cb(h, l):
        cls = C.create_unicode_buffer(256)
        title = C.create_unicode_buffer(512)
        u.GetClassNameW(h, cls, 256)
        u.GetWindowTextW(h, title, 512)
        if u.IsWindowVisible(h) and cls.value == 'VPfvJcrgRYwT':
            rect = W.RECT()
            u.GetClientRect(h, C.byref(rect))
            windows.append({'hwnd': int(h), 'title': title.value,
                           'size': (rect.right, rect.bottom)})
        return True
    u.EnumWindows(cb, 0)
    return windows[0] if windows else None

# ============ SCREENSHOT ============
def capture(window_info=None):
    if window_info:
        return ImageGrab.grab(window=window_info['hwnd']).convert('RGB')
    else:
        return ImageGrab.grab().convert('RGB')

def save_screenshot(image, name):
    ts = datetime.now().strftime('%Y%m%d-%H%M%S')
    out_path = OUT_DIR / ('%s-%s.png' % (name, ts))
    image.save(out_path)
    return out_path

# ============ MAIN AUTOMATION ============
def main():
    print("=" * 60)
    print("KIRKWARE GUI CAPTURE AUTOMATION")
    print("=" * 60)

    # Step 1: Launch GMod
    print("\n[1/7] Launching GMod...")
    subprocess.Popen(["start", GMOD_STEAM_URL], shell=True)
    time.sleep(15)

    # Find GMod
    gmod = None
    for attempt in range(10):
        gmod = find_gmod_window()
        if gmod:
            break
        print("  Waiting for GMod... (attempt %d/10)" % (attempt + 1))
        time.sleep(3)

    if not gmod:
        print("ERROR: Could not find GMod window")
        return 1

    print("  GMod found: hwnd=%d size=%s" % (gmod['hwnd'], gmod['size']))
    # Get the PID of the GMod window
    gmod_pid = W.DWORD()
    u.GetWindowThreadProcessId(gmod['hwnd'], C.byref(gmod_pid))
    gmod_pid = gmod_pid.value
    print("  GMod PID: %d" % gmod_pid)

    # Take baseline screenshot
    u.SetForegroundWindow(gmod['hwnd'])
    time.sleep(1)
    img = capture(gmod)
    path = save_screenshot(img, 'baseline-before-load')
    print("  Baseline captured: %s" % path)

    # Step 2: Launch loader
    print("\n[2/7] Launching Kirkware loader...")
    subprocess.Popen([LOADER_EXE])
    time.sleep(3)

    # Find loader window
    loader = None
    for attempt in range(10):
        loader = find_loader_window()
        if loader:
            break
        print("  Waiting for loader... (attempt %d/10)" % (attempt + 1))
        time.sleep(1)

    if not loader:
        print("ERROR: Could not find loader window")
        return 1

    print("  Loader found: hwnd=%d size=%s" % (loader['hwnd'], loader['size']))
    img = capture(loader)
    path = save_screenshot(img, 'loader-window-before-click')
    print("  Loader captured: %s" % path)

    # Step 3: Click Load button
    print("\n[3/7] Clicking Load button...")
    # Loader is 359x269, click center-bottom for Load button
    lx = loader['hwnd']
    rect = W.RECT()
    u.GetWindowRect(lx, C.byref(rect))
    win_w = rect.right - rect.left
    win_h = rect.bottom - rect.top
    click_x = rect.left + win_w // 2
    click_y = rect.top + int(win_h * 0.85)  # 85% down = Load button area
    click(click_x, click_y)
    print("  Clicked at (%d, %d)" % (click_x, click_y))
    time.sleep(5)

    # Check injection result
    log_path = Path(os.environ['TEMP']) / 'kirkware-injection-errors.log'
    if log_path.exists():
        content = log_path.read_text()
        if gmod_pid and str(gmod_pid) in content:
            lines = [l for l in content.split('\n') if str(gmod_pid) in l]
            if lines:
                print("  Injection log: %s" % lines[-1][:200])

    # Step 4: Wait for injection
    print("\n[4/7] Waiting for injection to complete...")
    time.sleep(8)

    # Step 5: Connect to local server (menu works in-game)
    print("\n[5/7] Connecting to local server...")
    u.SetForegroundWindow(gmod['hwnd'])
    time.sleep(0.5)
    press_key(0xC0)  # Open console (~)
    time.sleep(0.5)
    type_text('connect 127.0.0.1:27015')
    time.sleep(0.5)
    press_key(0x0D)  # Enter
    time.sleep(5)
    press_key(0xC0)  # Close console
    time.sleep(1)
    print("  Connected to local server")

    # Step 6: Start recording + open menu
    print("\n[6/7] Starting recording and opening menu...")
    recording = True
    frames = []
    stop_event = False

    def record_loop():
        nonlocal frames, stop_event
        start = time.time()
        while recording and (time.time() - start) < RECORD_SECONDS:
            try:
                img = capture(gmod)
                frames.append(np.array(img))
            except Exception as e:
                print("  Capture error: %s" % e)
                break
            time.sleep(1.0 / FPS)

    record_thread = __import__('threading').Thread(target=record_loop, daemon=True)
    record_thread.start()

    # Open menu with INSERT
    press_key(0x2D)  # INSERT
    print("  Pressed INSERT - menu should be open")
    time.sleep(2)

    img = capture(gmod)
    path = save_screenshot(img, 'menu-opened')
    print("  Menu opened screenshot: %s" % path)

    # Step 7: Navigate all tabs
    print("\n[7/7] Navigating all menu tabs...")
    tabs = [
        ('legit', 0x2D),      # INSERT to toggle
        # After opening, use arrow keys or mouse to navigate tabs
    ]

    # Try clicking tab headers at top of menu
    # Kirkware menu tabs are typically across the top
    # Try arrow key navigation first
    for tab_name in ['legit', 'rage', 'players', 'entities', 'exploits', 'misc', 'lua', 'logger', 'playerlist']:
        # Try left/right arrow to cycle tabs
        press_key(0x27)  # Right arrow
        time.sleep(0.5)
        img = capture(gmod)
        path = save_screenshot(img, 'tab-%s' % tab_name)
        print("  Tab %s captured: %s" % (tab_name, path.name))

    # Also try subtabs in logger
    print("  Navigating logger subtabs...")
    press_key(0x27)  # More right arrows for subtabs
    time.sleep(0.5)
    img = capture(gmod)
    path = save_screenshot(img, 'logger-subtabs')
    print("  Logger subtabs captured: %s" % path)

    # Stop recording
    recording = False
    record_thread.join(timeout=5)

    # Save video
    if frames:
        ts = datetime.now().strftime('%Y%m%d-%H%M%S')
        video_path = OUT_DIR / ('kirkware-menu-recording-%s.mp4' % ts)
        print("\nSaving %d frames to %s..." % (len(frames), video_path))
        with imageio.get_writer(str(video_path), fps=FPS, codec='libx264') as writer:
            for frame in frames:
                writer.append_data(frame)
        print("Video saved: %s" % video_path)
        print("Duration: ~%.1fs" % (len(frames) / FPS))
    else:
        print("No frames captured")

    print("\n" + "=" * 60)
    print("AUTOMATION COMPLETE")
    print("=" * 60)
    print("Captures saved to: %s" % OUT_DIR)
    return 0


if __name__ == "__main__":
    sys.exit(main())
