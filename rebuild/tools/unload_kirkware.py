#!/usr/bin/env python3
"""Ask a running Kirkware payload to unload cleanly (N4).

The payload exports Kirkware_RequestUnload and watches a per-process named
event, Local\kirkware_unload_<pid>. This tool finds gmod_win64.exe, signals the
event, and waits for %TEMP%\kw-recovered-unloaded.marker to be refreshed. The
loader thread then removes the render/VMT hooks, restores the WndProc, removes
the VEH, frees the DLL and exits itself; the game process stays alive.

    python tools/unload_kirkware.py            signal every gmod_win64.exe
    python tools/unload_kirkware.py --pid 1234
"""
from __future__ import annotations

import argparse
import ctypes
import ctypes.wintypes as wt
import os
import sys
import time

kernel32 = ctypes.windll.kernel32
EVENT_MODIFY_STATE = 0x0002
TH32CS_SNAPPROCESS = 0x00000002
INVALID_HANDLE_VALUE = ctypes.c_void_p(-1).value


class PROCESSENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", wt.DWORD),
        ("cntUsage", wt.DWORD),
        ("th32ProcessID", wt.DWORD),
        ("th32DefaultHeapID", ctypes.POINTER(ctypes.c_ulong)),
        ("th32ModuleID", wt.DWORD),
        ("cntThreads", wt.DWORD),
        ("th32ParentProcessID", wt.DWORD),
        ("pcPriClassBase", ctypes.c_long),
        ("dwFlags", wt.DWORD),
        ("szExeFile", wt.WCHAR * 260),
    ]


def gmod_pids() -> list[int]:
    snapshot = kernel32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    if snapshot == INVALID_HANDLE_VALUE:
        return []
    entry = PROCESSENTRY32W()
    entry.dwSize = ctypes.sizeof(entry)
    pids: list[int] = []
    try:
        if kernel32.Process32FirstW(snapshot, ctypes.byref(entry)):
            while True:
                if entry.szExeFile.lower() == "gmod_win64.exe":
                    pids.append(int(entry.th32ProcessID))
                if not kernel32.Process32NextW(snapshot, ctypes.byref(entry)):
                    break
    finally:
        kernel32.CloseHandle(snapshot)
    return pids


def marker_path() -> str:
    return os.path.join(os.environ.get("TEMP", "."), "kw-recovered-unloaded.marker")


def marker_stamp() -> float:
    try:
        return os.path.getmtime(marker_path())
    except OSError:
        return 0.0


def signal_unload(pid: int) -> bool:
    name = f"Local\\kirkware_unload_{pid}"
    event = kernel32.OpenEventW(EVENT_MODIFY_STATE, False, name)
    if not event:
        print(f"pid {pid}: unload event not found ({name})")
        return False
    try:
        if not kernel32.SetEvent(event):
            print(f"pid {pid}: SetEvent failed")
            return False
        print(f"pid {pid}: unload requested")
        return True
    finally:
        kernel32.CloseHandle(event)


def main(argv: list[str]) -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--pid", type=int, action="append")
    parser.add_argument("--wait", type=float, default=5.0)
    args = parser.parse_args(argv[1:])
    pids = args.pid or gmod_pids()
    if not pids:
        print("no gmod_win64.exe running")
        return 1
    before = marker_stamp()
    signaled = [pid for pid in pids if signal_unload(pid)]
    if not signaled:
        return 2
    deadline = time.time() + args.wait
    while time.time() < deadline and marker_stamp() <= before:
        time.sleep(0.1)
    if marker_stamp() > before:
        print(f"unload marker refreshed: {marker_path()}")
        return 0
    print("no unload marker yet; the payload may have already been unloaded or the event was stale")
    return 3


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
