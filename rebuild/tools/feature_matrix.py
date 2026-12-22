#!/usr/bin/env python3
"""Generate research/reconstruction/FEATURE_MATRIX.md from the live config surface.

Inputs:
  source/core/kirkware_config_schema.hpp   the 451-key native schema
  parity/contract.json                     recovered widget catalog
  source/payload/**                        runtime consumers
  parity/feature-parity.csv                live proof rows
  parity/feature_dispositions.json         explicit UI-owned/blocked/unsupported

The matrix is deterministic: the checked-in markdown must equal the generator
output, and tests/gui_parity/test_feature_matrix.py enforces that every
functional key has either a runtime consumer or an explicit disposition.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
import struct
import sys
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import read_shapes  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
SCHEMA = ROOT / "source" / "core" / "kirkware_config_schema.hpp"
CONTRACT = ROOT / "parity" / "contract.json"
EXTENSIONS = ROOT / "source" / "payload" / "menu" / "feature_extensions.hpp"
PARITY_CSV = ROOT / "parity" / "feature-parity.csv"
DISPOSITIONS = ROOT / "parity" / "feature_dispositions.json"
DEAD_KEYS = ROOT / "parity" / "dead-keys.csv"
OUTPUT = ROOT.parent / "research" / "reconstruction" / "FEATURE_MATRIX.md"

# Files that only declare defaults or recovered menu metadata. A key appearing
# here is not a runtime consumer.
DEFINITION_FILES = set(read_shapes.DEFINITION_FILES)

TYPE_NAMES = {
    "b": "bool",
    "i": "int",
    "f": "float",
    "s": "string",
    "m": "multi",
    "c": "color",
}


@dataclass
class Row:
    key: str
    type_name: str
    tab: str
    group: str
    label: str
    default: str
    consumer: str
    effect: str
    proof: str
    status: str
    disposition: str = ""


def read_text(path: Path) -> str:
    return path.read_text(encoding="utf-8", errors="replace")


def load_schema() -> list[tuple[str, str]]:
    text = read_text(SCHEMA)
    marker = 'R"kirkware_SCHEMA('
    body = text.split(marker, 1)[1].split(")kirkware_SCHEMA", 1)[0]
    rows = re.findall(r"^([bifsmc])\s+(\w+)\s*$", body, re.M)
    if len(rows) != 451:
        raise SystemExit(f"schema has {len(rows)} entries, expected 451")
    return rows


def compact_float(value: float) -> str:
    return f"{value:.6g}"


def load_defaults() -> dict[str, str]:
    defaults: dict[str, str] = {}
    scalar = read_text(ROOT / "source/payload/config/scalar_defaults.hpp")
    for key, kind, bits_text in re.findall(
        r'\{"(\w+)",\s*ScalarKind::(\w+),\s*0x([0-9a-fA-F]+)u\}', scalar
    ):
        bits = int(bits_text, 16)
        if kind == "Float":
            defaults[key] = compact_float(struct.unpack("<f", struct.pack("<I", bits))[0])
        elif kind == "Byte":
            defaults[key] = str(bits & 0xFF)
        else:
            defaults[key] = str(bits)
    strings = read_text(ROOT / "source/payload/config/text_option_defaults.hpp")
    for key, value in re.findall(r'\{"(\w+)",\s*"((?:[^"\\]|\\.)*)"\}', strings):
        defaults[key] = value
    options: dict[str, list[int]] = {}
    for key, option, enabled in re.findall(
        r'\{"(\w+)",\s*(-?\d+),\s*(\d+)\}', strings
    ):
        if enabled != "0":
            options.setdefault(key, []).append(int(option))
    for key, chosen in options.items():
        defaults[key] = "[" + ",".join(str(v) for v in sorted(chosen)) + "]"
    return defaults


def load_contract() -> dict[str, dict]:
    data = json.loads(read_text(CONTRACT))
    out: dict[str, dict] = {}
    for widget in data.get("widgets", []):
        config_key = widget.get("config_key") or {}
        key = config_key.get("value") if isinstance(config_key, dict) else None
        if not key or key in out:
            continue
        default = widget.get("default") or {}
        default_value = default.get("value")
        if default_value is None:
            default_value = default.get("data_type", "")
        out[key] = {
            "tab": widget.get("tab", ""),
            "group": widget.get("group", ""),
            "label": widget.get("display_label") or widget.get("label") or "",
            "type": default.get("data_type", ""),
            "default": default_value,
        }
    # The extension groups carry the controls for the features the recovered
    # contract has no widget for; they fill the remaining gaps.
    for key, entry in load_extensions().items():
        if key in out:
            continue
        out[key] = entry
    return out


TAB_NAMES = ["legit", "rage", "players", "entities", "exploits", "misc", "lua",
             "logger", "playerlist", "theme"]


def load_extensions() -> dict[str, dict]:
    """Menu controls that live outside the recovered contract.

    source/payload/menu/feature_extensions.hpp holds the groups that cover the
    implemented features the original menu had no widget for. Each widget is
    written as a helper call whose last string argument is the config key.
    """
    if not EXTENSIONS.exists():
        return {}
    text = read_text(EXTENSIONS)
    groups = [(m.start(), int(m.group(1)), int(m.group(2)), int(m.group(3)), m.group(4))
              for m in re.finditer(r"\{(\d+),\s*(\d+),\s*(\d+),\s*\"([^\"]+)\"", text)]
    out: dict[str, dict] = {}
    for match in re.finditer(
            r"(?:Checkbox|FloatSlider|IntSlider|TextField)\(\s*\"[^\"]*\",\s*\"([^\"]*)\",\s*\"[^\"]*\",\s*\"(\w+)\"",
            text):
        label, key = match.group(1), match.group(2)
        owner = None
        for start, tab, _subtab, _column, name in groups:
            if start < match.start():
                owner = (tab, name)
            else:
                break
        if owner is None:
            continue
        tab, group = owner
        tab_name = TAB_NAMES[tab] if 0 <= tab < len(TAB_NAMES) else str(tab)
        out[key] = {
            "tab": tab_name,
            "group": group.replace(" ##", " / ").strip(),
            "label": label,
            "type": "",
            "default": "",
        }
    return out


def strip_comments(text: str) -> str:
    """Remove C/C++ comments while preserving newlines and string contents."""
    out: list[str] = []
    i = 0
    n = len(text)
    while i < n:
        ch = text[i]
        if ch in "\"'":
            quote = ch
            out.append(ch)
            i += 1
            while i < n:
                out.append(text[i])
                if text[i] == "\\" and i + 1 < n:
                    out.append(text[i + 1])
                    i += 2
                    continue
                if text[i] == quote:
                    i += 1
                    break
                i += 1
            continue
        if ch == "/" and i + 1 < n and text[i + 1] == "/":
            while i < n and text[i] != "\n":
                i += 1
            continue
        if ch == "/" and i + 1 < n and text[i + 1] == "*":
            i += 2
            while i + 1 < n and not (text[i] == "*" and text[i + 1] == "/"):
                if text[i] == "\n":
                    out.append("\n")
                i += 1
            i += 2
            continue
        out.append(ch)
        i += 1
    return "".join(out)


def scan_consumers() -> dict[str, tuple[str, int, str]]:
    """First real runtime read site for each schema key.

    A key is only a consumer when the payload fetches it through a config
    accessor. Searching for the bare literal reported
    `source/payload/config/native_schema.hpp` for every key, which made dead
    keys look implemented.
    """
    sites = read_shapes.read_sites(read_shapes.payload_sources())
    consuming = read_shapes.classify(sites)
    hits: dict[str, tuple[str, int, str]] = {}
    for type_char, key in load_schema():
        entries = consuming.get(key)
        if not entries:
            continue
        rel, line_no, _kind, snippet = entries[0]
        hits[key] = (rel, line_no, snippet)
    return hits


def runtime_effect(line: str, key: str) -> str:
    quoted = re.escape(key)
    match = re.search(r'get_(?:bool|int|float|string|color)\("' + quoted + r'",\s*([^)]+)\)', line)
    if match:
        return "loads " + match.group(1).strip()
    match = re.search(r'=\s*[bnf]\("' + quoted + r'"', line)
    if match:
        return "combat settings"
    match = re.search(r'manager\.Get<[^>]+>\("' + quoted + r'"\)', line)
    if match:
        return "reads manager"
    match = re.search(r'mgr\.Get<[^>]+>\("' + quoted + r'"\)', line)
    if match:
        return "reads manager"
    match = re.search(r'DebugSetConfig\("' + quoted + r'"', line)
    if match:
        return "console write"
    if "keybinds_" in line:
        return "keybind poll"
    return "read at " + line[:80]


def load_proofs() -> dict[str, str]:
    if not PARITY_CSV.exists():
        return {}
    proofs: dict[str, str] = {}
    with PARITY_CSV.open(encoding="utf-8", newline="") as handle:
        for row in csv.DictReader(handle):
            if (row.get("status") or "").strip() != "live-verified":
                continue
            feature = (row.get("feature") or "").strip()
            evidence = (row.get("evidence") or "").strip()
            if feature:
                proofs[feature] = evidence or "live-verified"
    return proofs


def load_dispositions() -> dict[str, dict]:
    if not DISPOSITIONS.exists():
        return {}
    return json.loads(read_text(DISPOSITIONS))


def load_backlog() -> set[str]:
    """Keys tracked as an open implementation backlog in parity/dead-keys.csv."""
    if not DEAD_KEYS.exists():
        return set()
    with DEAD_KEYS.open(encoding="utf-8", newline="") as handle:
        return {row["key"] for row in csv.DictReader(handle)}


def build_rows() -> list[Row]:
    schema = load_schema()
    defaults = load_defaults()
    contract = load_contract()
    consumers = scan_consumers()
    proofs = load_proofs()
    dispositions = load_dispositions()
    rows: list[Row] = []
    for type_char, key in schema:
        widget = contract.get(key, {})
        default = defaults.get(key)
        if default is None:
            default = widget.get("default")
        if default is None or default == "":
            default = "-"
        if isinstance(default, bool):
            default = "true" if default else "false"
        consumer = consumers.get(key)
        consumer_text = f"{consumer[0]}:{consumer[1]}" if consumer else ""
        effect = runtime_effect(consumer[2], key) if consumer else ""
        disposition = dispositions.get(key, {})
        disposition_kind = disposition.get("disposition", "")
        proof = proofs.get(key, "")
        if proof:
            status = "LIVE"
        elif disposition_kind == "blocked":
            status = "BLOCKED"
        elif disposition_kind == "unsupported":
            status = "UNSUPPORTED"
        elif consumer:
            status = "OFFLINE"
        elif disposition_kind == "ui-owned":
            status = "OFFLINE"
        else:
            status = "INERT"
        rows.append(Row(
            key=key,
            type_name=TYPE_NAMES[type_char],
            tab=widget.get("tab", "-"),
            group=widget.get("group", "-"),
            label=widget.get("label", "-"),
            default=str(default),
            consumer=consumer_text or "-",
            effect=effect or "-",
            proof=proof or "-",
            status=status,
            disposition=disposition_kind or "-",
        ))
    return rows


def escape_cell(value: str) -> str:
    return str(value).replace("|", "\\|").replace("\n", " ")


def render(rows: list[Row]) -> str:
    counts: dict[str, int] = {}
    for row in rows:
        counts[row.status] = counts.get(row.status, 0) + 1
    lines = [
        "# Feature matrix",
        "",
        "Generated by tools/feature_matrix.py. Do not hand-edit.",
        "",
        "Every key in source/core/kirkware_config_schema.hpp gets one row. "
        "consumer is the first real config read in the payload (a manager "
        "Get/GetMask, a core.cpp accessor, a keybind poll or a menu lookup); "
        "proof is the live-verified evidence from parity/feature-parity.csv; "
        "disposition is the explicit UI-owned/blocked/unsupported entry from "
        "parity/feature_dispositions.json. INERT keys are the open backlog "
        "tracked in parity/dead-keys.csv.",
        "",
        "| status | keys |",
        "|---|---|",
    ]
    for status in ("LIVE", "OFFLINE", "BLOCKED", "UNSUPPORTED", "INERT", "PARTIAL", "STUB", "MISSING"):
        if counts.get(status):
            lines.append(f"| {status} | {counts[status]} |")
    lines.extend([
        "",
        "| key | tab | group | widget | type | default | consumer | effect | proof | status | disposition |",
        "|---|---|---|---|---|---|---|---|---|---|---|",
    ])
    for row in rows:
        cells = [
            row.key, row.tab, row.group, row.label, row.type_name, row.default,
            row.consumer, row.effect, row.proof, row.status, row.disposition,
        ]
        lines.append("| " + " | ".join(escape_cell(c) for c in cells) + " |")
    lines.append("")
    return "\n".join(lines)


def main(argv: list[str]) -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true", help="fail if the checked-in matrix is stale")
    parser.add_argument("--stdout", action="store_true", help="print instead of writing")
    args = parser.parse_args(argv[1:])

    rows = build_rows()
    text = render(rows)
    if args.stdout:
        sys.stdout.write(text)
        return 0
    if args.check:
        current = read_text(OUTPUT) if OUTPUT.exists() else ""
        if current != text:
            print(f"FAIL: {OUTPUT} is stale; run tools/feature_matrix.py")
            return 1
        print(f"PASS: {OUTPUT} is current ({len(rows)} keys)")
        return 0
    OUTPUT.parent.mkdir(parents=True, exist_ok=True)
    OUTPUT.write_text(text, encoding="utf-8", newline="\n")
    print(f"wrote {OUTPUT} ({len(rows)} keys)")
    backlog = load_backlog()
    missing = [row.key for row in rows
               if row.status == "INERT" and row.key not in backlog]
    if missing:
        print("INERT keys without a disposition or a backlog entry:")
        for key in missing:
            print("  " + key)
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
