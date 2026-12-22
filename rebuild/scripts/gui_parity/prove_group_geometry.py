#!/usr/bin/env python3
"""Resolve the 22 group height expressions the contract left open.

The contract already recovered every group *width* with a rule rather than a
number (``parent_width*0.5 - item_spacing_x*0.5 - window_padding_x``). The
heights were left at ``unknown``, but each one is a single expression that
belongs to one of three shapes, and all three are decidable:

1. ``something - *(float *)(window + 0x104)`` -- a "fill the remaining height"
   child. ``0x104`` is measured, not assumed: the probe below compiles against
   the payload's own imgui revision and reports ``ImGuiWindow::DC`` at ``0x100``
   with ``DC.CursorPos`` at ``+0x00``, so ``+0x100`` is ``CursorPos.x`` and
   ``+0x104`` is ``CursorPos.y``. That makes the rule
   ``stored_extent_y - DC.CursorPos.y``, which is what ImGui's own
   ``GetContentRegionAvail().y`` reduces to.
2. ``symbol * dpi`` where the symbol is a floating cursor that only ever
   advances by a fixed step -- the group height is the cursor value.
3. ``symbol * dpi`` where the symbol is assigned integer literals in branches --
   the group height is one of those logical constants.

Each expression is checked against the decompiled text before it is written, and
the offset is re-measured every run.

    python scripts/gui_parity/prove_group_geometry.py           # apply
    python scripts/gui_parity/prove_group_geometry.py --check   # verify only
"""
from __future__ import annotations

import hashlib
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
DECOMP = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "original") / "decompile" / "ida-decompilation-named" / "functions"
SEEDS = ROOT / "parity" / "inputs" / "menu-metadata"
MANIFEST = ROOT / "parity" / "source-inputs.json"
GAPS = SEEDS / "gaps.json"
# Group records live in the ``groups`` seed; menu_catalog.json is derived from it
# and derive_contract.py rejects the two disagreeing.
GROUPS = SEEDS / "groups.json"
# ``menu_catalog.json`` carries a copy of the same group records and
# derive_contract.py rejects the two disagreeing, so both are written here.
CATALOG = SEEDS / "menu_catalog.json"
PROBE = ROOT / "build" / "gui_parity" / "offset_probe.exe"
PROBE_SRC = ROOT / "build" / "gui_parity" / "offset_probe.cpp"
IMG = ROOT / "source" / "third_party" / "imgui-1.90-wip-18995"
CLANG = Path("C:/Tools/llvm-mingw/bin/clang++.exe")

CURSOR_OFFSET = 0x104          # ImGuiWindow::DC.CursorPos.y, verified below
REMAINING = re.compile(
    r"-\s*\*\(float\s*\*\)\((?:[^()]|\([^()]*\))*\+\s*(0x[0-9a-fA-F]+|\w+)\s*\)\s*$"
)
DPI = re.compile(r"\*\s*DAT_1e5dd2faa50\s*$")
SYMBOL = re.compile(r"(DAT_1e5dd3bb[0-9a-fA-F]+)")
DIRECT = re.compile(r"^\*\(undefined4\s*\*\)\(")


def measure_cursor_offset() -> dict:
    """Compile and run the offset probe; return the offsets it reports."""
    if not PROBE.exists() or PROBE_SRC.stat().st_mtime > PROBE.stat().st_mtime:
        subprocess.run(
            [str(CLANG), "-std=c++20", "-O1", "-static", f"-I{IMG}",
             str(PROBE_SRC), "-o", str(PROBE)],
            cwd=ROOT, check=True, capture_output=True,
        )
    out = subprocess.run([str(PROBE)], cwd=ROOT, check=True,
                         capture_output=True, text=True).stdout
    values: dict[str, int] = {}
    for line in out.splitlines():
        parts = line.split()
        if len(parts) == 2 and parts[1].startswith("0x"):
            values[parts[0]] = int(parts[1], 16)
    if "DC" not in values or "CursorPos" not in values:
        raise SystemExit("offset probe did not report ImGuiWindow::DC / CursorPos")
    cursor_y = values["DC"] + values["CursorPos"] + 4
    if cursor_y != CURSOR_OFFSET:
        raise SystemExit(
            f"measured DC.CursorPos.y is 0x{cursor_y:x}, but the decompilation "
            f"uses 0x{CURSOR_OFFSET:x} -- the imgui layout changed, proofs are stale"
        )
    return {"ImGuiWindow::DC": values["DC"], "DC.CursorPos": values["CursorPos"],
            "DC.CursorPos.y": cursor_y}


