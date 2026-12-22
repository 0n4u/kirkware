"""Fail-closed injector for the read-only kirkware probe DLL.

This helper never decides on its own to touch a game. It:
  * verifies the probe DLL (PE32+ AMD64, hash, exports),
  * verifies the target (exact gmod.exe path, creation FILETIME, module set),
  * only then, with an explicit --inject / --unload, performs one remote
    LoadLibraryW / Kirkware_Shutdown / FreeLibrary round-trip,
  * verifies module readback and module disappearance before printing OK.

No hook, no manual map, no persistence, no retry after a fault.
"""

from __future__ import annotations

import argparse
import ctypes
import json
import os
import struct
import sys
import time
from ctypes import wintypes as wt
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe_exports import resolve_export_rva  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
BASELINE = ROOT / "trial-readiness" / "evidence" / "baseline.json"
PROBE_NAME = "kirkware_probe.dll"

kernel32 = ctypes.WinDLL("kernel32", use_last_error=True)
psapi = ctypes.WinDLL("psapi", use_last_error=True)
user32 = ctypes.WinDLL("user32", use_last_error=True)

PROCESS_CREATE_THREAD = 0x0002
PROCESS_VM_OPERATION = 0x0008
PROCESS_VM_WRITE = 0x0020
PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_QUERY_LIMITED_INFORMATION = 0x1000
PROCESS_SYNCHRONIZE = 0x00100000
INJECT_ACCESS = (
    PROCESS_CREATE_THREAD
    | PROCESS_VM_OPERATION
    | PROCESS_VM_WRITE
    | PROCESS_VM_READ
    | PROCESS_QUERY_INFORMATION
    | PROCESS_QUERY_LIMITED_INFORMATION
    | PROCESS_SYNCHRONIZE
)

MEM_COMMIT = 0x1000
MEM_RESERVE = 0x2000
MEM_RELEASE = 0x8000
PAGE_READWRITE = 0x04
WAIT_OBJECT_0 = 0
WAIT_TIMEOUT = 258
LIST_MODULES_ALL = 0x03


class MODULEINFO(ctypes.Structure):
    _fields_ = [
        ("lpBaseOfDll", ctypes.c_void_p),
        ("SizeOfImage", wt.DWORD),
        ("EntryPoint", ctypes.c_void_p),
    ]


kernel32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
kernel32.OpenProcess.restype = wt.HANDLE
kernel32.CloseHandle.argtypes = [wt.HANDLE]
kernel32.GetProcessTimes.argtypes = [
    wt.HANDLE,
    ctypes.POINTER(wt.FILETIME),
    ctypes.POINTER(wt.FILETIME),
    ctypes.POINTER(wt.FILETIME),
    ctypes.POINTER(wt.FILETIME),
]
kernel32.QueryFullProcessImageNameW.argtypes = [
    wt.HANDLE,
    wt.DWORD,
    wt.LPWSTR,
    ctypes.POINTER(wt.DWORD),
]
kernel32.VirtualAllocEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wt.DWORD, wt.DWORD]
kernel32.VirtualAllocEx.restype = ctypes.c_void_p
kernel32.VirtualFreeEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wt.DWORD]
kernel32.WriteProcessMemory.argtypes = [
    wt.HANDLE,
    ctypes.c_void_p,
    ctypes.c_void_p,
    ctypes.c_size_t,
    ctypes.POINTER(ctypes.c_size_t),
]
kernel32.ReadProcessMemory.argtypes = [
    wt.HANDLE,
    ctypes.c_void_p,
    ctypes.c_void_p,
    ctypes.c_size_t,
    ctypes.POINTER(ctypes.c_size_t),
]
kernel32.CreateRemoteThread.argtypes = [
    wt.HANDLE,
    ctypes.c_void_p,
    ctypes.c_size_t,
    ctypes.c_void_p,
    ctypes.c_void_p,
    wt.DWORD,
    ctypes.POINTER(wt.DWORD),
]
kernel32.CreateRemoteThread.restype = wt.HANDLE
kernel32.WaitForSingleObject.argtypes = [wt.HANDLE, wt.DWORD]
kernel32.GetExitCodeThread.argtypes = [wt.HANDLE, ctypes.POINTER(wt.DWORD)]
kernel32.GetModuleHandleW.argtypes = [wt.LPCWSTR]
kernel32.GetModuleHandleW.restype = ctypes.c_void_p
kernel32.GetProcAddress.argtypes = [ctypes.c_void_p, wt.LPCSTR]
kernel32.GetProcAddress.restype = ctypes.c_void_p
kernel32.IsWow64Process.argtypes = [wt.HANDLE, ctypes.POINTER(wt.BOOL)]

