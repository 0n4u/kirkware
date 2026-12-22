"""Bounded read-only stability monitor for the user-authorized local GMod test."""
import ctypes
from ctypes import wintypes
from datetime import datetime
import json
from pathlib import Path
import struct
import sys
import time

import psutil

ROOT = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(ROOT / 'tools'))
from probe_game_client_readonly import read_process_bytes

PID = 20636
CREATED = 1793259374.5868511
BASE = 0x1E5DCC00000
OUT = ROOT / 'docs/injection-debug-20261029/live-load/soak.json'
TEMP = Path('%TEMP%/hermes/cache/scratch/injection-debug-20261029/live-temp')


def main():
    process = psutil.Process(PID)
    if process.create_time() != CREATED:
        raise RuntimeError('Target identity changed')
    user32 = ctypes.WinDLL('user32', use_last_error=True)
    callback_type = ctypes.WINFUNCTYPE(wintypes.BOOL, wintypes.HWND, wintypes.LPARAM)
    user32.EnumWindows.argtypes = [callback_type, wintypes.LPARAM]
    user32.GetWindowThreadProcessId.argtypes = [wintypes.HWND, ctypes.POINTER(wintypes.DWORD)]
    user32.GetWindowThreadProcessId.restype = wintypes.DWORD
    user32.SendMessageTimeoutW.argtypes = [wintypes.HWND, wintypes.UINT, wintypes.WPARAM,
                                         wintypes.LPARAM, wintypes.UINT, wintypes.UINT,
                                         ctypes.POINTER(ctypes.c_size_t)]
    user32.SendMessageTimeoutW.restype = wintypes.LPARAM
    windows = []

    @callback_type
    def collect(hwnd, _):
        pid = wintypes.DWORD()
        user32.GetWindowThreadProcessId(hwnd, ctypes.byref(pid))
        if pid.value == PID and user32.IsWindowVisible(hwnd):
            windows.append(hwnd)
        return True

    user32.EnumWindows(collect, 0)
    if len(windows) != 1:
        raise RuntimeError(f'Expected one main window, found {len(windows)}')
    started = time.monotonic()
    samples = []
    failures = []
    for _ in range(25):
        sample = {'time': datetime.now().astimezone().isoformat(),
                  'elapsed_seconds': round(time.monotonic() - started, 3)}
        try:
            sample['identity_ok'] = process.create_time() == CREATED
            sample['alive'] = process.is_running()
            response = ctypes.c_size_t()
            sample['window_responsive'] = bool(user32.SendMessageTimeoutW(
                windows[0], 0, 0, 0, 0x3, 1000, ctypes.byref(response)))
            sample['payload_ready'] = read_process_bytes(PID, BASE + 0x7D4A64, 1)[0]
            sample['renderer_hook_flag'] = struct.unpack('<I', read_process_bytes(PID, BASE + 0xB6BB48, 4))[0]
            sample['cpu_seconds'] = round(process.cpu_times().user + process.cpu_times().system, 3)
            sample['rss_bytes'] = process.memory_info().rss
            sample['new_error_log_bytes'] = {
                name: (TEMP / name).stat().st_size if (TEMP / name).exists() else 0
                for name in ['kirkware-injection-errors.log', 'kirkware-hook-failures.log']}
            sample['ok'] = (sample['identity_ok'] and sample['alive'] and sample['window_responsive']
                            and sample['payload_ready'] == 1 and sample['renderer_hook_flag'] == 1
                            and not any(sample['new_error_log_bytes'].values()))
        except (OSError, psutil.Error, ValueError) as exc:
            sample['ok'] = False
            sample['error'] = str(exc)
        samples.append(sample)
        if not sample['ok']:
            failures.append(sample)
        report = {'pid': PID, 'created': CREATED, 'scope': 'read-only, private/local map, default-disabled gameplay features',
                  'complete': len(samples) == 25, 'samples': samples, 'failure_count': len(failures),
                  'observed_duration_seconds': round(time.monotonic() - started, 3)}
        OUT.write_text(json.dumps(report, indent=2) + '\n', encoding='utf-8')
        print(json.dumps(sample), flush=True)
        if failures:
            return 1
        if len(samples) != 25:
            time.sleep(5)
    print(f'PASS {len(samples)} samples, {report["observed_duration_seconds"]} seconds, no monitored errors', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