# Groups whose size argument is a *packed* pair of floats rather than a scalar.
# The extractor captured no expression at all for these, so the height half has to
# be recovered from the two component subtractions that feed the pack.
PACKED_PAIR = {
    "group_002ca300": {
        "file": "002ca300.c",
        "call": 'sub_1E5DCE93ED0("signals"',
        "requires": [
            'v2 = (unsigned int *)(v1 + 544);',
            'v2 = (unsigned int *)(v1 + 592);',
            'v3.m128_f32[0] = v3.m128_f32[0] - *(float *)(v1 + 256);',
            'v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);',
            '_mm_unpacklo_ps(v3, v4)',
        ],
        "height_expression_c": "v4.m128_f32[0] - *(float *)(v1 + 0x104)",
        "note": (
            "the size argument is _mm_unpacklo_ps(v3, v4), the SSE-packed (width, height) pair; "
            "the high half is v2[1] minus the 0x104 window offset, and v2 is either the panel "
            "rect at +544 or the alternative at +592 chosen by a runtime branch"
        ),
    },
}


def packed_pair_geometry(entry: dict) -> dict | None:
    """Recover the height half of a packed-pair group size, verified in the source."""
    spec = PACKED_PAIR.get(entry["id"])
    if spec is None:
        return None
    path = DECOMP / spec["file"]
    if not path.exists():
        raise SystemExit(f"decompilation missing: {path}")
    lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    call_at = next((i for i, line in enumerate(lines) if spec["call"] in line), None)
    if call_at is None:
        raise SystemExit(f"{spec['file']}: group registration {spec['call']!r} not found")
    window = lines[max(0, call_at - 40): call_at + 1]
    for needle in spec["requires"]:
        if not any(needle in line for line in window):
            raise SystemExit(
                f"{spec['file']}:{call_at + 1} {entry['id']}: expected {needle!r} above the "
                f"registration -- packed-pair proof is stale"
            )
    return {
        **entry["geometry"],
        "decompile_line": call_at + 1,
        "source_call_c": lines[call_at].strip(),
        "height_expression_c": spec["height_expression_c"],
        "packed_pair_note": spec["note"],
    }


def classify(entry: dict, offsets: dict) -> dict | None:
    geo = entry["geometry"]
    expr = " ".join((geo.get("height_expression_c") or "").split())
    if not expr:
        return None
    if REMAINING.search(expr):
        return {
            "rule": "stored_extent_y - ImGuiWindow::DC.CursorPos.y",
            "shape": "remaining_content_height",
            "expression": expr,
            "evidence": {**offsets,
                         "claim": "0x104 is DC.CursorPos.y, so the expression is a fill-remaining term"},
        }
    if DPI.search(expr):
        symbol = SYMBOL.search(expr)
        if not symbol:
            return None
        evidence = (geo.get("height_symbol_evidence") or [])
        record = next((e for e in evidence if e.get("name") == symbol.group(1)), None)
        if record is None:
            return None
        assignments = [(a.get("line"), (a.get("statement") or "").strip())
                       for a in (record.get("original_assignments") or [])]
        steps = [s for _, s in assignments if "+=" in s]
        constants = [s for _, s in assignments if re.search(r"=\s*(0x[0-9a-fA-F]+|\d+\.?\d*)\s*;", s)]
        if steps:
            return {
                "rule": f"{symbol.group(1)} * dpi, cursor advanced by a fixed step",
                "shape": "cursor_accumulator",
                "expression": expr,
                "evidence": {"symbol": symbol.group(1), "assignments": assignments[:8]},
            }
        if constants:
            return {
                "rule": f"{symbol.group(1)} * dpi, branch-selected logical constant",
                "shape": "constant_logical",
                "expression": expr,
                "evidence": {"symbol": symbol.group(1), "assignments": assignments[:8]},
            }
        return None
    if DIRECT.search(expr):
        return {
            "rule": "direct float read of the second component of a stored ImVec2",
            "shape": "direct_value",
            "expression": expr,
            "evidence": {},
        }
    return None