psapi.EnumProcesses.argtypes = [ctypes.POINTER(wt.DWORD), wt.DWORD, ctypes.POINTER(wt.DWORD)]
psapi.EnumProcessModulesEx.argtypes = [
    wt.HANDLE,
    ctypes.POINTER(ctypes.c_void_p),
    wt.DWORD,
    ctypes.POINTER(wt.DWORD),
    wt.DWORD,
]
psapi.GetModuleFileNameExW.argtypes = [wt.HANDLE, ctypes.c_void_p, wt.LPWSTR, wt.DWORD]
psapi.GetModuleInformation.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.POINTER(MODULEINFO), wt.DWORD]

user32.EnumWindows.argtypes = [ctypes.c_void_p, wt.LPARAM]
user32.IsWindowVisible.argtypes = [wt.HWND]
user32.GetWindowTextLengthW.argtypes = [wt.HWND]
user32.GetWindowThreadProcessId.argtypes = [wt.HWND, ctypes.POINTER(wt.DWORD)]


def winerr(prefix: str) -> RuntimeError:
    return RuntimeError(f"{prefix}: WinError {ctypes.get_last_error()}")


def sha256_file(path: Path) -> str:
    import hashlib

    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for block in iter(lambda: handle.read(1 << 20), b""):
            digest.update(block)
    return digest.hexdigest()


def pe_info(path: Path) -> dict:
    data = path.read_bytes()
    if len(data) < 0x40 or data[:2] != b"MZ":
        raise ValueError("not a PE file")
    nt = struct.unpack_from("<I", data, 0x3C)[0]
    if data[nt : nt + 4] != b"PE\0\0":
        raise ValueError("bad PE signature")
    machine = struct.unpack_from("<H", data, nt + 4)[0]
    optional = nt + 24
    magic = struct.unpack_from("<H", data, optional)[0]
    if machine != 0x8664 or magic != 0x20B:
        raise ValueError(f"expected PE32+ AMD64, got machine=0x{machine:04X} magic=0x{magic:04X}")
    return {"machine": machine, "magic": magic, "data": data}


def open_process(pid: int, access: int) -> int:
    handle = kernel32.OpenProcess(access, False, pid)
    if not handle:
        raise winerr(f"OpenProcess({pid})")
    return handle


def process_identity(pid: int, access: int = PROCESS_QUERY_LIMITED_INFORMATION) -> dict:
    handle = open_process(pid, access)
    try:
        size = wt.DWORD(32768)
        buffer = ctypes.create_unicode_buffer(size.value)
        if not kernel32.QueryFullProcessImageNameW(handle, 0, buffer, ctypes.byref(size)):
            raise winerr("QueryFullProcessImageNameW")
        created = wt.FILETIME()
        exited = wt.FILETIME()
        kernel = wt.FILETIME()
        user = wt.FILETIME()
        if not kernel32.GetProcessTimes(
            handle,
            ctypes.byref(created),
            ctypes.byref(exited),
            ctypes.byref(kernel),
            ctypes.byref(user),
        ):
            raise winerr("GetProcessTimes")
        wow64 = wt.BOOL(0)
        if not kernel32.IsWow64Process(handle, ctypes.byref(wow64)):
            raise winerr("IsWow64Process")
        filetime = (created.dwHighDateTime << 32) | created.dwLowDateTime
        return {
            "pid": pid,
            "path": buffer.value,
            "created_filetime": filetime,
            "created_hex": f"0x{filetime:016X}",
            "wow64": bool(wow64.value),
        }
    finally:
        kernel32.CloseHandle(handle)


