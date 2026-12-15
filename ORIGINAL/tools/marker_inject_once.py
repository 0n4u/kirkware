"""One-shot test DLL load/unload into the exact preflighted main GMod PID.

This is NOT the gameplay loader. --inject is explicit; default is read-only.
The fixed marker DLL only writes files under <workspace>/logs.
"""
import argparse
import ctypes
from ctypes import wintypes
import hashlib
import ntpath
import os
from pathlib import Path
import subprocess
import sys
import time

ROOT = Path(__file__).resolve().parents[1]
PREFLIGHT = ROOT / "build/marker_live_probe.exe"
DLL = ROOT / "build/kirkware_test.dll"
DLL_SHA = "34c523ab3e72c04c628f7a4c2627e75202ed7dd56822f2ab5d0fc9f4c1513cdb"
MARKER = ROOT / "logs/dll_load_marker.txt"
UNLOAD_MARKER = ROOT / "logs/dll_unload_marker.txt"
K32 = ctypes.WinDLL("kernel32", use_last_error=True)
P = ctypes.c_void_p
U = wintypes.DWORD
S = ctypes.c_size_t

class MODULEENTRY32W(ctypes.Structure):
    _fields_ = [("dwSize", U), ("th32ModuleID", U), ("th32ProcessID", U),
                ("GlblcntUsage", U), ("ProccntUsage", U), ("modBaseAddr", P),
                ("modBaseSize", U), ("hModule", P), ("szModule", ctypes.c_wchar * 256),
                ("szExePath", ctypes.c_wchar * 260)]

class FILETIME(ctypes.Structure):
    _fields_ = [("dwLowDateTime", U), ("dwHighDateTime", U)]

# Explicit 64-bit Win32 signatures; never let ctypes truncate a pointer.
for name, args, result in (
    ("OpenProcess", (U, wintypes.BOOL, U), P),
    ("CloseHandle", (P,), wintypes.BOOL),
    ("GetProcessTimes", (P, *([ctypes.POINTER(FILETIME)] * 4)), wintypes.BOOL),
    ("GetExitCodeProcess", (P, ctypes.POINTER(U)), wintypes.BOOL),
    ("CreateToolhelp32Snapshot", (U, U), P),
    ("Module32FirstW", (P, ctypes.POINTER(MODULEENTRY32W)), wintypes.BOOL),
    ("Module32NextW", (P, ctypes.POINTER(MODULEENTRY32W)), wintypes.BOOL),
    ("GetModuleHandleW", (wintypes.LPCWSTR,), P),
    ("GetModuleHandleExW", (U, P, ctypes.POINTER(P)), wintypes.BOOL),
    ("GetModuleFileNameW", (P, wintypes.LPWSTR, U), U),
    ("GetProcAddress", (P, ctypes.c_char_p), P),
    ("VirtualAllocEx", (P, P, S, U, U), P),
    ("VirtualFreeEx", (P, P, S, U), wintypes.BOOL),
    ("WriteProcessMemory", (P, P, P, S, ctypes.POINTER(S)), wintypes.BOOL),
    ("ReadProcessMemory", (P, P, P, S, ctypes.POINTER(S)), wintypes.BOOL),
    ("CreateRemoteThread", (P, P, S, P, P, U, ctypes.POINTER(U)), P),
    ("WaitForSingleObject", (P, U), U),
    ("GetExitCodeThread", (P, ctypes.POINTER(U)), wintypes.BOOL),
):
    fn = getattr(K32, name)
    fn.argtypes = args
    fn.restype = result

class ProbeError(RuntimeError):
    pass

def fail(api):
    code = ctypes.get_last_error()
    raise ProbeError(f"{api} failed Win32={code} hex=0x{code:08X}: {ctypes.FormatError(code)}")

def created_filetime(handle):
    times = [FILETIME() for _ in range(4)]
    if not K32.GetProcessTimes(handle, *(ctypes.byref(t) for t in times)):
        fail("GetProcessTimes")
    return times[0].dwLowDateTime | (times[0].dwHighDateTime << 32)

