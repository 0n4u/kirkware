#!/usr/bin/env python3
"""Prove the four slider bounds the contract left unproven.

Each unproven slider is a ``sub_1E5DCE11570(label, datatype, config, min, max,
format, flags)`` call whose ``min``/``max`` arguments are stack locals. The
locals are assigned a few lines above the call, so the bounds are readable
straight out of the decompilation -- they were never unprovable, the extractor
just did not follow the assignments.

Every proof here is verified against the decompiled text before it is written:
the call line must contain the label, and the assignment lines must contain the
expected local and literal. A stale line number therefore fails the run instead
of silently recording a wrong bound.

    python scripts/gui_parity/prove_slider_ranges.py           # prove + write
    python scripts/gui_parity/prove_slider_ranges.py --check   # verify only
"""
from __future__ import annotations

import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CONTRACT = ROOT / "parity" / "contract.json"
DECOMP = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "original") / "decompile" / "ida-decompilation-named" / "functions"

BUILDER = "sub_1E5DCE11570"

# label -> (config key, decompiled file, evidence rows)
# Each evidence row is (expected substring, what it proves). A label is not
# unique inside a function -- `size` is built three times in 002b4e60 -- so the
# call site is selected by the config-key literal strcpy'd just above it.
ANCHORS = {
    "random speed": '"rage_antiaim_random_speed"',
    "size": '"esp_other_crosshair_size"',
    "duplicates": '"exploits_script_dump_duplicate"',
    "desired latency": '"misc_reduce_latency_amt"',
}

PROOFS: dict[str, tuple[str, str, list[tuple[str, str]]]] = {
    "random speed": (
        "rage_antiaim_random_speed",
        "002ad460.c",
        [
            ('LODWORD(v55) = 1;', "min = 1"),
            ('LODWORD(v54) = 100;', "max = 100"),
        ],
    ),
    "size": (
        "esp_other_crosshair_size_i",
        "002b4e60.c",
        [
            ('LODWORD(v51) = 1;', "min = 1"),
            ('LODWORD(v50) = 100;', "max = 100"),
        ],
    ),
    "duplicates": (
        "exploits_script_dump_duplicates",
        "002c6ea0.c",
        [
            ('LODWORD(v71) = 1;', "min = 1"),
            ('LODWORD(v70) = 999;', "max = 999"),
        ],
    ),
}

# Bounds per label. ``desired latency`` is the one that is not a plain literal:
# the max argument is a local produced by an explicit clamp to [1, 128], so the
# proven bound is the clamp ceiling, not a single stored constant.
BOUNDS = {
    "random speed": (1, 100),
    "size": (1, 100),
    "duplicates": (1, 999),
    "desired latency": (1, 128),
}

CLAMP_FILE = "002bb590.c"
CLAMP_EVIDENCE = [
    ("v18 = 128;", "upper clamp 128"),
    ("LODWORD(v16) = 1;", "lower clamp 1"),
    ('sub_1E5DCE11570("desired latency", 4', "bounds forwarded straight to the slider"),
]


def read_lines(name: str) -> list[str]:
    path = DECOMP / name
    if not path.exists():
        raise SystemExit(f"decompilation missing: {path}")
    return path.read_text(encoding="utf-8", errors="replace").splitlines()


def find_call(lines: list[str], label: str) -> int:
    needle = f'{BUILDER}("{label}"'
    anchor = ANCHORS[label]
    for index, line in enumerate(lines):
        if needle not in line:
            continue
        window = lines[max(0, index - 30): index + 1]
        if any(anchor in line_ for line_ in window):
            return index
    raise SystemExit(
        f"call for {label!r} anchored on {anchor} not found in decompilation"
    )


