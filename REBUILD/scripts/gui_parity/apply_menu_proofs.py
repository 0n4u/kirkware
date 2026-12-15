#!/usr/bin/env python3
"""Land the menu proofs in the evidence seeds, then re-derive the contract.

``parity/contract.json`` is a *derived* artifact: ``derive_contract.py`` builds it
from ``parity/inputs/**`` and ``test_contract.py`` re-derives it in memory on
every run. Editing the contract directly therefore survives right up until the
next derive. This tool writes the proofs where they belong instead:

    parity/inputs/menu-metadata/menu_catalog.json   widget range/options records
    parity/inputs/menu-metadata/gaps.json           the still-unproven lists
    parity/source-inputs.json                       size + sha256 of each seed

then runs ``derive_contract.py`` and ``generate_recovered_menu.py`` so the
contract and the generated header agree with the seeds.

Every proof is re-verified against the decompilation before it is written; the
digests are recomputed from the bytes that were actually written.

    python scripts/gui_parity/apply_menu_proofs.py           # apply
    python scripts/gui_parity/apply_menu_proofs.py --check   # verify only
"""
from __future__ import annotations

import hashlib
import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
DECOMP = (ROOT.parent / "research" if (ROOT.parent / "research").is_dir() else ROOT.parent / "ORIGINAL") / "decompile" / "ida-decompilation-named" / "functions"
SEEDS = ROOT / "parity" / "inputs" / "menu-metadata"
COMBO_METHOD = "array stores preceding the combo call"
MANIFEST = ROOT / "parity" / "source-inputs.json"
CATALOG = SEEDS / "menu_catalog.json"
GAPS = SEEDS / "gaps.json"

sys.path.insert(0, str(ROOT / "scripts" / "gui_parity"))
import prove_slider_ranges as slider_proofs  # noqa: E402
import prove_combo_options as combo_proofs  # noqa: E402
import prove_config_bindings as binding_proofs  # noqa: E402


def load(path: Path):
    return json.loads(path.read_text(encoding="utf-8"))