def modules(pid):
    snap = K32.CreateToolhelp32Snapshot(0x00000008 | 0x00000010, pid)
    if not snap or snap == P(-1).value:
        fail("CreateToolhelp32Snapshot(modules)")
    found = []
    try:
        e = MODULEENTRY32W()
        e.dwSize = ctypes.sizeof(e)
        if not K32.Module32FirstW(snap, ctypes.byref(e)):
            fail("Module32FirstW")
        while True:
            found.append((e.szModule.lower(), ntpath.normcase(e.szExePath), e.modBaseAddr, e.modBaseSize))
            if not K32.Module32NextW(snap, ctypes.byref(e)):
                if ctypes.get_last_error() != 18:
                    fail("Module32NextW")
                break
    finally:
        K32.CloseHandle(snap)
    return found

def remote_function(pid, name):
    base = K32.GetModuleHandleW("kernel32.dll")
    if not base:
        fail("GetModuleHandleW(kernel32)")
    addr = K32.GetProcAddress(base, name.encode("ascii"))
    if not addr:
        fail(f"GetProcAddress({name})")
    owner = P()
    if not K32.GetModuleHandleExW(0x00000004 | 0x00000002, addr, ctypes.byref(owner)):
        fail("GetModuleHandleExW(FROM_ADDRESS)")
    buf = ctypes.create_unicode_buffer(32768)
    if not K32.GetModuleFileNameW(owner, buf, len(buf)):
        fail("GetModuleFileNameW")
    local_name = ntpath.basename(buf.value).lower()
    matches = [m for m in modules(pid) if m[0] == local_name]
    offset = addr - owner.value
    if len(matches) != 1 or offset < 0 or offset >= matches[0][3]:
        raise ProbeError(f"{name}: remote {local_name} missing/ambiguous or offset invalid")
    remote = matches[0][2] + offset
    print(f"resolve {name} local_module={local_name} offset=0x{offset:X} remote=0x{remote:X}", flush=True)
    return remote

def run_thread(process, start, argument, label):
    tid = U()
    thread = K32.CreateRemoteThread(process, None, 0, start, argument, 0, ctypes.byref(tid))
    if not thread:
        fail(f"CreateRemoteThread({label})")
    try:
        waited = K32.WaitForSingleObject(thread, 10000)
        if waited == 0x102:
            raise ProbeError(f"{label} TIMEOUT: remote thread may still run; do not free its argument")
        if waited != 0:
            fail(f"WaitForSingleObject({label})")
        code = U()
        if not K32.GetExitCodeThread(thread, ctypes.byref(code)):
            fail(f"GetExitCodeThread({label})")
        print(f"thread {label} tid={tid.value} exit_low32=0x{code.value:08X}", flush=True)
        return code.value
    finally:
        K32.CloseHandle(thread)

def unique_marker_module(pid):
    target = ntpath.normcase(str(DLL))
    hits = [m for m in modules(pid) if m[1] == target]
    if len(hits) > 1:
        raise ProbeError("marker module ambiguous")
    return hits[0] if hits else None

