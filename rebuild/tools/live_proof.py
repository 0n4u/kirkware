#!/usr/bin/env python3
"""H2 release proof: inject, scripted sweep, artifacts, clean unload.

One command produces trial-readiness/evidence/live/<timestamp>_release/ with:
  - manifest.json      step list, log deltas, unload proof, pass/fail
  - proof.txt          human-readable transcript
  - kw-debug.log       payload log copied after the sweep
  - kw-hook-telemetry.log / kw-unload-trace.log when present
  - shot-map.png       game frame after the sweep
  - shot-menu.png      menu opened with Insert

The sweep is deliberately read-only except for a watermark set/get round trip;
it exercises the diagnostic surface that proves the recovered subsystems are
alive without moving the player or changing combat state.

    python tools/live_proof.py                 # relaunch + inject + sweep + unload
    python tools/live_proof.py --no-launch     # use the running injected game
    python tools/live_proof.py --keep-running  # skip the unload step
"""
from __future__ import annotations

import argparse
import ctypes
import ctypes.wintypes as wt
import json
import os
import shutil
import subprocess
import sys
import time
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PY = ROOT / ".venv" / "Scripts" / "python.exe"
TEMP = Path(os.environ.get("TEMP", "."))
PROCESS = "gmod_win64.exe"
DLL = ROOT / "build" / "payload-menu" / "libkirkware_payload.dll"

kernel32 = ctypes.windll.kernel32
psapi = ctypes.windll.psapi
PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010

SWEEP = [
    ("diag features", "kw diag features", 1.6),
    ("diag safemode", "kw diag safemode", 1.0),
    ("diag players", "kw diag players", 1.0),
    ("diag feed", "kw diag feed", 1.0),
    ("diag perf", "kw diag perf", 1.2),
    ("get watermark", "kw get menu_watermark", 0.8),
    ("set watermark", "kw set menu_watermark 1", 0.8),
    ("get watermark again", "kw get menu_watermark", 0.8),
]

LOG_FILES = [
    "kw-debug.log",
    "kw-hook-telemetry.log",
    "kw-unload-trace.log",
    "kw-hook-crash.log",
]


def now_stamp() -> str:
    return datetime.now().strftime("%Y-%m-%d_%H%M")


def window_pid() -> int:
    out = subprocess.run(
        [str(PY), str(ROOT / "tools" / "input_probe.py"), "window", "Garry's Mod"],
        capture_output=True, text=True, timeout=30, check=False)
    parts = out.stdout.split()
    if len(parts) >= 2 and parts[1].isdigit():
        return int(parts[1])
    return 0


