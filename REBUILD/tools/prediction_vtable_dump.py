#!/usr/bin/env python3
"""Live observation dump for the VClientPrediction001 binding.

The loader publishes its resolved pointer to the original image's data slot at
0x1E5DD3EA7D8, but that image is not mapped when the rebuilt payload is the
module under test, so the slot is dead in a live session. This probe therefore
asks the game itself: it calls the module's exported CreateInterface from a
remote thread, then dumps the object's vtable slots with module+RVA resolution,
and disassembles the first bytes of each slot.

Read-only with respect to game state: the only write in the target is the probe
stub, the interface-name string and a result qword in one VirtualAllocEx block,
freed before the process exit. No hooks, no patches.
"""
from __future__ import annotations

import ctypes
import struct
import sys
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
from kw_live import Proc, find_pid  # noqa: E402

k32 = ctypes.windll.kernel32

PROCESS_VM_OPERATION = 0x0008
PROCESS_VM_WRITE = 0x0020
PROCESS_CREATE_THREAD = 0x0002
PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010

MEM_COMMIT_RESERVE = 0x3000
PAGE_EXECUTE_READWRITE = 0x40
MEM_RELEASE = 0x8000
WAIT_OBJECT_0 = 0
INTERFACE = b"VClientPrediction001"
SLOTS = 24
EXPECTED = {3: "Update", 18: "SetupMove", 19: "FinishMove"}

if "--interface" in sys.argv:
    index = sys.argv.index("--interface")
    INTERFACE = sys.argv[index + 1].encode()
if "--slots" in sys.argv:
    index = sys.argv.index("--slots")
    SLOTS = int(sys.argv[index + 1])
if "--expected" in sys.argv:
    index = sys.argv.index("--expected")
    EXPECTED = {}
    for pair in sys.argv[index + 1].split(","):
        slot, name = pair.split("=")
        EXPECTED[int(slot, 0)] = name

k32.OpenProcess.restype = ctypes.c_void_p
k32.OpenProcess.argtypes = [ctypes.c_uint32, ctypes.c_int, ctypes.c_uint32]
k32.VirtualAllocEx.restype = ctypes.c_void_p
k32.VirtualAllocEx.argtypes = [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t,
                               ctypes.c_uint32, ctypes.c_uint32]
k32.VirtualFreeEx.restype = ctypes.c_int
k32.VirtualFreeEx.argtypes = [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t,
                              ctypes.c_uint32]
k32.WriteProcessMemory.restype = ctypes.c_int
k32.WriteProcessMemory.argtypes = [ctypes.c_void_p, ctypes.c_void_p,
                                   ctypes.c_void_p, ctypes.c_size_t,
                                   ctypes.POINTER(ctypes.c_size_t)]
k32.ReadProcessMemory.restype = ctypes.c_int
k32.ReadProcessMemory.argtypes = [ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_void_p, ctypes.c_size_t,
                                  ctypes.POINTER(ctypes.c_size_t)]
k32.CreateRemoteThread.restype = ctypes.c_void_p
k32.CreateRemoteThread.argtypes = [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t,
                                   ctypes.c_void_p, ctypes.c_void_p, ctypes.c_uint32,
                                   ctypes.POINTER(ctypes.c_uint32)]
k32.WaitForSingleObject.restype = ctypes.c_uint32
k32.WaitForSingleObject.argtypes = [ctypes.c_void_p, ctypes.c_uint32]
k32.CloseHandle.restype = ctypes.c_int
k32.CloseHandle.argtypes = [ctypes.c_void_p]


def module_path(pid: int, base: int) -> str:
    psapi = ctypes.windll.psapi
    psapi.GetModuleFileNameExW.restype = ctypes.c_uint32
    psapi.GetModuleFileNameExW.argtypes = [ctypes.c_void_p, ctypes.c_void_p,
                                           ctypes.c_wchar_p, ctypes.c_uint32]
    process = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not process:
        return ""
    try:
        buf = ctypes.create_unicode_buffer(1024)
        if not psapi.GetModuleFileNameExW(
                process, ctypes.c_void_p(base), buf, 1024):
            return ""
        return buf.value
    finally:
        k32.CloseHandle(process)


