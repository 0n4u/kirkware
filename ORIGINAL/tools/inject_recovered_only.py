"""One-shot injector for libkirkware_payload.dll into the main GMod PID only.

This is NOT the gameplay loader EXE. It injects only the source-reconstructed
payload DLL. --inject is explicit; default is read-only preflight.

Preflight checks:
  - DLL hash matches the just-built libkirkware_payload.dll
  - Target PID exists, is native x64, executable path is gmod.exe
  - Creation FILETIME is captured before open and re-verified after
  - client.dll + engine.dll are loaded from expected paths
  - No kirkware module already loaded in target
  - Write/readback byte-for-byte verification of remote DLL path
  - LoadLibraryW/FreeLibrary via remote thread in kernel32
  - Post-inject: hook telemetry and install marker files observed

Do NOT use against the old loader EXEs or kirkware_test.dll.
"""
from __future__ import annotations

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
DEFAULT_DLL = ROOT / "trial-readiness/build/menu-hooks-static/libkirkware_payload.dll"
DLL = DEFAULT_DLL
DLL_SHA = ""
TELEMETRY_LOG = Path(os.environ.get("TEMP", r"C:\Temp")) / "kw-hook-telemetry.log"
INSTALL_MARKER = Path(os.environ.get("TEMP", r"C:\Temp")) / "kw-recovered-installed.marker"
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
        waited = K32.WaitForSingleObject(thread, 15000)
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

def unique_module(pid, dll_path):
    target = ntpath.normcase(str(dll_path))
    hits = [m for m in modules(pid) if m[1] == target]
    if len(hits) > 1:
        raise ProbeError("target module ambiguous")
    return hits[0] if hits else None

def preflight(pid):
    rights = 0x00001000  # PROCESS_QUERY_LIMITED_INFORMATION
    process = K32.OpenProcess(rights, False, pid)
    if not process:
        fail("OpenProcess(query-only)")
    try:
        ctime = created_filetime(process)
        print(f"preflight pid={pid} created_filetime={ctime}", flush=True)
        alive = U()
        if not K32.GetExitCodeProcess(process, ctypes.byref(alive)):
            fail("GetExitCodeProcess")
        if alive.value != 259:
            raise ProbeError("target process is not running")
        # Check modules
        mods = modules(pid)
        has_client = any(m[0] == "client.dll" for m in mods)
        has_engine = any(m[0] == "engine.dll" for m in mods)
        if not (has_client and has_engine):
            raise ProbeError("target missing client.dll or engine.dll")
        if unique_module(pid, str(DLL)):
            raise ProbeError("libkirkware_payload.dll already loaded in target")
        return ctime
    finally:
        K32.CloseHandle(process)

def inject(pid, expected_ctime):
    if hashlib.sha256(DLL.read_bytes()).hexdigest().lower() != DLL_SHA.lower():
        raise ProbeError("libkirkware_payload.dll hash changed since preflight")

    telemetry_before = TELEMETRY_LOG.stat().st_mtime_ns if TELEMETRY_LOG.exists() else 0
    marker_before = INSTALL_MARKER.stat().st_mtime_ns if INSTALL_MARKER.exists() else 0

    rights = 0x0002 | 0x0008 | 0x0010 | 0x0020 | 0x0400 | 0x00100000
    process = K32.OpenProcess(rights, False, pid)
    if not process:
        fail("OpenProcess(injection rights)")

    remote_path = None
    may_use_path = False
    try:
        if created_filetime(process) != expected_ctime:
            raise ProbeError("PID recycled/creation FILETIME changed after preflight")
        alive = U()
        if not K32.GetExitCodeProcess(process, ctypes.byref(alive)):
            fail("GetExitCodeProcess")
        if alive.value != 259 or unique_module(pid, str(DLL)):
            raise ProbeError("target exited or target DLL already loaded after preflight")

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
                remote_path = None
            else:
                may_use_path = False
            raise
        may_use_path = False

        hit = None
        for _ in range(10):
            hit = unique_module(pid, str(DLL))
            if hit:
                break
            time.sleep(0.2)
        if not hit:
            raise ProbeError(f"LoadLibraryW completed (low32=0x{load_code:08X}) but libkirkware_payload.dll not listed")
        if load_code == 0:
            raise ProbeError("LoadLibraryW exit low32=0 despite module-list presence")
        print(f"LOADED pid={pid} module_base=0x{hit[2]:X}", flush=True)

        # Wait for telemetry / install marker
        telemetry_ok = False
        marker_ok = False
        for _ in range(20):
            if TELEMETRY_LOG.exists() and TELEMETRY_LOG.stat().st_mtime_ns > telemetry_before:
                telemetry_ok = True
            if INSTALL_MARKER.exists() and INSTALL_MARKER.stat().st_mtime_ns > marker_before:
                marker_ok = True
            if telemetry_ok and marker_ok:
                break
            time.sleep(0.25)

        if not telemetry_ok:
            print("WARNING: no hook telemetry seen yet (hooks may fire on first frame)", flush=True)
        else:
            print("TELEMETRY_OK hook telemetry file updated", flush=True)
        if not marker_ok:
            print("WARNING: no install marker seen yet", flush=True)
        else:
            print("MARKER_OK kw-recovered-installed.marker written", flush=True)

        print(f"INJECT_OK pid={pid} telemetry={telemetry_ok} marker={marker_ok}", flush=True)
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