def modules(pid: int) -> list[str]:
    handle = kernel32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not handle:
        return []
    try:
        buf = (ctypes.c_void_p * 2048)()
        need = ctypes.c_size_t()
        if not psapi.EnumProcessModulesEx(handle, buf, ctypes.sizeof(buf),
                                          ctypes.byref(need), 3):
            return []
        names = []
        for i in range(need.value // ctypes.sizeof(ctypes.c_void_p)):
            name = ctypes.create_unicode_buffer(260)
            psapi.GetModuleBaseNameW(handle, ctypes.c_void_p(buf[i]), name, 260)
            names.append(name.value.lower())
        return names
    finally:
        kernel32.CloseHandle(handle)


def alive(pid: int) -> bool:
    handle = kernel32.OpenProcess(PROCESS_QUERY_INFORMATION, False, pid)
    if not handle:
        return False
    code = ctypes.c_ulong()
    ok = kernel32.GetExitCodeProcess(handle, ctypes.byref(code))
    kernel32.CloseHandle(handle)
    return bool(ok) and code.value == 259  # STILL_ACTIVE


def send(command: str, wait: float) -> None:
    target = TEMP / "kw-console.txt"
    done = TEMP / "kw-console.txt.done"
    stamp = time.time()
    target.write_text(command + "\n", encoding="utf-8")
    deadline = time.time() + max(wait, 0.2)
    while time.time() < deadline:
        try:
            if done.exists() and done.stat().st_mtime >= stamp - 0.05:
                break
        except OSError:
            pass
        time.sleep(0.1)
    time.sleep(wait)


def log_size() -> int:
    try:
        return (TEMP / "kw-debug.log").stat().st_size
    except OSError:
        return 0


def log_since(offset: int, limit: int = 4000) -> str:
    path = TEMP / "kw-debug.log"
    try:
        data = path.read_bytes()
    except OSError:
        return ""
    chunk = data[offset:offset + limit]
    return chunk.decode("utf-8", "replace")


def capture(path: Path) -> bool:
    out = subprocess.run(
        [str(PY), str(ROOT / "tools" / "input_probe.py"), "capture", str(path)],
        capture_output=True, text=True, timeout=30, check=False)
    return out.returncode == 0 and path.exists()


def press(vk: int) -> None:
    subprocess.run([str(PY), str(ROOT / "tools" / "input_probe.py"), "key", str(vk)],
                   capture_output=True, text=True, timeout=20, check=False)


def launch_and_inject() -> int:
    bash = shutil.which("bash") or r"C:\Program Files\Git\bin\bash.exe"
    result = subprocess.run(
        [bash, "-lc", f"cd '{ROOT.as_posix()}' && ./scripts/relaunch_and_inject.sh"],
        capture_output=True, text=True, timeout=300, check=False)
    print(result.stdout.strip().splitlines()[-1] if result.stdout.strip() else "launch failed")
    if result.returncode != 0:
        print(result.stderr[-800:])
        return 0
    return window_pid()


def main(argv: list[str]) -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", help="evidence directory (default timestamped)")
    ap.add_argument("--no-launch", action="store_true", help="use the running game")
    ap.add_argument("--keep-running", action="store_true", help="skip unload")
    ap.add_argument("--label", default="release", help="folder suffix")
    args = ap.parse_args(argv[1:])

    out = Path(args.out) if args.out else (
        ROOT / "trial-readiness" / "evidence" / "live" / f"{now_stamp()}_{args.label}")
    out.mkdir(parents=True, exist_ok=True)
    (out / "shots").mkdir(exist_ok=True)

    pid = 0 if args.no_launch else launch_and_inject()
    if not pid:
        pid = window_pid()
    if not pid:
        print("error: no Garry's Mod window")
        return 2

    deadline = time.time() + 30
    while time.time() < deadline:
        if any("kirkware" in name for name in modules(pid)):
            break
        time.sleep(0.5)
    loaded = any("kirkware" in name for name in modules(pid))
    if not loaded:
        print(f"error: payload not loaded in pid {pid}")
        return 3

    send("map gm_construct", 24.0)
    time.sleep(2.0)

    manifest = {
        "started": datetime.now(timezone.utc).isoformat(),
        "pid": pid,
        "label": args.label,
        "steps": [],
        "shots": [],
        "logs": [],
        "unload": {},
    }
    proof = [f"H2 live proof {manifest['started']}", f"pid {pid}", ""]

    for name, command, wait in SWEEP:
        before = log_size()
        send(command, wait)
        delta = log_since(before, 6000).strip()
        row = {"step": name, "command": command, "log": delta[-3000:]}
        manifest["steps"].append(row)
        proof.append(f"## {name}")
        proof.append(f"$ {command}")
        proof.append(delta if delta else "(no new log lines)")
        proof.append("")

    map_shot = out / "shots" / "shot-map.png"
    if capture(map_shot):
        manifest["shots"].append(str(map_shot.relative_to(out)))
    press(0x2D)  # VK_INSERT
    time.sleep(1.2)
    menu_shot = out / "shots" / "shot-menu.png"
    if capture(menu_shot):
        manifest["shots"].append(str(menu_shot.relative_to(out)))
    press(0x2D)
    time.sleep(0.5)

    # M14 capture-preview round trip: trigger a real engine screenshot, confirm
    # the payload decoded it into a D3D9 texture, then restore the checkbox so
    # the next run starts from the default. This is the only step that writes
    # to the game's screenshots folder; it changes no gameplay state.
    preview_before = log_size()
    send("kw set misc_screengrab_notify 1", 0.8)
    send("kw set misc_screengrab_preview 1", 0.8)
    send("jpeg", 3.5)
    preview_log = log_since(preview_before, 12000)
    send("kw set misc_screengrab_preview 0", 0.8)
    manifest["preview"] = preview_log[-3000:]
    proof.append("## capture preview")
    proof.append(preview_log if preview_log else "(no new log lines)")
    proof.append("")

    feed_step = next((step for step in manifest["steps"] if step["step"] == "diag feed"), {})
    feed_log = feed_step.get("log", "")
    manifest["checks"] = {
        "feed_ping": "ping=" in feed_log and "have=1" in feed_log,
        "preview_texture": "capture preview '" in preview_log and "texture=1" in preview_log,
    }

    for name in LOG_FILES:
        src = TEMP / name
        if src.exists():
            dst = out / name
            shutil.copy2(src, dst)
            manifest["logs"].append(str(dst.relative_to(out)))

    crash = TEMP / "kw-hook-crash.log"
    manifest["crash_log"] = crash.exists()

    if not args.keep_running:
        unload = subprocess.run(
            [str(PY), str(ROOT / "tools" / "unload_kirkware.py"), "--pid", str(pid), "--wait", "8"],
            capture_output=True, text=True, timeout=60, check=False)
        manifest["unload"]["tool"] = unload.stdout.strip()
        manifest["unload"]["returncode"] = unload.returncode
        time.sleep(6.0)
        manifest["unload"]["process_alive"] = alive(pid)
        manifest["unload"]["module_loaded"] = any(
            "kirkware" in name for name in modules(pid))
        proof.append("## unload")
        proof.append(unload.stdout.strip() or "(no output)")
        proof.append(f"alive={manifest['unload']['process_alive']} "
                     f"module_loaded={manifest['unload']['module_loaded']}")

    manifest["finished"] = datetime.now(timezone.utc).isoformat()
    manifest["result"] = (
        "pass" if not manifest.get("crash_log")
        and all(manifest.get("checks", {}).values())
        and (args.keep_running or (manifest["unload"].get("process_alive")
                                   and not manifest["unload"].get("module_loaded")))
        else "fail")
    (out / "manifest.json").write_text(json.dumps(manifest, indent=2), encoding="utf-8")
    (out / "proof.txt").write_text("\n".join(proof) + "\n", encoding="utf-8")
    print(f"{manifest['result']}: {out}")
    print(f"steps={len(manifest['steps'])} shots={len(manifest['shots'])} "
          f"crash_log={manifest['crash_log']}")
    return 0 if manifest["result"] == "pass" else 1


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
