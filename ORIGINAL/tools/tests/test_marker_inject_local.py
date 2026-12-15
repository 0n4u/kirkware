"""Exercise the exact injection/unload functions in a disposable Python host, not GMod."""
import importlib.util
from pathlib import Path
import subprocess
import sys
import time

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location("marker_inject_once", ROOT / "tools/marker_inject_once.py")
module = importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)


def test_marker_injects_into_disposable_initialized_host():
    child = subprocess.Popen([sys.executable, "-B", "-c", "import time;time.sleep(45)"],
                             cwd=ROOT, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    try:
        h = module.K32.OpenProcess(0x1000, False, child.pid)
        if not h:
            module.fail("OpenProcess(disposable host)")
        try:
            born = module.created_filetime(h)
        finally:
            module.K32.CloseHandle(h)
        print(f"DISPOSABLE_HOST pid={child.pid} created={born}", flush=True)
        deadline = time.monotonic() + 5
        while True:
            if child.poll() is not None:
                raise RuntimeError(f"disposable host exited during startup: {child.returncode}")
            try:
                ready = any(name == 'kernel32.dll' for name, *_ in module.modules(child.pid))
            except module.ProbeError as error:
                message = str(error)
                transient_startup = ('Module32FirstW failed Win32=18' in message or
                                     'CreateToolhelp32Snapshot(modules) failed Win32=299' in message or
                                     'CreateToolhelp32Snapshot(modules) failed Win32=24' in message)
                if not transient_startup:
                    raise
                ready = False
            if ready:
                break
            if time.monotonic() >= deadline:
                raise RuntimeError("disposable host did not initialize kernel32 within 5 seconds")
            time.sleep(0.05)
        module.inject(child.pid, born)
        if child.poll() is not None:
            raise RuntimeError(f"disposable host exited unexpectedly: {child.returncode}")
        text = (ROOT / "logs/dll_load_marker.txt").read_text()
        if f"PID={child.pid}" not in text:
            raise RuntimeError("attach marker does not belong to disposable host")
        print("LOCAL_REMOTE_LOAD_UNLOAD_PASS (not a GMod test)", flush=True)
    finally:
        child.terminate()
        try:
            child.wait(timeout=5)
        except subprocess.TimeoutExpired:
            child.kill()
            child.wait(timeout=5)