def save(path: Path, data) -> None:
    path.write_text(json.dumps(data, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")


def refresh_manifest(manifest: dict) -> list[str]:
    """Recompute size + sha256 for every seed from the bytes on disk."""
    changed = []
    for entry in manifest["inputs"]:
        path = ROOT / entry["path"]
        data = path.read_bytes()
        digest = hashlib.sha256(data).hexdigest()
        if entry["size_bytes"] != len(data) or entry["sha256"] != digest:
            changed.append(entry["id"])
            entry["size_bytes"] = len(data)
            entry["sha256"] = digest
    return changed


def main() -> int:
    catalog = load(CATALOG)
    gaps = load(GAPS)
    manifest = load(MANIFEST)

    widgets = catalog["widgets"]
    by_id = {w["id"]: w for w in widgets}

    # --- slider bounds -------------------------------------------------------
    slider_proofs_by_label = slider_proofs.verify()
    range_proofs: dict[str, dict] = {}
    for entry in gaps.get("unproven_ranges") or []:
        proof = slider_proofs_by_label.get(entry["label"])
        if proof is None:
            raise SystemExit(f"no slider proof for {entry['id']} {entry['label']!r}")
        if entry["id"] not in by_id:
            raise SystemExit(f"range gap {entry['id']} is absent from the catalog")
        range_proofs[entry["id"]] = {
            "min": proof["min"],
            "max": proof["max"],
            "evidence": {
                "method": "decompiled assignment to the slider builder's bound arguments",
                "builder": slider_proofs.BUILDER,
                "call_line": proof["call_line"],
                "call": proof["call"],
                **({"note": proof["note"]} if proof.get("note") else {}),
                "stores": proof["evidence"],
            },
        }

    # --- combo options -------------------------------------------------------
    option_proofs: dict[str, dict] = {}
    leftover_options: list[dict] = []
    for entry in gaps.get("unproven_options") or []:
        values = (entry.get("options") or {}).get("value")
        name = entry["id"].split("_")[0] + ".c"
        path = DECOMP / name
        if not values:
            leftover_options.append(entry)
            continue
        if not path.exists():
            raise SystemExit(f"decompilation missing: {path}")
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        result = combo_proofs.prove_item(lines, entry["label"], len(values), values)
        if result is None:
            raise SystemExit(
                f"{name}: {entry['id']} {entry['label']!r} = {values} no longer matches "
                f"the decompiled array stores"
            )
        if entry["id"] not in by_id:
            raise SystemExit(f"option gap {entry['id']} is absent from the catalog")
        option_proofs[entry["id"]] = {
            "value": values,
            "evidence": {"file": name, "method": COMBO_METHOD, "builder": combo_proofs.BUILDER, **result},
        }

    # --- control config bindings ----------------------------------------------
    binding_proofs_by_id = binding_proofs.verify(catalog)
    pending_bindings = gaps.get("unknown_control_config_bindings") or []
    for entry in pending_bindings:
        widget_id = entry["id"] if isinstance(entry, dict) else entry
        if widget_id not in binding_proofs_by_id:
            raise SystemExit(f"no binding proof for {widget_id}")
        if widget_id not in by_id:
            raise SystemExit(f"binding gap {widget_id} is absent from the catalog")
    dynamic_ids = [wid for wid, proof in binding_proofs_by_id.items() if not proof["config_key"]]

    def binding_record(proof: dict) -> dict:
        evidence = {
            "method": proof["method"],
            "file": proof["file"],
            "line": proof["line"],
            "call": proof["call"],
        }
        if proof["config_key"]:
            evidence["builder"] = proof["builder"]
            evidence["anchors"] = proof["anchors"]
            if proof.get("image_rva"):
                evidence["image_rva"] = proof["image_rva"]
            evidence["specimen_sha256"] = catalog["specimen_sha256"]
            return {"status": "recovered", "value": proof["config_key"], "evidence": evidence}
        evidence["backing_symbol"] = proof["backing_symbol"]
        evidence["backing_rva"] = proof["backing_rva"]
        evidence["reason"] = proof["reason"]
        return {"status": "dynamic_unproven", "value": None, "evidence": evidence}

    def reverify_catalog() -> tuple[list[str], int, int]:
        """Re-prove every promoted record against the decompilation.

        Once an entry leaves ``gaps`` nothing looks at it again, so the check has
        to walk the catalog and re-run the same decompiled proof that promoted
        it. Otherwise the gate goes vacuous the moment it succeeds.
        """
        faults = []
        seen_range = 0
        seen_options = 0
        sliders = slider_proofs.verify()
        for widget in widgets:
            record = widget.get("range") or {}
            evidence = record.get("evidence")
            if not isinstance(evidence, dict) or evidence.get("builder") != slider_proofs.BUILDER:
                continue
            seen_range += 1
            label = (widget.get("label") or {}).get("value")
            proof = sliders.get(label)
            if proof is None:
                faults.append(f"range {widget['id']} {label!r}: no decompiled proof remains")
            elif record.get("value") != {"min": proof["min"], "max": proof["max"]}:
                faults.append(f"range {widget['id']} {label!r}: stored value disagrees with the decompilation")
        fresh_bindings = binding_proofs.verify(catalog)
        for widget_id, proof in fresh_bindings.items():
            stored = by_id[widget_id].get("config_key") or {}
            expected_value = proof["config_key"]
            if expected_value is None:
                if stored.get("status") != "dynamic_unproven" or stored.get("value") is not None:
                    faults.append(f"binding {widget_id}: expected dynamic_unproven with no value")
            elif stored.get("status") != "recovered" or stored.get("value") != expected_value:
                faults.append(
                    f"binding {widget_id}: stored {stored.get('status')}/{stored.get('value')!r}, "
                    f"decompilation proves {expected_value!r}"
                )
        for widget in widgets:
            record = widget.get("options") or {}
            evidence = record.get("evidence")
            if not isinstance(evidence, dict) or evidence.get("method") != COMBO_METHOD:
                continue
            seen_options += 1
            values = record.get("value")
            name = widget["id"].split("_")[0] + ".c"
            path = DECOMP / name
            if not path.exists():
                faults.append(f"options {widget['id']}: decompilation {name} is missing")
                continue
            lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
            label = (widget.get("label") or {}).get("value")
            if combo_proofs.prove_item(lines, label, len(values), values) is None:
                faults.append(f"options {widget['id']} {label!r}: array stores no longer match")
        return faults, seen_range, seen_options

    if "--check" in sys.argv:
        faults, seen_range, seen_options = reverify_catalog()
        problems = list(faults)
        for wid, proof in range_proofs.items():
            got = (by_id[wid].get("range") or {})
            if got.get("status") != "recovered" or got["value"] != {"min": proof["min"], "max": proof["max"]}:
                problems.append(f"range {wid} is {got.get('status')}, expected recovered")
        for wid, proof in option_proofs.items():
            got = (by_id[wid].get("options") or {})
            if got.get("status") != "recovered" or got.get("value") != proof["value"]:
                problems.append(f"options {wid} is {got.get('status')}, expected recovered")
        if len(gaps.get("unproven_ranges") or []) != 0:
            problems.append(f"gaps.unproven_ranges still has {len(gaps['unproven_ranges'])}")
        expected_options = [e for e in leftover_options
                            if (e["id"] if isinstance(e, dict) else e) not in dynamic_ids]
        if len(gaps.get("unproven_options") or []) != len(expected_options):
            problems.append(
                f"gaps.unproven_options has {len(gaps.get('unproven_options') or [])}, "
                f"expected {len(expected_options)}"
            )
        if gaps.get("unknown_control_config_bindings"):
            problems.append(
                f"gaps.unknown_control_config_bindings still has "
                f"{len(gaps['unknown_control_config_bindings'])}"
            )
        if binding_proofs.DIAGNOSTIC_LIMITATION not in (gaps.get("limitations") or []):
            problems.append("runtime-backed binding limitation is not recorded")
        stale = [e["id"] for e in manifest["inputs"]
                 if hashlib.sha256((ROOT / e["path"]).read_bytes()).hexdigest() != e["sha256"]]
        if stale:
            problems.append(f"stale seed digests: {stale}")
        for problem in problems:
            print(problem)
        if problems:
            return 1
        print(
            f"menu proofs verified: {seen_range} slider bound(s) and {seen_options} option "
            f"list(s) re-proved from the decompilation; {len(leftover_options)} runtime "
            f"list(s) left; seed digests current"
        )
        return 0

    for wid, proof in range_proofs.items():
        by_id[wid]["range"] = {
            "status": "recovered",
            "value": {"min": proof["min"], "max": proof["max"]},
            "evidence": proof["evidence"],
        }
    for wid, proof in option_proofs.items():
        by_id[wid]["options"] = {
            "status": "recovered",
            "value": proof["value"],
            "evidence": proof["evidence"],
        }

    for widget_id, proof in binding_proofs_by_id.items():
        by_id[widget_id]["config_key"] = binding_record(proof)
        if widget_id in dynamic_ids:
            by_id[widget_id]["options"] = {
                "status": "dynamic_unproven",
                "value": None,
                "evidence": {
                    "method": binding_proofs.METHOD_DYNAMIC,
                    "file": proof["file"],
                    "line": proof["line"],
                    "call": proof["call"],
                    "backing_symbol": proof["backing_symbol"],
                    "backing_rva": proof["backing_rva"],
                    "reason": proof["reason"],
                },
            }

    gaps["unproven_ranges"] = []
    gaps["unproven_options"] = [
        entry for entry in leftover_options
        if (entry["id"] if isinstance(entry, dict) else entry) not in dynamic_ids
    ]
    gaps["unknown_control_config_bindings"] = []
    limitations = gaps.setdefault("limitations", [])
    if binding_proofs.DIAGNOSTIC_LIMITATION not in limitations:
        limitations.append(binding_proofs.DIAGNOSTIC_LIMITATION)
    save(CATALOG, catalog)
    save(GAPS, gaps)

    changed = refresh_manifest(manifest)
    save(MANIFEST, manifest)

    proven_bindings = [wid for wid, proof in binding_proofs_by_id.items() if proof["config_key"]]
    print(f"wrote {len(range_proofs)} range proof(s) and {len(option_proofs)} option proof(s) into the seeds")
    print(f"wrote {len(proven_bindings)} config binding(s); "
          f"{len(dynamic_ids)} runtime-backed binding(s) documented as limitations")
    print(f"refreshed seed digests: {', '.join(changed) or 'none'}")

    for script in ("derive_contract.py", "generate_recovered_menu.py"):
        subprocess.run([sys.executable, "-B", str(ROOT / "scripts/gui_parity" / script)],
                       cwd=ROOT, check=True)
        print(f"ran {script}")

    print(f"runtime-populated lists still open: {len(leftover_options)}")
    for entry in leftover_options:
        print(f"  {entry['label']!r} [{entry['id']}]")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
