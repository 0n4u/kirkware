#!/usr/bin/env python3
"""Join the eight help/text calls the extractor left unattached.

Each of the eight draws a help string from inside a gear callback rather than in
the linear builder flow, so the extractor recorded the parent widget but never
marked the call joined. Two things make the join decidable:

1. Every call sits in the gear-popup context of its parent widget, and every
   parent is a checkbox in the same popup -- the help row belongs to the control
   above it.
2. Where the callback is registered through a ``std::_Func`` lambda, the lambda's
   thunk carries the symbol, e.g. ``002eead0`` is
   ``std::_Func_impl_no_alloc<... ui::initialize_pages(void)::_3_::_lambda_5_::operator()>::vfunc2``
   and its body is ``return sub_1E5DCEAAC10();``. That thunk is the registration
   path for the widget's gear callback, so the containment is not just proximity.

Six of the eight have such a thunk. The other two have no separate thunk in the
named decompilation and rest on the recorded popup containment alone; the
limitation appended below says so.

    python scripts/gui_parity/prove_help_joins.py           # apply
    python scripts/gui_parity/prove_help_joins.py --check   # verify only
"""
from __future__ import annotations

import hashlib
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
DECOMP = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL") / "decompile" / "ida-decompilation-named" / "functions"
SEEDS = ROOT / "parity" / "inputs" / "menu-metadata"
MANIFEST = ROOT / "parity" / "source-inputs.json"
CATALOG = SEEDS / "menu_catalog.json"
GAPS = SEEDS / "gaps.json"

METHOD = "gear-callback containment"
LAMBDA_MARK = "_Func_impl_no_alloc"
LIMITATION = (
    "Help-row joins: the eight help/text rows are attached to their parent checkbox by gear-callback "
    "containment. Six are additionally confirmed by a std::_Func_impl_no_alloc thunk whose body calls "
    "the help builder (RVAs 0x2EEAD0, 0x2EE750, 0x2EE020, 0x2ED880, 0x2ECC60, 0x2EC900); rows "
    "002ee5a0_0042 and 002ecc90_0042 have no separate thunk in the named decompilation and rest on "
    "the recorded popup containment alone."
)


def load(path: Path):
    return json.loads(path.read_text(encoding="utf-8"))