def module_snapshot(pid: int) -> list[dict]:
    handle = open_process(pid, PROCESS_QUERY_INFORMATION | PROCESS_VM_READ)
    try:
        needed = wt.DWORD(0)
        psapi.EnumProcessModulesEx(handle, None, 0, ctypes.byref(needed), LIST_MODULES_ALL)
        if needed.value == 0:
            raise winerr("EnumProcessModulesEx(size)")
        count = needed.value // ctypes.sizeof(ctypes.c_void_p)
        modules = (ctypes.c_void_p * count)()
        if not psapi.EnumProcessModulesEx(
            handle, modules, needed.value, ctypes.byref(needed), LIST_MODULES_ALL
        ):
            raise winerr("EnumProcessModulesEx")
        result = []
        for module in modules:
            if not module:
                continue
            buffer = ctypes.create_unicode_buffer(32768)
            if not psapi.GetModuleFileNameExW(handle, module, buffer, 32768):
                continue
            info = MODULEINFO()
            if not psapi.GetModuleInformation(handle, module, ctypes.byref(info), ctypes.sizeof(info)):
                continue
            result.append(
                {
                    "path": buffer.value,
                    "name": os.path.basename(buffer.value).lower(),
                    "base": int(info.lpBaseOfDll or 0),
                    "size": int(info.SizeOfImage),
                }
            )
        return result
    finally:
        kernel32.CloseHandle(handle)


def module_by_name(pid: int, name: str) -> dict | None:
    return next((m for m in module_snapshot(pid) if m["name"] == name.lower()), None)


def module_by_path(pid: int, path: str) -> dict | None:
    wanted = os.path.normcase(os.path.abspath(path))
    return next(
        (m for m in module_snapshot(pid) if os.path.normcase(os.path.abspath(m["path"])) == wanted),
        None,
    )


def visible_window_pids() -> set[int]:
    pids: set[int] = set()
    callback_type = ctypes.WINFUNCTYPE(wt.BOOL, wt.HWND, wt.LPARAM)

    def callback(hwnd, _lparam):
        if user32.IsWindowVisible(hwnd) and user32.GetWindowTextLengthW(hwnd) > 0:
            pid = wt.DWORD(0)
            user32.GetWindowThreadProcessId(hwnd, ctypes.byref(pid))
            if pid.value:
                pids.add(pid.value)
        return True

    user32.EnumWindows(callback_type(callback), 0)
    return pids


