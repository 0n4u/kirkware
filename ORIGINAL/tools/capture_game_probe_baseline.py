"""Record the exact before-state for a bounded GMod marker-DLL probe.

Read-only for game/process/config; writes one JSON report under new/logs.
"""
import hashlib
import json
from datetime import datetime
from pathlib import Path

import psutil

ROOT = Path(__file__).resolve().parents[1]
GAME_EXE = Path("C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/bin/win64/gmod.exe")
CFG = GAME_EXE.parents[2] / "garrysmod/cfg"
DLL = ROOT / "build/kirkware_test.dll"
EXPECTED_DLL_SHA256 = "34c523ab3e72c04c628f7a4c2627e75202ed7dd56822f2ab5d0fc9f4c1513cdb"
MARKERS = ("dll_load_marker.txt", "dll_modules.txt", "dll_export_test.txt", "dll_unload_marker.txt")


def sha256(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main() -> int:
    if not DLL.is_file() or sha256(DLL) != EXPECTED_DLL_SHA256:
        raise RuntimeError("test DLL missing or changed; refuse a stale baseline")
    candidates = []
    for p in psutil.process_iter(["name", "exe", "cmdline", "create_time"]):
        try:
            if (p.info["name"] or "").lower() != "gmod.exe":
                continue
            command = p.info["cmdline"] or []
            if Path(p.info["exe"] or "").resolve() == GAME_EXE.resolve() and not any(
                    arg.startswith("--type=") for arg in command):
                candidates.append(p)
        except (psutil.AccessDenied, psutil.NoSuchProcess):
            continue
    if len(candidates) != 1:
        raise RuntimeError(f"expected exactly one main GMod PID, found {len(candidates)}")
    p = candidates[0]
    markers = {}
    for name in MARKERS:
        marker = ROOT / "logs" / name
        markers[name] = {"exists": marker.is_file()}
        if marker.is_file():
            markers[name].update(sha256=sha256(marker), mtime_ns=marker.stat().st_mtime_ns)
    cfg = {f.relative_to(CFG).as_posix(): sha256(f) for f in CFG.rglob("*") if f.is_file()}
    report = {
        "captured_at": datetime.now().astimezone().isoformat(),
        "pid": p.pid, "process_create_time": p.info["create_time"],
        "exe": p.info["exe"], "command_line": p.info["cmdline"],
        "probe_dll_sha256": sha256(DLL), "markers": markers,
        "game_cfg_sha256": cfg,
        "note": "Before-state only; does not authorize an injection or loader run.",
    }
    dest = ROOT / "logs/gmod_probe_baseline.json"
    dest.parent.mkdir(exist_ok=True)
    dest.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"baseline={dest} pid={p.pid} cfg_files={len(cfg)} "
          f"markers_present={sum(v['exists'] for v in markers.values())}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