def save(path: Path, data) -> None:
    path.write_text(json.dumps(data, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")


IMAGE_BASE = 0x1E5DCC00000


def symbol_hex(builder_rva: str) -> str:
    """Absolute symbol address: image base plus the RVA, as the decompilation prints it."""
    return "%X" % (IMAGE_BASE + int(builder_rva, 16))


def find_thunk(builder_rva: str, own_file: str) -> dict | None:
    """Find a std::_Func thunk whose body calls the help builder."""
    needle = "sub_" + symbol_hex(builder_rva)
    pattern = re.compile(rf"\b{needle}\b")
    for path in DECOMP.glob("*.c"):
        if path.name == own_file:
            continue
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        if not any(pattern.search(line) for line in lines):
            continue
        name_line = next((line for line in lines[:4] if line.startswith("// name ")), "")
        if LAMBDA_MARK not in name_line:
            continue
        rva_line = next((line for line in lines[:3] if line.startswith("// RVA ")), "")
        return {
            "file": path.name,
            "rva": rva_line.split()[2] if len(rva_line.split()) > 2 else None,
            "symbol": name_line[len("// name "):].strip(),
            "call": next(line.strip() for line in lines if pattern.search(line)),
        }
    return None


def verify(catalog: dict, gaps: dict) -> dict[str, dict]:
    widgets = {widget["id"]: widget for widget in catalog["widgets"]}
    results: dict[str, dict] = {}

    for entry in gaps.get("unjoined_calls") or []:
        widget_id = entry["id"]
        widget = widgets.get(widget_id)
        if widget is None:
            raise SystemExit(f"{widget_id}: absent from the catalog")
        parent_id = widget.get("parent_widget_id")
        if not parent_id:
            raise SystemExit(f"{widget_id}: no recorded parent widget to join to")
        parent = widgets.get(parent_id)
        if parent is None:
            raise SystemExit(f"{widget_id}: parent {parent_id} is absent from the catalog")
        if parent["type"]["value"] != "checkbox":
            raise SystemExit(
                f"{widget_id}: parent {parent_id} is a {parent['type']['value']}, "
                f"not the checkbox this join assumes"
            )
        # The help row lives in the gear popup opened from the parent, so its group
        # is the popup, not the parent's group. What must agree is where it is
        # drawn: same tab, subtab and column as the control it documents.
        position = (widget["tab"], widget["subtab_index"], widget["column"])
        parent_position = (parent["tab"], parent["subtab_index"], parent["column"])
        if position != parent_position:
            raise SystemExit(
                f"{widget_id}: drawn at {position}, but parent {parent_id} is at "
                f"{parent_position} -- the join is not co-located"
            )
        if widget["context_kind"] != "gear_callback" or not widget["group_id"].startswith("popup_"):
            raise SystemExit(
                f"{widget_id}: context {widget['context_kind']}/{widget['group_id']} is not a "
                f"gear popup"
            )

        own_file = widget["decompile_file"].replace("\\", "/").rsplit("/", 1)[-1]
        path = DECOMP / own_file
        if not path.exists():
            raise SystemExit(f"decompilation missing: {path}")
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        # The catalog's line numbers refer to the payload-evidence copy of the
        # decompilation; this tree's copy is laid out differently. Locate the row
        # by its own label instead of by line number.
        label = widget["arguments_c"][0].strip('"') if widget["arguments_c"] else ""
        if not label:
            raise SystemExit(f"{widget_id}: no label literal recorded")
        # The decompiler wraps long help strings across concatenated lines, so a
        # shorter distinctive prefix locates the row reliably.
        hits: list[int] = []
        used = label
        for length in (len(label), 64, 48, 32, 20, 14):
            used = label[:length]
            hits = [index for index, line in enumerate(lines) if used in line]
            if hits:
                break
        if not hits:
            raise SystemExit(
                f"{own_file}: label {label[:48]!r} no longer appears -- join evidence is stale"
            )
        line_no = hits[0]
        call = lines[line_no]

        thunk = find_thunk(widget["builder_rva"], own_file)
        results[widget_id] = {
            "parent_id": parent_id,
            "parent_type": parent["type"]["value"],
            "popup_context": widget["group_id"],
            "file": own_file,
            "line": line_no + 1,
            "call": call.strip(),
            "callback_thunk": thunk,
        }

    return results


def main() -> int:
    catalog = load(CATALOG)
    gaps = load(GAPS)
    joins = verify(catalog, gaps)

    if "--check" in sys.argv:
        problems = []
        widgets = {widget["id"]: widget for widget in catalog["widgets"]}
        for widget_id, join in joins.items():
            relations = widgets[widget_id].get("relations") or []
            if not any(r.get("kind") == "attached_help" and r.get("target") == join["parent_id"]
                       for r in relations):
                problems.append(f"{widget_id}: attached_help relation to {join['parent_id']} missing")
        if gaps.get("unjoined_calls"):
            problems.append(f"gaps.unjoined_calls still has {len(gaps['unjoined_calls'])}")
        if LIMITATION not in (gaps.get("limitations") or []):
            problems.append("help-row join limitation is not recorded")
        stale = [e["id"] for e in load(MANIFEST)["inputs"]
                 if hashlib.sha256((ROOT / e["path"]).read_bytes()).hexdigest() != e["sha256"]]
        if stale:
            problems.append(f"stale seed digests: {stale}")
        for problem in problems:
            print(problem)
        if problems:
            return 1
        thunked = sum(1 for join in joins.values() if join["callback_thunk"])
        print(f"help joins verified: {len(joins)} row(s) attached, {thunked} with a std::_Func "
              f"thunk, {len(joins) - thunked} by popup containment")
        return 0

    widgets = {widget["id"]: widget for widget in catalog["widgets"]}
    for widget_id, join in joins.items():
        widget = widgets[widget_id]
        relations = [r for r in (widget.get("relations") or [])
                     if not (r.get("kind") == "attached_help" and r.get("target") == join["parent_id"])]
        reason = (
            f"help row drawn inside the parent's gear callback; "
            f"{'confirmed by std::_Func thunk ' + str(join['callback_thunk']['rva']) if join['callback_thunk'] else 'popup containment only'}"
        )
        relations.append({
            "kind": "attached_help",
            "target": join["parent_id"],
            "status": "recovered",
            "reason": reason,
        })
        widget["relations"] = relations
        widget["visibility"] = {
            "status": "unknown",
            "value": None,
            "reason": "Rendered from the parent's gear callback; the popup-open predicate is not evaluated here.",
        }

    gaps["unjoined_calls"] = []
    limitations = gaps.setdefault("limitations", [])
    if LIMITATION not in limitations:
        limitations.append(LIMITATION)

    save(CATALOG, catalog)
    save(GAPS, gaps)

    manifest = load(MANIFEST)
    changed = []
    for entry in manifest["inputs"]:
        path = ROOT / entry["path"]
        data = path.read_bytes()
        digest = hashlib.sha256(data).hexdigest()
        if entry["size_bytes"] != len(data) or entry["sha256"] != digest:
            changed.append(entry["id"])
            entry["size_bytes"] = len(data)
            entry["sha256"] = digest
    save(MANIFEST, manifest)

    for script in ("derive_contract.py", "generate_recovered_menu.py"):
        subprocess.run([sys.executable, "-B", str(ROOT / "scripts/gui_parity" / script)],
                       cwd=ROOT, check=True)

    thunked = sum(1 for join in joins.values() if join["callback_thunk"])
    print(f"joined {len(joins)} help row(s): {thunked} with a std::_Func thunk, "
          f"{len(joins) - thunked} by popup containment")
    print(f"refreshed seed digests: {', '.join(changed) or 'none'}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
