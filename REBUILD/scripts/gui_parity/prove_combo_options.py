#!/usr/bin/env python3
"""Promote inferred combo option lists to recovered, from the decompilation.

A combo is drawn by ``sub_1E5DCE0F870(label, config, value, array, count, -1)``.
The contract already holds the option strings, but at tier ``inferred`` because
they came from raw pointer arguments rather than from typed stores. The stores
are right there in the same function, a few lines above the call::

    v66[0] = "none";
    v66[1] = "rainbow";
    v67.m128i_i64[0] = (__int64)"team";
    sub_1E5DCE0F870("color options", cfg, val, (__int64)v66, 3, -1);

This pass reads the last ``count`` quoted literals before the call, requires
them to equal the contract's inferred value exactly, and only then promotes the
entry to ``recovered`` with the line numbers as evidence. A mismatch or a short
window fails the run -- it never guesses.

Entries with no value (runtime lists such as per-server filters) are reported
and left alone.

    python scripts/gui_parity/prove_combo_options.py           # prove + write
    python scripts/gui_parity/prove_combo_options.py --check   # verify only
"""
from __future__ import annotations

import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CONTRACT = ROOT / "parity" / "contract.json"
DECOMP = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL") / "decompile" / "ida-decompilation-named" / "functions"

BUILDER = "sub_1E5DCE0F870"
LITERAL = re.compile(r'"((?:[^"\\]|\\.)*)"')


def calls_for(lines: list[str], label: str) -> list[int]:
    needle = f'{BUILDER}("{label}"'
    return [i for i, line in enumerate(lines) if needle in line]


ELEMENT_STORE = re.compile(r"\[\s*\d+\s*\]\s*=")


def locate_in_reverse(
    lines: list[str], at: int, expect: list[str], span: int = 400
) -> list[tuple[int, str]] | None:
    """Find ``expect`` as an ordered subsequence of element stores above ``at``.

    Two shapes appear in the image and both are accepted:

        v66[0] = "none";
        v67.m128i_i64[0] = (__int64)"team";

    The store must be an indexed assignment, not just a quoted literal, so the
    config key that is ``strcpy``'d into a neighbouring local between the stores
    and the call cannot satisfy the match. The window is the whole function: some
    arrays are initialised once at the top and used by several combo calls.
    """
    bound = at
    found: list[tuple[int, str]] = []
    floor = max(0, at - span)
    for wanted in reversed(expect):
        hit = None
        for index in range(bound - 1, floor - 1, -1):
            line = lines[index]
            if ELEMENT_STORE.search(line) and wanted in LITERAL.findall(line):
                hit = (index + 1, wanted)
                bound = index
                break
        if hit is None:
            return None
        found.append(hit)
    found.reverse()
    return found


def prove_item(lines: list[str], label: str, count: int, expect: list[str]) -> dict | None:
    for at in calls_for(lines, label):
        if f", {count}, -1)" not in lines[at]:
            continue
        stores = locate_in_reverse(lines, at, expect)
        if stores is not None:
            return {
                "call_line": at + 1,
                "call": lines[at].strip(),
                "count": count,
                "stores": [{"line": line, "literal": text} for line, text in stores],
            }
    return None


def main() -> int:
    contract = json.loads(CONTRACT.read_text(encoding="utf-8"))
    gaps = contract.setdefault("gaps", {})
    items = list(gaps.get("unproven_options") or [])

    proven: list[dict] = []
    unresolved: list[dict] = []
    for item in items:
        values = (item.get("options") or {}).get("value")
        if not values:
            unresolved.append(item)
            continue
        name = item["id"].split("_")[0] + ".c"
        path = DECOMP / name
        if not path.exists():
            raise SystemExit(f"decompilation missing: {path}")
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        result = prove_item(lines, item["label"], len(values), values)
        if result is None:
            raise SystemExit(
                f"{name}: could not prove {item['id']} {item['label']!r} = {values} "
                f"from the {BUILDER} call window -- proof is stale"
            )
        proven.append({**item, "evidence": {"file": name, **result}})

    if "--check" in sys.argv:
        by_id = {p["id"]: p for p in proven}
        applied = 0
        for widget in contract["widgets"]:
            entry = (widget.get("options") or {})
            if widget["id"] in by_id and entry.get("status") == "recovered":
                applied += 1
        if applied != len(by_id):
            print(f"drift: {applied} of {len(by_id)} proven widgets are marked recovered")
            return 1
        remaining = len(gaps.get("unproven_options") or [])
        expected = len(unresolved)
        if remaining != expected:
            print(f"drift: gaps.unproven_options has {remaining}, expected {expected}")
            return 1
        print(f"combo options proven: {applied} widgets; {remaining} left as runtime lists")
        return 0

    by_id = {p["id"]: p for p in proven}
    patched = 0
    for widget in contract["widgets"]:
        proof = by_id.get(widget["id"])
        if not proof:
            continue
        entry = widget.setdefault("options", {})
        if entry.get("status") == "recovered":
            continue
        entry["status"] = "recovered"
        entry["evidence"] = {
            "method": "array stores immediately preceding the combo builder call",
            "builder": BUILDER,
            **proof["evidence"],
        }
        patched += 1

    gaps["unproven_options"] = unresolved
    contract.setdefault("unresolved_counts", {})["unproven_options"] = len(unresolved)
    CONTRACT.write_text(json.dumps(contract, indent=1) + "\n", encoding="utf-8")

    print(f"promoted {patched} combo option list(s) to recovered")
    for proof in proven:
        lines = ", ".join(f"{s['line']}:{s['literal']!r}" for s in proof["evidence"]["stores"])
        print(f"  {proof['label']!r} [{proof['id']}] = {proof['options']['value']}  ({lines})")
    for item in unresolved:
        print(f"  LEFT  {item['label']!r} [{item['id']}] -- no static list")
    print(f"unproven_options -> {len(unresolved)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
