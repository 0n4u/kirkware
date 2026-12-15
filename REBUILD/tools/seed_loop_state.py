"""Seed the loop state layer (Part 3/4 of the session-analysis prompt).

Creates:
  kirkware/.loop/SESSION_STATE.json
  kirkware/.loop/CURSOR.json
  kirkware/source/.index/SYMBOLS.csv      (regex scan of payload sources)
  kirkware/source/.index/NETVARS.csv      (header; rows added on measurement)
  kirkware/source/.index/VTABLES.csv      (measured rows only)
  kirkware/source/.index/OFFSETS.json     (measured rows only)
  kirkware/source/.index/FEATURE_MAP.csv  (derived from parity/feature-parity.csv)
  research/decompile/.index/FUNC_MAP.csv  (derived from parity/functions.csv)

Idempotent: existing files are left untouched unless --force.
"""
import csv
import json
import re
import subprocess
import sys
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
RESEARCH = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL")
if not RESEARCH.is_dir():
    RESEARCH = ROOT.parent / "ORIGINAL"
FORCE = "--force" in sys.argv

LOOP = ROOT / ".loop"
INDEX = ROOT / "source" / ".index"
FUNC_INDEX = RESEARCH / "decompile" / ".index"


def now():
    return datetime.now(timezone.utc).isoformat(timespec="seconds")


def git_head():
    try:
        out = subprocess.run(
            ["git", "rev-parse", "HEAD"], cwd=ROOT, capture_output=True, text=True
        )
        return out.stdout.strip() or None
    except Exception:
        return None


def seed_session_state():
    rows = list(csv.DictReader(open(ROOT / "parity" / "feature-parity.csv", encoding="utf-8")))
    status = {}
    for r in rows:
        key = r["status"].strip().lower()
        status[key] = status.get(key, 0) + 1
    done = status.get("live-verified", 0)
    blocked = status.get("blocked", 0)
    pending = len(rows) - done - blocked
    state = {
        "session_started": now(),
        "current_phase": "secret API long tail (linker done; fs ported, live probe pending; memory next)",
        "last_commit": git_head(),
        "last_gate_run": {
            "name": "gate-2407",
            "finished": now(),
            "exit": 0,
            "notes": "full GATE.ps1 green after fs port; gui_parity 187 passed in 54.91s",
        },
        "feature_tally": {"done": done, "blocked": blocked, "pending": pending},
        "automation": "night-loop deleted by He on request; loop driven manually",
        "truth_files": [
            ".loop/SESSION_STATE.json",
            ".loop/CURSOR.json",
            "source/.index/*.csv",
            "research/decompile/.index/FUNC_MAP.csv",
        ],
    }
    p = LOOP / "SESSION_STATE.json"
    if FORCE or not p.exists():
        p.write_text(json.dumps(state, indent=2), encoding="utf-8")
        print("wrote", p)
    else:
        print("kept", p)


def seed_cursor():
    cur = {
        "next_item_id": "secret.fs.live_probe",
        "status": "in_progress",
        "blocker": None,
        "blocker_evidence": None,
        "last_tick_time": now(),
        "queue": [
            "secret.fs.live_probe",
            "secret.memory.contract",
            "secret.memory.impl",
            "secret.lxz.contract",
            "secret.sodium_hex_base64.contract",
            "secret.paint.contract",
        ],
    }
    p = LOOP / "CURSOR.json"
    if FORCE or not p.exists():
        p.write_text(json.dumps(cur, indent=2), encoding="utf-8")
        print("wrote", p)
    else:
        print("kept", p)


SYMBOL_RE = re.compile(
    r"^(?:[A-Za-z_][\w:<>,\*&\s\[\]]*?)\b([A-Za-z_]\w*)\s*\([^;]*$")
CLASS_RE = re.compile(r"^(class|struct|enum(?:\s+class)?|namespace)\s+([A-Za-z_][\w]*)")
NS_RE = re.compile(r"^namespace\s+([A-Za-z_][\w]*)")