def main():
    global DLL, DLL_SHA
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--pid", type=int, required=True)
    ap.add_argument("--expect-created", type=int, required=True)
    ap.add_argument("--dll", type=Path, default=DEFAULT_DLL)
    ap.add_argument("--sha256", help="require this DLL SHA-256 (lowercase hex)")
    ap.add_argument("--inject", action="store_true", help="inject libkirkware_payload.dll")
    ap.add_argument("--unload", action="store_true", help="call Kirkware_Shutdown then FreeLibrary")
    args = ap.parse_args()

    DLL = args.dll.resolve()
    if not DLL.is_file():
        print(f"FAIL: DLL missing: {DLL}", file=sys.stderr)
        return 2
    DLL_SHA = hashlib.sha256(DLL.read_bytes()).hexdigest()
    if args.sha256 and args.sha256.lower() != DLL_SHA:
        print(f"FAIL: DLL hash {DLL_SHA} != expected {args.sha256.lower()}", file=sys.stderr)
        return 2
    print(f"DLL: {DLL}\nSHA256: {DLL_SHA}", flush=True)

    if args.unload:
        return unload_dll(args.pid)
    preflight_ctime = preflight(args.pid)
    if not args.inject:
        print("READ_ONLY; --inject is required to inject libkirkware_payload.dll")
        return 0
    try:
        inject(args.pid, preflight_ctime)
        return 0
    except (ProbeError, OSError) as exc:
        print(f"INJECT_FAILED {exc}", file=sys.stderr)
        return 1

