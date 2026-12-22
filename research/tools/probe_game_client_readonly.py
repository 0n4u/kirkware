"""Read only: compare the installed and LIVE GMod x64 client mouse prefix.

Reads PROCESS_VM_READ only. Does not allocate, write, hook, inject, or launch.
A match at another RVA is merely a candidate, not semantic hook approval.
"""
import ctypes
import hashlib
import json
from pathlib import Path

import pefile
from kirkware_live_watcher import PROCESS_QUERY, choose_main_game, ps_json

PREFIX = bytes.fromhex("48 89 5C 24 10 55 56 57 48 81 EC B0 00 00 00 0F B6 81 14 01 00 00")
RVAS = (0x2751C0, 0x275ED0)


def read_process_bytes(pid: int, address: int, length: int) -> bytes:
    k32 = ctypes.WinDLL("kernel32", use_last_error=True)
    k32.OpenProcess.argtypes = (ctypes.c_ulong, ctypes.c_int, ctypes.c_ulong)
    k32.OpenProcess.restype = ctypes.c_void_p
    k32.ReadProcessMemory.argtypes = (
        ctypes.c_void_p, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t,
        ctypes.POINTER(ctypes.c_size_t),
    )
    k32.ReadProcessMemory.restype = ctypes.c_int
    k32.CloseHandle.argtypes = (ctypes.c_void_p,)
    k32.CloseHandle.restype = ctypes.c_int
    handle = k32.OpenProcess(0x0410, False, pid)  # QUERY_INFORMATION | VM_READ only
    if not handle:
        raise OSError(ctypes.get_last_error(), "OpenProcess read-only failed")
    try:
        buffer = ctypes.create_string_buffer(length)
        count = ctypes.c_size_t(0)
        if not k32.ReadProcessMemory(handle, ctypes.c_void_p(address), buffer, length, ctypes.byref(count)):
            raise OSError(ctypes.get_last_error(), "ReadProcessMemory failed")
        if count.value != length:
            raise RuntimeError(f"short read: {count.value}/{length}")
        return buffer.raw
    finally:
        k32.CloseHandle(handle)


def main():
    main_game = choose_main_game(ps_json(PROCESS_QUERY))
    if not main_game:
        raise RuntimeError("GMod x64 main process not found")
    pid = int(main_game["ProcessId"])
    module_query = (
        f"(Get-Process -Id {pid} -ErrorAction Stop).Modules | "
        "Where-Object { $_.ModuleName -eq 'client.dll' } | "
        "Select-Object ModuleName,FileName,@{n='Base';e={$_.BaseAddress.ToInt64()}} | ConvertTo-Json -Compress"
    )
    module = ps_json(module_query)
    if isinstance(module, list) or not module:
        raise RuntimeError(f"expected exactly one loaded client.dll; got {module!r}")
    base = int(module["Base"])
    disk_path = Path(module["FileName"])
    data = disk_path.read_bytes()
    mapped = pefile.PE(data=data, fast_load=True).get_memory_mapped_image()
    candidate_hits = [i for i in range(len(mapped) - len(PREFIX) + 1) if mapped.startswith(PREFIX, i)]
    result = {
        "pid": pid, "client_path": str(disk_path), "client_base": hex(base),
        "client_disk_sha256": hashlib.sha256(data).hexdigest(),
        "disk_prefix_hits": [hex(i) for i in candidate_hits], "rvas": {},
        "note": "Read-only sample; a matching prefix alone cannot authorize a hook.",
    }
    for rva in RVAS:
        live = read_process_bytes(pid, base + rva, len(PREFIX))
        disk = mapped[rva:rva + len(PREFIX)]
        result["rvas"][hex(rva)] = {
            "live": live.hex(" "), "disk": disk.hex(" "),
            "same": live == disk, "matches_expected": live == PREFIX,
        }
    print(json.dumps(result, indent=2))
    return 0 if all(v["same"] for v in result["rvas"].values()) else 2


if __name__ == "__main__":
    raise SystemExit(main())