def find_create_interface(path: str) -> int | None:
    try:
        pe = pefile.PE(path, fast_load=True)
        pe.parse_data_directories(
            directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_EXPORT"]])
    except Exception:
        return None
    exports = getattr(pe, "DIRECTORY_ENTRY_EXPORT", None)
    if exports is None:
        return None
    for symbol in exports.symbols:
        if symbol.name == b"CreateInterface":
            return symbol.address
    return None


def build_stub(name: int, factory: int, result: int) -> bytes:
    code = bytearray()
    code += b"\x55"                        # push rbp
    code += b"\x48\x89\xE5"                # mov rbp, rsp
    code += b"\x48\x83\xE4\xF0"            # and rsp, -16
    code += b"\x48\x83\xEC\x20"            # sub rsp, 0x20
    code += b"\x31\xD2"                    # xor edx, edx
    code += b"\x48\xB9" + struct.pack("<Q", name)    # mov rcx, name
    code += b"\x48\xB8" + struct.pack("<Q", factory) # mov rax, factory
    code += b"\xFF\xD0"                    # call rax
    code += b"\x48\xBA" + struct.pack("<Q", result)  # mov rdx, result
    code += b"\x48\x89\x02"                # mov [rdx], rax
    code += b"\x48\x89\xEC"                # mov rsp, rbp
    code += b"\x5D"                        # pop rbp
    code += b"\x31\xC0"                    # xor eax, eax
    code += b"\xC3"                        # ret
    return bytes(code)


def main() -> int:
    pid = find_pid()
    game = Proc(pid)
    print(f"pid {pid}")
    client = game.mods.get("client.dll")
    engine = game.mods.get("engine.dll")
    if not client or not engine:
        raise SystemExit("client.dll/engine.dll not both loaded")
    print(f"client.dll base=0x{client[0]:X} size=0x{client[1]:X}")
    print(f"engine.dll base=0x{engine[0]:X} size=0x{engine[1]:X}")

    factory_module = None
    factory = None
    for name, base in (("client.dll", client[0]), ("engine.dll", engine[0])):
        path = module_path(pid, base)
        if not path:
            continue
        rva = find_create_interface(path)
        if rva is not None:
            factory_module = name
            factory = base + rva
            print(f"CreateInterface {name}+0x{rva:X} = 0x{factory:X}")
            break
    if factory is None:
        raise SystemExit("CreateInterface export not found")

    process = k32.OpenProcess(
        PROCESS_VM_OPERATION | PROCESS_VM_WRITE | PROCESS_CREATE_THREAD |
        PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not process:
        raise SystemExit(f"OpenProcess failed ({ctypes.get_last_error()})")

    block = k32.VirtualAllocEx(process, None, 0x1000,
                               MEM_COMMIT_RESERVE, PAGE_EXECUTE_READWRITE)
    if not block:
        k32.CloseHandle(process)
        raise SystemExit(f"VirtualAllocEx failed ({ctypes.get_last_error()})")
    try:
        name_address = block
        stub_address = block + 0x200
        result_address = block + 0x300
        stub = build_stub(name_address, factory, result_address)
        written = ctypes.c_size_t()
        payload = INTERFACE + b"\x00"
        ok = k32.WriteProcessMemory(
            process, ctypes.c_void_p(name_address), payload, len(payload),
            ctypes.byref(written))
        ok = ok and k32.WriteProcessMemory(
            process, ctypes.c_void_p(stub_address), stub, len(stub),
            ctypes.byref(written))
        if not ok:
            raise SystemExit(f"WriteProcessMemory failed ({ctypes.get_last_error()})")

        thread = k32.CreateRemoteThread(
            process, None, 0, ctypes.c_void_p(stub_address), None, 0, None)
        if not thread:
            raise SystemExit(f"CreateRemoteThread failed ({ctypes.get_last_error()})")
        try:
            wait = k32.WaitForSingleObject(thread, 5000)
            if wait != WAIT_OBJECT_0:
                raise SystemExit(f"probe thread wait={wait}")
        finally:
            k32.CloseHandle(thread)

        buf = (ctypes.c_char * 8)()
        read = ctypes.c_size_t()
        if not k32.ReadProcessMemory(
                process, ctypes.c_void_p(result_address), buf, 8,
                ctypes.byref(read)):
            raise SystemExit(f"ReadProcessMemory result failed ({ctypes.get_last_error()})")
        predicted = struct.unpack("<Q", buf.raw)[0]
    finally:
        k32.VirtualFreeEx(process, ctypes.c_void_p(block), 0, MEM_RELEASE)
        k32.CloseHandle(process)

    if not predicted:
        raise SystemExit("CreateInterface returned null")

    def rel(pointer: int) -> str:
        module = game.module_of(pointer)
        if module in game.mods:
            return f"{module}+0x{pointer - game.mods[module][0]:X}"
        return module

    print(f"prediction object 0x{predicted:X} ({rel(predicted)})")
    vtable = game.u64(predicted)
    if not vtable:
        raise SystemExit("object vtable unreadable")
    print(f"vtable 0x{vtable:X} ({rel(vtable)})")

    try:
        import capstone
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    except Exception:
        md = None

    for index in range(SLOTS):
        target = game.u64(vtable + index * 8)
        if target is None:
            print(f"slot {index:2d} +0x{index * 8:02X}: unreadable")
            continue
        label = EXPECTED.get(index, "")
        print(f"slot {index:2d} +0x{index * 8:02X}: 0x{target:X} {rel(target)} {label}")
        if md is not None:
            raw = game.rpm(target, 24)
            if raw:
                text = "; ".join(
                    f"{ins.mnemonic} {ins.op_str}".strip()
                    for ins in md.disasm(raw, target))
                print(f"           {text}")

    flags = game.rpm(predicted + 0x0C, 2)
    if flags:
        print(f"object +0x0C word 0x{struct.unpack('<H', flags)[0]:04X}")
    game.close()
    return 0 if predicted else 1


if __name__ == "__main__":
    raise SystemExit(main())