def inject(pid, expected):
    if hashlib.sha256(DLL.read_bytes()).hexdigest() != DLL_SHA:
        raise ProbeError("marker DLL changed since preflight")
    previous = MARKER.stat().st_mtime_ns if MARKER.exists() else 0
    previous_unload = UNLOAD_MARKER.stat().st_mtime_ns if UNLOAD_MARKER.exists() else 0
    rights = 0x0002 | 0x0008 | 0x0010 | 0x0020 | 0x0400 | 0x00100000
    process = K32.OpenProcess(rights, False, pid)
    if not process:
        fail("OpenProcess(exact PID, injection rights)")
    remote_path = None
    may_use_path = False
    try:
        if created_filetime(process) != expected:
            raise ProbeError("PID recycled/creation FILETIME changed after preflight")
        alive = U()
        if not K32.GetExitCodeProcess(process, ctypes.byref(alive)):
            fail("GetExitCodeProcess")
        if alive.value != 259 or unique_marker_module(pid):
            raise ProbeError("target exited or marker already loaded after preflight")
        load = remote_function(pid, "LoadLibraryW")
        free = remote_function(pid, "FreeLibrary")
        path_data = ctypes.create_unicode_buffer(str(DLL))
        nbytes = ctypes.sizeof(path_data)
        remote_path = K32.VirtualAllocEx(process, None, nbytes, 0x1000 | 0x2000, 0x04)
        if not remote_path:
            fail("VirtualAllocEx(path)")
        written = S()
        if not K32.WriteProcessMemory(process, remote_path, ctypes.addressof(path_data), nbytes, ctypes.byref(written)):
            fail("WriteProcessMemory(path)")
        if written.value != nbytes:
            raise ProbeError(f"WriteProcessMemory short write {written.value}/{nbytes}")
        readback = ctypes.create_string_buffer(nbytes)
        read_count = S()
        if not K32.ReadProcessMemory(process, remote_path, ctypes.addressof(readback), nbytes, ctypes.byref(read_count)):
            fail("ReadProcessMemory(path)")
        if read_count.value != nbytes or readback.raw != ctypes.string_at(path_data, nbytes):
            raise ProbeError("remote DLL path byte-for-byte verification failed")
        print(f"remote_path_verified bytes={nbytes} address=0x{remote_path:X}", flush=True)
        may_use_path = True
        try:
            load_code = run_thread(process, load, remote_path, "LoadLibraryW")
        except ProbeError as exc:
            if "TIMEOUT" in str(exc):
                print("CLEANUP_DEFERRED remote path retained for timed-out thread", file=sys.stderr)
                remote_path = None  # Deliberately leave argument valid if thread is still executing.
            else:
                may_use_path = False
            raise
        may_use_path = False
        hit = None
        for _ in range(5):
            hit = unique_marker_module(pid)
            if hit: break
            time.sleep(0.1)
        if not hit:
            raise ProbeError(f"LoadLibraryW completed (low32=0x{load_code:08X}) but exact marker module not listed")
        if load_code == 0:
            raise ProbeError("LoadLibraryW exit low32=0 despite module-list presence")
        text = MARKER.read_text(errors="replace") if MARKER.exists() else ""
        marker_fresh = (MARKER.exists() and MARKER.stat().st_mtime_ns > previous
                        and f"PID={pid}" in text)
        print(f"MARKER_LOADED pid={pid} module=0x{hit[2]:X} marker_fresh={str(marker_fresh).lower()}", flush=True)
        # Unload even when the marker is missing; a half-successful probe must
        # not intentionally leave its DLL in the game.
        free_code = run_thread(process, free, hit[2], "FreeLibrary")
        if free_code == 0 or unique_marker_module(pid):
            raise ProbeError("FreeLibrary did not unload exact marker module")
        unload_text = UNLOAD_MARKER.read_text(errors="replace") if UNLOAD_MARKER.exists() else ""
        if UNLOAD_MARKER.stat().st_mtime_ns <= previous_unload or "DLL_PROCESS_DETACH" not in unload_text:
            raise ProbeError("fresh detach marker not found")
        if not marker_fresh:
            raise ProbeError("loaded module had no fresh same-PID attach marker")
        if created_filetime(process) != expected:
            raise ProbeError("process identity changed at end")
    finally:
        cleanup_error = None
        if remote_path and not may_use_path:
            if not K32.VirtualFreeEx(process, remote_path, 0, 0x8000):
                code = ctypes.get_last_error()
                cleanup_error = f"VirtualFreeEx(remote path) failed Win32={code} hex=0x{code:08X}"
        elif remote_path:
            print("CLEANUP_DEFERRED remote path may still be in use", file=sys.stderr)
        K32.CloseHandle(process)
        if cleanup_error:
            raise ProbeError(cleanup_error)
    print(f"MARKER_PROBE_PASS pid={pid} loaded_and_unloaded=true gameplay_payload=false", flush=True)

def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--pid", type=int, required=True)
    ap.add_argument("--expect-created", type=int, required=True)
    ap.add_argument("--inject", action="store_true", help="explicit one-shot in-game marker test")
    args = ap.parse_args()
    pre = subprocess.run([str(PREFLIGHT), "--dry-run", "--pid", str(args.pid),
                          "--expect-created", str(args.expect_created)],
                         text=True, capture_output=True, timeout=20)
    print(pre.stdout, end="", flush=True)
    if pre.returncode:
        print(pre.stderr, end="", file=sys.stderr)
        return 2
    if not args.inject:
        print("READ_ONLY; --inject is required for the bounded live marker test")
        return 0
    try:
        inject(args.pid, args.expect_created)
        return 0
    except (ProbeError, OSError) as exc:
        print(f"LIVE_PROBE_FAILED {exc}", file=sys.stderr)
        return 1

if __name__ == "__main__":
    raise SystemExit(main())