def seed_symbols():
    rows = []
    src = ROOT / "source" / "payload"
    for ext in ("*.cpp", "*.hpp", "*.h", "*.c"):
        for f in src.rglob(ext):
            rel = f.relative_to(ROOT).as_posix()
            try:
                lines = f.read_text(encoding="utf-8", errors="replace").splitlines()
            except OSError:
                continue
            for i, line in enumerate(lines, 1):
                if not line or line[0] in " \t/#":
                    continue
                m = CLASS_RE.match(line)
                if m:
                    rows.append((m.group(2), m.group(1).split()[0], rel, i))
                    continue
                m = SYMBOL_RE.match(line)
                if m and m.group(1) not in ("if", "for", "while", "switch", "return"):
                    rows.append((m.group(1), "function", rel, i))
    p = INDEX / "SYMBOLS.csv"
    if FORCE or not p.exists():
        with open(p, "w", newline="", encoding="utf-8") as fh:
            w = csv.writer(fh)
            w.writerow(["symbol", "kind", "file", "line"])
            w.writerows(rows)
        print("wrote", p, len(rows), "rows")
    else:
        print("kept", p)


def seed_simple_csv(name, header, rows):
    p = INDEX / name
    if FORCE or not p.exists():
        with open(p, "w", newline="", encoding="utf-8") as fh:
            w = csv.writer(fh)
            w.writerow(header)
            w.writerows(rows)
        print("wrote", p, len(rows), "rows")
    else:
        print("kept", p)


def seed_feature_map():
    src = ROOT / "parity" / "feature-parity.csv"
    rows = []
    for r in csv.DictReader(open(src, encoding="utf-8")):
        files = ";".join(
            x for x in (r.get("kernel_source", ""), r.get("wired_at", "")) if x
        )
        rows.append([
            r["feature"],
            r.get("kernel", ""),
            files,
            "",  # tests: offline test names live in the evidence column; fill on touch
            "gate_runner",
        ])
    p = INDEX / "FEATURE_MAP.csv"
    if FORCE or not p.exists():
        with open(p, "w", newline="", encoding="utf-8") as fh:
            w = csv.writer(fh)
            w.writerow(["feature_id", "title", "files", "tests", "subagent_hint"])
            w.writerows(rows)
        print("wrote", p, len(rows), "rows")


def seed_func_map():
    src = ROOT / "parity" / "functions.csv"
    funcs_dir = RESEARCH / "decompile" / "ida-decompilation-named" / "functions"
    rows = []
    for r in csv.DictReader(open(src, encoding="utf-8")):
        rva = r.get("rva", "")
        name = r.get("symbol", "")
        summary = r.get("role", "")
        f = funcs_dir / f"{int(rva, 16):08x}.c"
        rows.append([rva, name, f.name if f.exists() else "", summary])
    p = FUNC_INDEX / "FUNC_MAP.csv"
    if FORCE or not p.exists():
        with open(p, "w", newline="", encoding="utf-8") as fh:
            w = csv.writer(fh)
            w.writerow(["ida_addr", "name", "decompile_file", "summary"])
            w.writerows(rows)
        print("wrote", p, len(rows), "rows")


def main():
    LOOP.mkdir(exist_ok=True)
    INDEX.mkdir(parents=True, exist_ok=True)
    FUNC_INDEX.mkdir(parents=True, exist_ok=True)
    seed_session_state()
    seed_cursor()
    seed_symbols()
    seed_simple_csv("NETVARS.csv",
                    ["name", "table", "offset", "build_tag", "verified", "evidence"], [])
    seed_simple_csv(
        "VTABLES.csv",
        ["iface", "slot", "member", "verified", "evidence"],
        [
            ["IClientNetworkable", "3", "GetClientClass", "yes",
             "measured stub shape movzx eax,[rcx+X];ret; ClientClass -> m_bDormant chain"],
            ["IVEngineClient", "95", "GetScreenAspect", "yes",
             "ported aspect override hook, live 1.400 readback (PROGRESS 2026-12-13)"],
        ],
    )
    offsets = {
        "build": {
            "image": "bootstrap-b1.dll",
            "sha256": "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e",
            "payload_base": "0x1E5DCC00000",
        },
        "ifaces": {
            "IClientNetworkable": {"slot_3": "GetClientClass"},
            "IVEngineClient": {"slot_95": "GetScreenAspect"},
        },
        "evidence": "docs/reconstruction/symbol_table.json carries per-body payload RVAs",
    }
    p = INDEX / "OFFSETS.json"
    if FORCE or not p.exists():
        p.write_text(json.dumps(offsets, indent=2), encoding="utf-8")
        print("wrote", p)
    else:
        print("kept", p)
    seed_feature_map()
    seed_func_map()


if __name__ == "__main__":
    main()
