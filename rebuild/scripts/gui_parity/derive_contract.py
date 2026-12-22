"""Derive a static, evidence-preserving GUI contract from repository metadata only."""

import argparse
import csv
import hashlib
import io
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SEED_PATHS = {
    **{name: f"parity/inputs/menu-metadata/{name}.json" for name in (
        "menu_catalog", "groups", "popup_contexts", "widget_layout", "gaps",
    )},
    **{name: f"parity/inputs/payload-evidence/mappings/{name}.csv" for name in (
        "group_registrations", "application_surfaces", "all_begin_classification",
        "style_enum_evidence", "style_palette", "style_constructor_statements", "extracted_functions",
    )},
    "top_tabs": "parity/inputs/payload-evidence/mappings/top_tabs.json",
    "assets_manifest": "parity/inputs/payload-evidence/assets/manifest.json",
    "specimen": "parity/inputs/payload-evidence/specimen.json",
}


def load_inputs(root):
    manifest = json.loads((root / "parity/source-inputs.json").read_bytes())
    if not isinstance(manifest, dict) or type(manifest.get("schema_version")) is not int or manifest["schema_version"] != 1:
        raise ValueError("invalid manifest schema_version")
    entries = manifest.get("inputs")
    if not isinstance(entries, list) or any(not isinstance(entry, dict) for entry in entries):
        raise ValueError("invalid manifest inputs")
    ids = [entry.get("id") for entry in entries]
    if any(not isinstance(name, str) for name in ids) or len(ids) != len(set(ids)) or set(ids) != set(SEED_PATHS):
        raise ValueError("manifest seed inventory missing, unknown or duplicate ids")
    # Compare the raw spelling before Path can collapse '.', '..', separators or Win32 aliases.
    for entry in entries:
        if entry.get("path") != SEED_PATHS[entry["id"]]:
            raise ValueError(f"invalid seed path: {entry.get('path')!r}")
        if type(entry.get("size_bytes")) is not int or entry["size_bytes"] <= 0:
            raise ValueError("invalid manifest seed size_bytes")
        if not isinstance(entry.get("sha256"), str) or re.fullmatch(r"[0-9a-f]{64}", entry["sha256"]) is None:
            raise ValueError("invalid manifest seed sha256")
        if not isinstance(entry.get("origin"), str) or not entry["origin"]:
            raise ValueError("invalid manifest seed origin")
    seeds = {}
    for entry in entries:
        data = (root / entry["path"]).read_bytes()
        if not data or len(data) != entry["size_bytes"]:
            raise ValueError(f"seed size mismatch: {entry['path']}")
        if hashlib.sha256(data).hexdigest() != entry["sha256"]:
            raise ValueError(f"seed hash mismatch: {entry['path']}")
        text = data.decode("utf-8-sig")
        seeds[entry["id"]] = (
            list(csv.DictReader(io.StringIO(text, newline="")))
            if entry["path"].endswith(".csv") else json.loads(text)
        )
    return manifest, seeds


def encode(value):
    return (json.dumps(value, ensure_ascii=False, indent=2, sort_keys=True, allow_nan=False) + "\n").encode("utf-8")


def derive(root):
    manifest, seeds = load_inputs(root)
    catalog = seeds["menu_catalog"]
    ids = [record["id"] for domain in ("widgets", "groups", "popup_contexts") for record in catalog[domain]]
    if len(ids) != len(set(ids)):
        raise ValueError("duplicate contract id")
    for name in ("groups", "popup_contexts"):
        if catalog[name] != seeds[name]:
            raise ValueError(f"catalog/{name} evidence disagreement")
    if catalog["specimen_sha256"] != seeds["specimen"]["image_sha256"]:
        raise ValueError("specimen identity disagreement")
    registrations = seeds["group_registrations"]
    if len(registrations) != len(catalog["groups"]) or any(
        any(group.get(key) != value for key, value in row.items())
        for row, group in zip(registrations, catalog["groups"])
    ):
        raise ValueError("group registration evidence disagreement")
    widgets = catalog["widgets"]
    # Supplemental wrappers were absent from the original literal-first export.
    supplemental = {"0x2a1a00", "0x1d7d20", "0x2954d0"}
    literal_ids = [
        widget["id"] for widget in widgets
        if widget["context_kind"] == "registered_group"
        and widget["arguments_c"] and widget["arguments_c"][0].startswith('"')
        and widget["target_rva"] not in supplemental
    ]
    counts = {
        "catalog_widgets": len(widgets),
        "groups": len(catalog["groups"]),
        "gear_popup_contexts": len(catalog["popup_contexts"]),
        "original_literal_ui_rows": len(literal_ids),
        "binding_records": sum(w["config_key"]["value"] is not None for w in widgets),
        "catalog_initializer_defaults": len(catalog["initializer_defaults"]),
        "proven_record_defaults": sum(w["default"]["status"] == "recovered" for w in widgets),
        "application_surfaces": len(seeds["application_surfaces"]),
        "begin_rows": len(seeds["all_begin_classification"]),
        "extracted_gui_functions": len(seeds["extracted_functions"]),
    }
    unresolved = {key: len(value) for key, value in seeds["gaps"].items() if key != "limitations"}
    return {
        **catalog,
        "contract_schema_version": 1,
        "source_inputs": manifest,
        "counts": counts,
        "unresolved_counts": unresolved,
        "original_literal_widget_ids": literal_ids,
        "label_identities": {
            w["id"]: {
                "raw_label": w["label"],
                "caption_status": w["label"]["status"],
                "caption": w["label"]["value"].split("##", 1)[0].strip() if w["label"]["value"] is not None else None,
                "hidden_id": "##" + w["label"]["value"].split("##", 1)[1]
                if w["label"]["value"] is not None and "##" in w["label"]["value"] else None,
            } for w in widgets
        },
        "placement_policy": "Static lexical classification only; unscoped does not prove always-visible. Gear context labels are annotations, never display captions.",
        "placement": {
            "registered_unscoped": [w["id"] for w in widgets if w["context_kind"] == "registered_group" and not w["lexical_scope_c"]],
            "registered_conditional": [w["id"] for w in widgets if w["context_kind"] == "registered_group" and w["lexical_scope_c"]],
            "gear_callback": [w["id"] for w in widgets if w["context_kind"] == "gear_callback"],
        },
        "top_tabs": seeds["top_tabs"],
        "widget_layout": seeds["widget_layout"],
        "gaps": seeds["gaps"],
        "assets_manifest": seeds["assets_manifest"],
        "specimen": seeds["specimen"],
        "mappings": {key: seeds[key] for key in (
            "group_registrations", "application_surfaces", "all_begin_classification",
            "style_enum_evidence", "style_palette", "style_constructor_statements", "extracted_functions",
        )},
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true", help="read-only byte-for-byte drift gate")
    parser.add_argument("--root", type=Path, default=ROOT, help="repository root (for offline test fixtures)")
    args = parser.parse_args(argv)
    try:
        contract = derive(args.root)
        expected = encode(contract)
        target = args.root / "parity/contract.json"
        if args.check:
            if target.read_bytes() != expected:
                raise ValueError("contract drift: regenerate parity/contract.json")
        else:
            target.write_bytes(expected)
        print(f"contract {'OK' if args.check else 'written'}: {contract['counts']['catalog_widgets']} records, {len(contract['source_inputs']['inputs'])} seeds")
        return 0
    except (OSError, ValueError, KeyError, TypeError) as error:
        print(f"contract error: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
