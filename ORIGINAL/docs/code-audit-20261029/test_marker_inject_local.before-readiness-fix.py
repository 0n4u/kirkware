"""Exercise the exact injection/unload functions in a disposable Python host, not GMod."""
import importlib.util
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location("marker_inject_once", ROOT / "tools/marker_inject_once.py")
module = importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)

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