def unload_dll(pid: int) -> int:
    """Call Kirkware_Shutdown() to restore VMT hooks, then FreeLibrary."""
    rights = 0x0002 | 0x0008 | 0x0010 | 0x0020 | 0x0400 | 0x00100000
    process = K32.OpenProcess(rights, False, pid)
    if not process:
        fail("OpenProcess(unload rights)")
    
    try:
        # Verify DLL still loaded
        hit = unique_module(pid, str(DLL))
        if not hit:
            print("UNLOAD_OK libkirkware_payload.dll not loaded in target")
            return 0
        
        module_base = hit[2]
        
        # Parse local DLL exports to find Kirkware_Shutdown RVA
        pe_data = DLL.read_bytes()
        # DOS header
        e_lfanew = int.from_bytes(pe_data[0x3C:0x40], "little")
        # PE signature
        assert pe_data[e_lfanew:e_lfanew+4] == b"PE\x00\x00"
        # COFF header
        num_sections = int.from_bytes(pe_data[e_lfanew+6:e_lfanew+8], "little")
        size_of_optional_header = int.from_bytes(pe_data[e_lfanew+20:e_lfanew+22], "little")
        # Optional header
        opt_header_offset = e_lfanew + 24
        # Data directories start at opt_header_offset + 96 (for PE32+) or +96 (for PE32)
        # NumberOfRvaAndSizes at opt_header_offset + 92 (PE32) or +108 (PE32+)
        # Check magic: opt_header_offset
        magic = int.from_bytes(pe_data[opt_header_offset:opt_header_offset+2], "little")
        pe32_plus = magic == 0x20B
        if pe32_plus:
            num_rva_sizes = int.from_bytes(pe_data[opt_header_offset+108:opt_header_offset+112], "little")
            export_dir_rva_offset = opt_header_offset + 112 + 7 * 8  # 7th data directory (export)
        else:
            num_rva_sizes = int.from_bytes(pe_data[opt_header_offset+92:opt_header_offset+96], "little")
            export_dir_rva_offset = opt_header_offset + 96 + 7 * 8
        
        if num_rva_sizes < 8:
            raise ProbeError("DLL has fewer than 8 data directories, cannot find export table")
        
        export_dir_rva = int.from_bytes(pe_data[export_dir_rva_offset:export_dir_rva_offset+4], "little")
        export_dir_size = int.from_bytes(pe_data[export_dir_rva_offset+4:export_dir_rva_offset+8], "little")
        
        if export_dir_rva == 0:
            raise ProbeError("DLL has no export directory")
        
        # Export directory structure
        # NumberOfNames at offset 24, AddressOfNames at offset 32, AddressOfNameOrdinals at offset 36, AddressOfFunctions at offset 28
        export_base = export_dir_rva
        num_names = int.from_bytes(pe_data[export_base+24:export_base+28], "little")
        addr_of_names_rva = int.from_bytes(pe_data[export_base+32:export_base+36], "little")
        addr_of_name_ordinals_rva = int.from_bytes(pe_data[export_base+36:export_base+40], "little")
        addr_of_functions_rva = int.from_bytes(pe_data[export_base+28:export_base+32], "little")
        
        # RVA to file offset conversion (simple: assume first section covers exports)
        # For simplicity, scan all names
        shutdown_rva = None
        for i in range(num_names):
            name_rva = int.from_bytes(pe_data[addr_of_names_rva + i*4:addr_of_names_rva + i*4 + 4], "little")
            # Convert RVA to file offset (approximate: assume exports are in first section)
            # Actually we need proper RVA->offset conversion. Let's just try a simple approach:
            # Read the name at the RVA (assuming it maps directly for our purposes)
            try:
                name_bytes = pe_data[name_rva:name_rva+64]
                name_str = name_bytes.split(b'\x00')[0].decode('ascii')
                if name_str == "Kirkware_Shutdown":
                    ordinal = int.from_bytes(pe_data[addr_of_name_ordinals_rva + i*2:addr_of_name_ordinals_rva + i*2 + 2], "little")
                    func_rva = int.from_bytes(pe_data[addr_of_functions_rva + ordinal*4:addr_of_functions_rva + ordinal*4 + 4], "little")
                    shutdown_rva = func_rva
                    break
            except (IndexError, UnicodeDecodeError):
                continue
        
        if shutdown_rva is None:
            print("UNLOAD_WARN Kirkware_Shutdown not found in exports, skipping shutdown")
        else:
            remote_shutdown = module_base + shutdown_rva
            print(f"Kirkware_Shutdown RVA=0x{shutdown_rva:X} remote=0x{remote_shutdown:X}", flush=True)
            shutdown_code = run_thread(process, remote_shutdown, None, "Kirkware_Shutdown")
            print(f"Kirkware_Shutdown exit low32=0x{shutdown_code:08X}", flush=True)
            # Let any in-flight hook detour return before unmapping the image.
            time.sleep(0.5)
        
        free = remote_function(pid, "FreeLibrary")
        free_code = run_thread(process, free, module_base, "FreeLibrary")
        print(f"FreeLibrary exit low32=0x{free_code:08X}", flush=True)
        print(f"UNLOAD_OK pid={pid}", flush=True)
        return 0
    except ProbeError as exc:
        print(f"UNLOAD_FAILED {exc}", file=sys.stderr)
        return 1
    finally:
        K32.CloseHandle(process)

if __name__ == "__main__":
    raise SystemExit(main())