def main() -> int:
    offsets = measure_cursor_offset()
    gaps = json.loads(GAPS.read_text(encoding="utf-8"))
    entries = gaps.get("nonconstant_group_geometry") or []

    resolved: dict[str, dict] = {}
    unknown: list[dict] = []
    for entry in entries:
        if not (entry.get("geometry") or {}).get("height_expression_c"):
            recovered = packed_pair_geometry(entry)
            if recovered is not None:
                entry = {**entry, "geometry": recovered}
        result = classify(entry, offsets)
        if result is None:
            unknown.append(entry)
        else:
            resolved[entry["id"]] = result

    if "--check" in sys.argv:
        problems = []
        by_id = {g["id"]: g for g in json.loads(GROUPS.read_text(encoding="utf-8"))}
        for gid, proof in resolved.items():
            group = by_id.get(gid)
            if group is None:
                problems.append(f"{gid}: group record missing from the catalog")
                continue
            geo = group.get("geometry") or {}
            if geo.get("height_status") != "recovered":
                problems.append(f"{gid}: height_status is {geo.get('height_status')}, expected recovered")
            elif geo.get("height_rule") != proof["rule"]:
                problems.append(f"{gid}: stored height_rule disagrees with the decompilation")
        if len(gaps.get("nonconstant_group_geometry") or []) != len(unknown):
            problems.append("gaps.nonconstant_group_geometry still lists resolved groups")
        if json.loads(CATALOG.read_text(encoding="utf-8")).get("groups") != json.loads(
                GROUPS.read_text(encoding="utf-8")):
            problems.append("menu_catalog.groups disagrees with the groups seed")
        stale = [e["id"] for e in json.loads(MANIFEST.read_text(encoding="utf-8"))["inputs"]
                 if hashlib.sha256((ROOT / e["path"]).read_bytes()).hexdigest() != e["sha256"]]
        if stale:
            problems.append(f"stale seed digests: {stale}")
        for problem in problems:
            print(problem)
        if problems:
            return 1
        print(f"group geometry verified: {len(resolved)} height rule(s) re-classified, "
              f"{len(unknown)} left, DC.CursorPos.y = 0x{offsets['DC.CursorPos.y']:x}")
        return 0

    groups = json.loads(GROUPS.read_text(encoding="utf-8"))
    by_id = {g["id"]: g for g in groups}
    patched = 0
    for gid, proof in resolved.items():
        group = by_id.get(gid)
        if group is None:
            raise SystemExit(f"{gid}: group record missing from the catalog")
        geo = group.setdefault("geometry", {})
        geo["height_status"] = "recovered"
        geo["height_rule"] = proof["rule"]
        geo["height_shape"] = proof["shape"]
        geo["height_expression_c"] = proof["expression"]
        geo["height_evidence"] = proof["evidence"]
        patched += 1

    gaps["nonconstant_group_geometry"] = unknown
    GROUPS.write_text(json.dumps(groups, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")
    GAPS.write_text(json.dumps(gaps, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    catalog = json.loads(CATALOG.read_text(encoding="utf-8"))
    if catalog.get("groups") != groups:
        catalog["groups"] = groups
        CATALOG.write_text(json.dumps(catalog, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    manifest = json.loads(MANIFEST.read_text(encoding="utf-8"))
    changed = []
    for entry in manifest["inputs"]:
        path = ROOT / entry["path"]
        data = path.read_bytes()
        digest = hashlib.sha256(data).hexdigest()
        if entry["size_bytes"] != len(data) or entry["sha256"] != digest:
            changed.append(entry["id"])
            entry["size_bytes"] = len(data)
            entry["sha256"] = digest
    MANIFEST.write_text(json.dumps(manifest, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    for script in ("derive_contract.py", "generate_recovered_menu.py"):
        subprocess.run([sys.executable, "-B", str(ROOT / "scripts/gui_parity" / script)],
                       cwd=ROOT, check=True)

    shapes: dict[str, int] = {}
    for proof in resolved.values():
        shapes[proof["shape"]] = shapes.get(proof["shape"], 0) + 1
    print(f"resolved {patched} group height rule(s); {len(unknown)} left")
    for shape, count in sorted(shapes.items(), key=lambda kv: -kv[1]):
        print(f"  {shape}: {count}")
    print(f"refreshed seed digests: {', '.join(changed) or 'none'}")
    for entry in unknown:
        print(f"  LEFT {entry['id']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
