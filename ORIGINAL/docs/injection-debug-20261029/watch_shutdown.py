"""Observe the normal shutdown of the exact game process; never terminate it."""
import ctypes
from ctypes import wintypes
from datetime import datetime
import json
from pathlib import Path

import psutil

pid = 20636
expected = 1793259374.5868511
out = Path('docs/injection-debug-20261029/live-load/shutdown.json')
assert psutil.Process(pid).create_time() == expected
kernel32 = ctypes.WinDLL('kernel32', use_last_error=True)
kernel32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
kernel32.OpenProcess.restype = wintypes.HANDLE
kernel32.WaitForSingleObject.argtypes = [wintypes.HANDLE, wintypes.DWORD]
kernel32.WaitForSingleObject.restype = wintypes.DWORD
kernel32.GetExitCodeProcess.argtypes = [wintypes.HANDLE, ctypes.POINTER(wintypes.DWORD)]
kernel32.CloseHandle.argtypes = [wintypes.HANDLE]
handle = kernel32.OpenProcess(0x1000 | 0x100000, False, pid)
if not handle:
    raise ctypes.WinError(ctypes.get_last_error())
print('READY: observing normal console-driven shutdown; no termination API', flush=True)
try:
    wait = kernel32.WaitForSingleObject(handle, 90000)
    code = wintypes.DWORD()
    read = bool(kernel32.GetExitCodeProcess(handle, ctypes.byref(code)))
    report = {'pid': pid, 'time': datetime.now().astimezone().isoformat(),
              'wait': wait, 'exit_code_query_ok': read, 'exit_code': code.value,
              'normal_exit_zero': wait == 0 and read and code.value == 0,
              'termination_requested_by_monitor': False}
    out.write_text(json.dumps(report, indent=2) + '\n', encoding='utf-8')
    print(json.dumps(report, indent=2), flush=True)
finally:
    kernel32.CloseHandle(handle)
raise SystemExit(0 if report['normal_exit_zero'] else 1)