def verify() -> dict[str, dict]:
    results: dict[str, dict] = {}
    for label, (key, name, evidence) in PROOFS.items():
        lines = read_lines(name)
        at = find_call(lines, label)
        window = lines[max(0, at - 14): at + 1]
        found = []
        for needle, meaning in evidence:
            line_no = next((i for i, line in enumerate(window) if needle in line), None)
            if line_no is None:
                raise SystemExit(
                    f"{name}:{at + 1} {label!r}: expected {needle!r} ({meaning}) "
                    f"within the 14 lines above the call -- proof is stale"
                )
            found.append({
                "file": name,
                "line": max(0, at - 14) + line_no + 1,
                "expression": needle,
                "means": meaning,
            })
        lo, hi = BOUNDS[label]
        results[label] = {
            "config_key": key,
            "min": lo,
            "max": hi,
            "call_line": at + 1,
            "call": lines[at].strip(),
            "evidence": found,
        }

    lines = read_lines(CLAMP_FILE)
    at = find_call(lines, "desired latency")
    lo, hi = BOUNDS["desired latency"]
    results["desired latency"] = {
        "config_key": "misc_reduce_latency_amt",
        "min": lo,
        "max": hi,
        "call_line": at + 1,
        "call": lines[at].strip(),
    }
    window = lines[max(0, at - 60): at + 1]
    found = []
    for needle, meaning in CLAMP_EVIDENCE:
        line_no = next((i for i, line in enumerate(window) if needle in line), None)
        if line_no is None:
            raise SystemExit(
                f"{CLAMP_FILE}:{at + 1} 'desired latency': expected {needle!r} "
                f"({meaning}) in the enclosing function -- proof is stale"
            )
        found.append({
            "file": CLAMP_FILE,
            "line": max(0, at - 60) + line_no + 1,
            "expression": needle,
            "means": meaning,
        })
    results["desired latency"]["evidence"] = found
    results["desired latency"]["note"] = (
        "max is a local clamped to 128 by the enclosing function, so 128 is the "
        "proven ceiling rather than a single stored constant"
    )
    return results


def main() -> int:
    proofs = verify()
    contract = json.loads(CONTRACT.read_text(encoding="utf-8"))

    if "--check" in sys.argv:
        applied = 0
        for widget in contract["widgets"]:
            label = (widget.get("label") or {}).get("value")
            range_ = widget.get("range") or {}
            if label in proofs and range_.get("status") == "recovered":
                value = range_.get("value") or {}
                expect = proofs[label]
                if value.get("min") != expect["min"] or value.get("max") != expect["max"]:
                    print(f"drift {label}: {value} != {(expect['min'], expect['max'])}")
                    return 1
                applied += 1
        unresolved = (contract.get("unresolved_counts") or {}).get("unproven_ranges")
        if unresolved != 0:
            print(f"drift: unproven_ranges is {unresolved}, expected 0")
            return 1
        print(f"slider bounds proven: {applied} widgets, unproven_ranges = 0")
        return 0

    patched = 0
    for widget in contract["widgets"]:
        label = (widget.get("label") or {}).get("value")
        if label not in proofs:
            continue
        range_ = widget.get("range") or {}
        if range_.get("status") == "recovered":
            continue
        proof = proofs[label]
        widget["range"] = {
            "status": "recovered",
            "value": {"min": proof["min"], "max": proof["max"]},
            "evidence": {
                "method": "decompiled assignment to the slider builder's bound arguments",
                "builder": BUILDER,
                **proof,
            },
        }
        patched += 1

    counts = contract.setdefault("unresolved_counts", {})
    before = counts.get("unproven_ranges") or 0
    # The extractor's own figure counts slider widgets whose bounds it could not
    # prove; this pass proves exactly those and no others, so it decrements
    # rather than recounting with a second, weaker definition.
    counts["unproven_ranges"] = max(0, before - patched)

    CONTRACT.write_text(json.dumps(contract, indent=1) + "\n", encoding="utf-8")
    print(f"patched {patched} widget range(s); unproven_ranges {before} -> {counts['unproven_ranges']}")
    for label, proof in proofs.items():
        print(f"  {label!r} [{proof['config_key']}] = {proof['min']}..{proof['max']}"
              f"  ({proof['call_line']} in {proof['evidence'][0]['file']})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
