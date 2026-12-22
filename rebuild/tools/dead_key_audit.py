#!/usr/bin/env python3
"""Audit which config keys the payload actually reads.

The feature matrix used to report a consumer for all 451 schema keys because it
searched for the key as a bare string literal and the first hit was always
`source/payload/config/native_schema.hpp`, a declaration file. A key that is
declared, defaulted and drawn in the menu but never fetched by a kernel
therefore looked implemented. Two Aimbot smoothing sliders stayed dead that way
while their ledger rows carried a live proof.

This tool answers the harder question: does a runtime read site exist for the
key? It scans the payload for the read shapes the runtime uses and lists the
keys that never appear in one.

    python tools/dead_key_audit.py             # report to stdout
    python tools/dead_key_audit.py --check     # fail if the CSV is stale
    python tools/dead_key_audit.py --write     # rewrite the CSV

The checked-in ledger is parity/dead-keys.csv. A key listed there with the
`pending` state is a feature the payload does not implement yet; a key listed
with `ui-owned`, `blocked` or `unsupported` is a deliberate decision recorded
in parity/feature_dispositions.json.
"""
from __future__ import annotations

import argparse
import csv
import io
import json
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import read_shapes as rs  # noqa: E402

ROOT = rs.ROOT
SCHEMA = ROOT / "source" / "core" / "kirkware_config_schema.hpp"
DISPOSITIONS = ROOT / "parity" / "feature_dispositions.json"
OUTPUT = ROOT / "parity" / "dead-keys.csv"

# Disposition kinds that explain a key without a runtime read site.
EXPLAINING = {"ui-owned", "blocked", "unsupported"}


def schema_keys() -> list[tuple[str, str]]:
    text = SCHEMA.read_text(encoding="utf-8", errors="replace")
    body = text.split('R"kirkware_SCHEMA(', 1)[1].split(")kirkware_SCHEMA", 1)[0]
    return re.findall(r"^([bifsmc])\s+(\w+)\s*$", body, re.M)


def load_dispositions() -> dict[str, dict]:
    if not DISPOSITIONS.exists():
        return {}
    return json.loads(DISPOSITIONS.read_text(encoding="utf-8"))


def tab_of(key: str) -> str:
    """Tab name from the key prefix, for the backlog listing."""
    for prefix, tab in (
        ("esp_player", "players"),
        ("esp_other", "players"),
        ("esp_", "players"),
        ("chams_", "players"),
        ("legit_", "aimbot"),
        ("rage_", "general"),
        ("misc_", "misc"),
        ("exploits_", "exploits"),
        ("playerlist_", "players"),
        ("menu_", "menu"),
        ("entities_", "entities"),
    ):
        if key.startswith(prefix):
            return tab
    return "misc"


def audit() -> tuple[list[dict], dict[str, int]]:
    schema = schema_keys()
    sites = rs.read_sites(rs.payload_sources())
    consuming = rs.classify(sites)
    dispositions = load_dispositions()

    rows: list[dict] = []
    counts = {"schema": len(schema), "read": 0, "pending": 0, "explained": 0}
    for kind, key in schema:
        if key in consuming:
            counts["read"] += 1
            continue
        disposition = dispositions.get(key, {}).get("disposition", "")
        if disposition in EXPLAINING:
            counts["explained"] += 1
            state = disposition
            reason = dispositions.get(key, {}).get("reason", "")
        else:
            counts["pending"] += 1
            state = "pending"
            reason = "no runtime read site; feature not implemented"
        rows.append({
            "key": key,
            "type": kind,
            "tab": tab_of(key),
            "state": state,
            "reason": reason,
        })
    return rows, counts


def render_csv(rows: list[dict]) -> str:
    buffer = io.StringIO()
    writer = csv.DictWriter(buffer, fieldnames=["key", "type", "tab", "state", "reason"],
                            lineterminator="\n")
    writer.writeheader()
    for row in rows:
        writer.writerow(row)
    return buffer.getvalue()


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--write", action="store_true", help="write parity/dead-keys.csv")
    ap.add_argument("--check", action="store_true", help="fail if the CSV is stale")
    ap.add_argument("--json", help="write the report as JSON")
    args = ap.parse_args()

    rows, counts = audit()
    text = render_csv(rows)

    if args.json:
        Path(args.json).write_text(json.dumps(
            {"counts": counts, "dead": rows}, indent=2), encoding="utf-8")
    if args.write:
        OUTPUT.write_text(text, encoding="utf-8")

    print(f"schema keys        : {counts['schema']}")
    print(f"read at runtime    : {counts['read']}")
    print(f"explained          : {counts['explained']}")
    print(f"pending (unread)   : {counts['pending']}")
    for row in rows:
        if row["state"] == "pending":
            print(f"  {row['type']} {row['key']}")

    if args.check:
        if not OUTPUT.exists():
            print("parity/dead-keys.csv is missing")
            return 1
        current = OUTPUT.read_text(encoding="utf-8")
        if current != text:
            print("parity/dead-keys.csv is stale; run tools/dead_key_audit.py --write")
            return 1
        print("parity/dead-keys.csv is current")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