def gmod_processes() -> list[dict]:
    count = 4096
    pids = (wt.DWORD * count)()
    needed = wt.DWORD(0)
    if not psapi.EnumProcesses(pids, ctypes.sizeof(pids), ctypes.byref(needed)):
        raise winerr("EnumProcesses")
    visible = visible_window_pids()
    found = []
    for index in range(needed.value // ctypes.sizeof(wt.DWORD)):
        pid = int(pids[index])
        if pid <= 0 or pid not in visible:
            continue
        try:
            identity = process_identity(pid)
        except RuntimeError:
            continue
        if identity["path"].lower().endswith(os.path.join("bin", "win64", "gmod.exe")):
            found.append(identity)
    return found


def remote_thread(handle: int, address: int, argument: int | None, timeout_ms: int) -> tuple[str, int]:
    thread = kernel32.CreateRemoteThread(
        handle, None, 0, ctypes.c_void_p(address), ctypes.c_void_p(argument), 0, None
    )
    if not thread:
        raise winerr("CreateRemoteThread")
    try:
        wait = kernel32.WaitForSingleObject(thread, timeout_ms)
        if wait == WAIT_TIMEOUT:
            return "timeout", 0
        if wait != WAIT_OBJECT_0:
            return "wait_failed", 0
        code = wt.DWORD(0)
        if not kernel32.GetExitCodeThread(thread, ctypes.byref(code)):
            raise winerr("GetExitCodeThread")
        return "finished", int(code.value)
    finally:
        kernel32.CloseHandle(thread)


def remote_load(pid: int, dll: Path) -> dict:
    handle = open_process(pid, INJECT_ACCESS)
    try:
        encoded = str(dll).encode("utf-16-le") + b"\0\0"
        remote = kernel32.VirtualAllocEx(
            handle, None, len(encoded), MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE
        )
        if not remote:
            raise winerr("VirtualAllocEx")
        written = ctypes.c_size_t(0)
        if not kernel32.WriteProcessMemory(
            handle, remote, encoded, len(encoded), ctypes.byref(written)
        ):
            kernel32.VirtualFreeEx(handle, remote, 0, MEM_RELEASE)
            raise winerr("WriteProcessMemory")
        if written.value != len(encoded):
            kernel32.VirtualFreeEx(handle, remote, 0, MEM_RELEASE)
            raise RuntimeError(f"short WriteProcessMemory {written.value}/{len(encoded)}")

        load_library = kernel32.GetProcAddress(
            kernel32.GetModuleHandleW("kernel32.dll"), b"LoadLibraryW"
        )
        state, code = remote_thread(handle, int(load_library), int(remote), 15000)
        if state != "finished":
            return {"state": state, "code": code, "freed": False}
        freed = bool(kernel32.VirtualFreeEx(handle, remote, 0, MEM_RELEASE))
        return {"state": state, "code": code, "freed": freed}
    finally:
        kernel32.CloseHandle(handle)


def remote_call_export(pid: int, module_base: int, rva: int, timeout_ms: int) -> dict:
    handle = open_process(pid, INJECT_ACCESS)
    try:
        state, code = remote_thread(handle, module_base + rva, None, timeout_ms)
        return {"state": state, "code": code}
    finally:
        kernel32.CloseHandle(handle)


def remote_free(pid: int, module_base: int, timeout_ms: int = 15000) -> dict:
    handle = open_process(pid, INJECT_ACCESS)
    try:
        free_library = kernel32.GetProcAddress(
            kernel32.GetModuleHandleW("kernel32.dll"), b"FreeLibrary"
        )
        state, code = remote_thread(handle, int(free_library), module_base, timeout_ms)
        return {"state": state, "code": code}
    finally:
        kernel32.CloseHandle(handle)


def probe_json(pid: int) -> dict | None:
    path = Path(os.environ.get("TEMP", os.environ.get("TMP", "."))) / f"kw-probe-{pid}.json"
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        return None


def probe_marker(pid: int, suffix: str) -> bool:
    return (Path(os.environ.get("TEMP", os.environ.get("TMP", "."))) / f"kw-probe-{pid}{suffix}").exists()


def print_modules(pid: int) -> None:
    required = {
        "gmod.exe",
        "client.dll",
        "engine.dll",
        "vgui2.dll",
        "vguimatsurface.dll",
        "materialsystem.dll",
        "inputsystem.dll",
        "shaderapidx9.dll",
    }
    modules = module_snapshot(pid)
    seen = {m["name"] for m in modules}
    print(f"  modules: {len(modules)} loaded, required={sorted(required & seen)}")
    missing = required - seen
    if missing:
        print(f"  MISSING MODULES: {sorted(missing)}")
    for name in sorted(required & seen):
        module = next(m for m in modules if m["name"] == name)
        print(f"    {name:22s} base=0x{module['base']:X} size=0x{module['size']:X}")


def baseline_exe_sha() -> str | None:
    try:
        data = json.loads(BASELINE.read_text(encoding="utf-8"))
        return data["game"]["gmod.exe"]["sha256"]
    except (OSError, ValueError, KeyError):
        return None


def baseline_game() -> dict | None:
    try:
        return json.loads(BASELINE.read_text(encoding="utf-8"))["game"]
    except (OSError, ValueError, KeyError):
        return None


def verify_baseline_modules(pid: int) -> bool:
    game = baseline_game()
    if not game:
        print("FAIL: baseline.json missing/unreadable")
        return False
    for name in ("client.dll", "engine.dll", "vgui2.dll", "vguimatsurface.dll", "materialsystem.dll"):
        entry = game.get(name)
        loaded = module_by_name(pid, name)
        if not entry or not loaded:
            print(f"FAIL: baseline/loaded module missing: {name}")
            return False
        expected_path = os.path.normcase(os.path.abspath(entry["path"]))
        if os.path.normcase(os.path.abspath(loaded["path"])) != expected_path:
            print(f"FAIL: {name} loaded from {loaded['path']} != baseline {entry['path']}")
            return False
        actual = sha256_file(Path(entry["path"]))
        if actual.lower() != entry["sha256"].lower():
            print(f"FAIL: {name} on-disk hash {actual} != baseline {entry['sha256']}")
            return False
        print(f"  {name} hash OK: {actual}")
    return True


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--dll", type=Path, required=True)
    parser.add_argument("--pid", type=int)
    parser.add_argument("--expect-created", help="target creation FILETIME, hex or decimal")
    parser.add_argument("--expect-exe-sha256", help="expected gmod.exe SHA-256")
    parser.add_argument("--inject", action="store_true")
    parser.add_argument("--unload", action="store_true")
    parser.add_argument("--allow-non-gmod", action="store_true",
                        help="local-host lifecycle testing only; never for a game")
    parser.add_argument("--json", type=Path, help="copy the probe report here")
    args = parser.parse_args()

    dll = args.dll.resolve()
    print(f"DLL: {dll}")
    if not dll.is_file():
        print("FAIL: DLL missing")
        return 2
    digest = sha256_file(dll)
    print(f"  sha256: {digest}")
    try:
        info = pe_info(dll)
    except Exception as exc:
        print(f"FAIL: {exc}")
        return 2
    print(f"  PE32+ AMD64 OK")
    export_rvas = {}
    for required in ("Kirkware_Shutdown", "Kirkware_Status", "Kirkware_StatusPid"):
        try:
            export_rvas[required] = resolve_export_rva(info["data"], required)
        except (LookupError, ValueError) as exc:
            print(f"FAIL: export {required}: {exc}")
            return 2
    print(f"  exports: {', '.join(f'{name}@0x{rva:X}' for name, rva in export_rvas.items())}")
    shutdown_rva = export_rvas["Kirkware_Shutdown"]

    if args.pid:
        try:
            target = process_identity(args.pid, PROCESS_QUERY_LIMITED_INFORMATION | PROCESS_VM_READ)
            targets = [target]
        except RuntimeError as exc:
            print(f"FAIL: {exc}")
            return 2
    else:
        targets = gmod_processes()
    if len(targets) != 1:
        print(f"FAIL: expected exactly one main gmod.exe, found {len(targets)}")
        for target in targets:
            print(f"  pid={target['pid']} created={target['created_hex']} {target['path']}")
        return 2
    target = targets[0]
    pid = target["pid"]
    print(f"target: pid={pid} created={target['created_hex']}")
    print(f"  path: {target['path']}")
    is_gmod = target["path"].lower().endswith(os.path.join("bin", "win64", "gmod.exe"))
    if not is_gmod:
        if not args.allow_non_gmod:
            print("FAIL: target is not ...\\bin\\win64\\gmod.exe (use --allow-non-gmod only for the local host)")
            return 2
        if os.path.basename(target["path"]).lower() != "idle_host.exe":
            print("FAIL: --allow-non-gmod only permits the disposable idle_host.exe")
            return 2
        print("WARNING: --allow-non-gmod local-host test target")

    expected_sha = args.expect_exe_sha256 or (baseline_exe_sha() if is_gmod else None)
    if is_gmod and not expected_sha:
        print("FAIL: no baseline gmod.exe hash; refusing")
        return 2
    if expected_sha:
        actual = sha256_file(Path(target["path"]))
        if actual.lower() != expected_sha.lower():
            print(f"FAIL: gmod.exe hash {actual} != expected {expected_sha}")
            return 2
        print(f"  gmod.exe hash OK: {actual}")
    if target["wow64"]:
        print("FAIL: target is WOW64, probe is x64")
        return 2
    if is_gmod and not verify_baseline_modules(pid):
        return 2

    print_modules(pid)
    if is_gmod and (
        not module_by_name(pid, "client.dll") or not module_by_name(pid, "engine.dll")
    ):
        print("FAIL: client.dll/engine.dll not loaded")
        return 2
    existing = module_by_name(pid, PROBE_NAME)
    if existing and not args.unload:
        print(f"FAIL: {PROBE_NAME} already loaded at 0x{existing['base']:X}")
        return 2

    if args.expect_created:
        try:
            expected_created = int(args.expect_created, 0)
        except ValueError:
            print("FAIL: --expect-created is not an integer")
            return 2
        if expected_created != target["created_filetime"]:
            print(
                f"FAIL: creation FILETIME {target['created_hex']} != "
                f"0x{expected_created:016X}"
            )
            return 2
    else:
        print("  note: --expect-created not supplied (required for inject/unload)")

    if not args.inject and not args.unload:
        print("DRY-RUN only; no process was opened for writing and nothing was injected.")
        return 0

    if not args.expect_created:
        print("FAIL: --inject/--unload require --expect-created")
        return 2

    if args.inject:
        for suffix in (".started", ".ready", ".shutdown", ".json"):
            stale = Path(os.environ.get("TEMP", os.environ.get("TMP", "."))) / f"kw-probe-{pid}{suffix}"
            if stale.exists():
                stale.unlink()
        print("loading probe DLL once...")
        load = remote_load(pid, dll)
        print(f"  remote LoadLibraryW: {load}")
        if load["state"] != "finished" or not load["freed"]:
            print("FAIL: remote load did not finish cleanly; not retrying")
            return 3
        loaded = None
        for _ in range(50):
            loaded = module_by_path(pid, str(dll))
            if loaded:
                break
            time.sleep(0.1)
        if not loaded:
            print("FAIL: LoadLibraryW returned but module is not present; not retrying")
            return 3
        print(f"  module readback OK: base=0x{loaded['base']:X} size=0x{loaded['size']:X}")
        report = None
        for _ in range(200):
            report = probe_json(pid)
            if report:
                break
            time.sleep(0.1)
        if report is None:
            print("FAIL: probe JSON not produced within 20 s")
            return 3
        if args.json:
            args.json.write_text(json.dumps(report, indent=2), encoding="utf-8")
            print(f"  report copied to {args.json}")
        print(json.dumps(report, indent=2))
        if report.get("stage") == "ready":
            print(
                f"PROBE_LOAD_OK pid={pid} "
                f"required={report.get('interface_required_ok')}/{report.get('interface_required_count')} "
                f"all={report.get('interface_ok')}/{report.get('interface_count')}"
            )
        else:
            print(f"PROBE_LOAD_PARTIAL pid={pid} stage={report.get('stage')}")
        return 0

    if args.unload:
        loaded = module_by_path(pid, str(dll))
        if not loaded:
            print("FAIL: probe module not loaded")
            return 2
        print(f"shutdown at base=0x{loaded['base']:X}+0x{shutdown_rva:X}")
        call = remote_call_export(pid, loaded["base"], shutdown_rva, 15000)
        print(f"  Kirkware_Shutdown: {call}")
        if call["state"] != "finished":
            print("FAIL: shutdown outcome unknown; refusing FreeLibrary")
            return 3
        if not probe_marker(pid, ".shutdown"):
            print("FAIL: shutdown marker missing; refusing FreeLibrary")
            return 3
        free = remote_free(pid, loaded["base"])
        print(f"  FreeLibrary: {free}")
        if free["state"] != "finished" or free["code"] == 0:
            print("FAIL: FreeLibrary did not report success; module may still be loaded")
            return 3
        gone = False
        for _ in range(50):
            if not module_by_path(pid, str(dll)):
                gone = True
                break
            time.sleep(0.1)
        if not gone:
            print("FAIL: module still enumerated after FreeLibrary")
            return 3
        if not process_identity(pid).get("created_filetime"):
            print("FAIL: target disappeared during unload")
            return 3
        print(f"PROBE_UNLOAD_OK pid={pid}")
        return 0

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
