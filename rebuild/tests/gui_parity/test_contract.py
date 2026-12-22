import hashlib
import importlib.util
import json
import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[2]
SCRIPT = ROOT / "scripts/gui_parity/derive_contract.py"


def generator():
    assert SCRIPT.is_file(), "the deterministic contract generator is missing"
    spec = importlib.util.spec_from_file_location("derive_contract", SCRIPT)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


@pytest.fixture
def sandbox():
    evidence = ROOT / "build/parity-evidence/contract"
    evidence.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="test-", dir=evidence) as directory:
        root = Path(directory)
        shutil.copytree(ROOT / "parity", root / "parity")
        yield root


def read_manifest(root):
    return json.loads((root / "parity/source-inputs.json").read_text(encoding="utf-8"))


def test_required_populations():
    contract = generator().derive(ROOT)
    assert contract["counts"] == {
        "catalog_widgets": 733, "groups": 50, "gear_popup_contexts": 58,
        "original_literal_ui_rows": 437, "binding_records": 366,
        "catalog_initializer_defaults": 310, "proven_record_defaults": 276,
        "application_surfaces": 9, "begin_rows": 34, "extracted_gui_functions": 392,
    }
    assert contract["unresolved_counts"] == {
        # Was 8. The eight help/text rows are now attached to their parent
        # checkbox; six have a std::_Func_impl_no_alloc thunk that calls the help
        # builder, two rest on popup containment. See prove_help_joins.py.
        "unjoined_calls": 0, "inferred_config_bindings": 0,
        # Bindings were 17 and options 4. Twelve bindings are now proven from the
        # decompilation (nine key literals in the builder's argument chain, three
        # key strings read out of the specimen image at the global the builder
        # references); the other five are not config nodes at all -- four
        # runtime-populated filter combos and one theme row -- and are recorded as
        # a limitation naming their backing addresses instead of being inferred.
        # Those same four combos are the last four runtime option lists, so both
        # counters reach zero together. binding_records rose 354 -> 366.
        "unknown_control_config_bindings": 0, "nonconstant_group_geometry": 0,
        # Group geometry was 22. Twenty of them are now proven from the
        # decompiled height expressions (sixteen fill-remaining, two
        # branch-selected logical constants, two direct component reads) and
        # group_002e1780's packed CONCAT44 pairs that fill-remaining height
        # with the standard half-width rule. group_002ca300 (lua/signals) was the
        # last one: it passes an SSE-packed remaining-size vector, and the height
        # half is v2[1] minus the same 0x104 DC.CursorPos.y offset, so it is the
        # same fill-remaining rule once the pack is unpacked.
        # Ranges were 4 and options 15. All four slider bounds and eleven of the
        # fifteen combo lists are now proven from the decompilation; the four
        # left are runtime-populated filters with no static list.
        "unproven_ranges": 0, "unproven_options": 0,
    }
    assert [tab["label"] for tab in contract["top_tabs"]["tabs"]] == [
        "legit", "rage", "players", "entities", "exploits", "misc", "lua", "logger", "playerlist", "\uf55d",
    ]
    manifest, seeds = generator().load_inputs(ROOT)
    for key, value in seeds["menu_catalog"].items():
        assert contract[key] == value, f"lost catalog evidence: {key}"
    assert contract["source_inputs"] == manifest
    assert contract["widget_layout"] == seeds["widget_layout"]
    assert contract["gaps"] == seeds["gaps"]
    assert contract["assets_manifest"] == seeds["assets_manifest"]
    assert contract["specimen"] == seeds["specimen"]
    for key in ("application_surfaces", "all_begin_classification", "extracted_functions",
                "group_registrations", "style_enum_evidence", "style_palette", "style_constructor_statements"):
        assert contract["mappings"][key] == seeds[key]
    assert len(set(contract["original_literal_widget_ids"])) == 437


def test_duplicate_labels_use_stable_ids():
    contract = generator().derive(ROOT)
    identities = contract["label_identities"]
    widgets = {widget["id"]: widget for widget in contract["widgets"]}
    expected = {
        "002b4e60_0165": "esp_other_crosshair_thickness",
        "002b4e60_0185": "esp_other_crosshair_size",
        "002b4e60_0230": "esp_other_crosshair_thickness_s",
        "002b4e60_0250": "esp_other_crosshair_size_s",
        "002b4e60_0271": "esp_other_crosshair_speed",
        "002b4e60_0288": "esp_other_crosshair_size_i",
        "002b4e60_0304": "esp_other_crosshair_speed_i",
    }
    assert len(identities) == len(widgets) == 733
    for stable_id, key in expected.items():
        assert widgets[stable_id]["config_key"]["value"] == key
        assert identities[stable_id]["raw_label"] == widgets[stable_id]["label"]
        assert widgets[stable_id]["lexical_scope_c"]
        assert widgets[stable_id]["arguments_c"]


def test_hidden_ids_do_not_become_captions():
    contract = generator().derive(ROOT)
    identities = contract["label_identities"]
    hidden = [w for w in contract["widgets"] if (w["label"]["value"] or "").startswith("##")]
    assert hidden
    for widget in contract["widgets"]:
        raw = widget["label"]["value"]
        identity = identities[widget["id"]]
        assert identity["raw_label"] == widget["label"]
        assert identity["caption_status"] == widget["label"]["status"]
        assert identity["caption"] == (raw.split("##", 1)[0].strip() if raw is not None else None)
        assert identity["hidden_id"] == ("##" + raw.split("##", 1)[1] if raw is not None and "##" in raw else None)
    assert all(identities[w["id"]]["caption"] == "" for w in hidden)
    assert any(identities[w["id"]]["caption"] is None for w in contract["widgets"])


def test_null_is_not_false():
    contract = generator().derive(ROOT)
    defaults = [widget["default"] for widget in contract["widgets"]]
    unknown = [default for default in defaults if default["status"] == "unknown"]
    false = [default for default in defaults if default["value"] is False]
    assert unknown and false
    assert all(default["value"] is None for default in unknown)
    assert all(default["status"] == "recovered" and default["data_type"] == "bool" for default in false)
    assert all("bits" in default for default in defaults
               if default["status"] == "recovered" and default["data_type"] != "color_rgba_float32")
    assert all(len(default["store_rvas"]) == 4 for default in defaults
               if default.get("data_type") == "color_rgba_float32")
    encoded = generator().encode(contract)
    roundtrip = json.loads(encoded)
    assert [w["default"] for w in roundtrip["widgets"]] == defaults
    assert any(w["default"]["value"] is None for w in roundtrip["widgets"])
    assert any(w["default"]["value"] is False for w in roundtrip["widgets"])


def test_gear_rows_are_not_base_rows():
    contract = generator().derive(ROOT)
    placement = contract["placement"]
    base = set(placement["registered_unscoped"])
    conditional = set(placement["registered_conditional"])
    gear = set(placement["gear_callback"])
    widgets = {w["id"]: w for w in contract["widgets"]}
    assert base and conditional and gear
    assert not base & conditional and not base & gear and not conditional & gear
    assert base | conditional | gear == set(widgets)
    contexts = {context["id"]: context for context in contract["popup_contexts"]}
    for widget in widgets.values():
        stable_id = widget["id"]
        assert widget["visibility"]["status"] == "unknown"
        if stable_id in gear:
            context = contexts[widget["group_id"]]
            assert widget["parent_widget_id"] == context["parent_widget_id"]
            assert widget["parent_group_id"] == context["parent_group_id"]
            assert stable_id in context["widgets"]
            parent = widgets[context["parent_widget_id"]]
            assert parent["gear_callback"]["value"]["popup_context_id"] == context["id"]
        elif stable_id in conditional:
            assert widget["context_kind"] == "registered_group" and widget["lexical_scope_c"]
        else:
            assert widget["context_kind"] == "registered_group" and not widget["lexical_scope_c"]
    assert not gear & {stable_id for group in contract["groups"] for stable_id in group["widgets"]}


def cli(root, *args):
    env = dict(os.environ)
    scratch = "%TEMP%/hermes/cache/scratch"
    env.update(TMPDIR=scratch, TEMP=scratch, TMP=scratch, PYTHONDONTWRITEBYTECODE="1")
    return subprocess.run(
        [sys.executable, "-B", str(SCRIPT), "--root", str(root), *args],
        cwd=root, env=env, text=True, encoding="utf-8", capture_output=True, timeout=20, check=False,
    )


def snapshot(root):
    return {p.relative_to(root).as_posix(): (p.read_bytes(), p.stat().st_mtime_ns)
            for p in root.rglob("*") if p.is_file()}


def test_check_is_read_only_and_detects_output_drift(sandbox):
    result = cli(sandbox)
    assert result.returncode == 0, result.stderr
    output = sandbox / "parity/contract.json"
    assert output.is_file(), "generation must produce the contract"
    expected = generator().encode(generator().derive(sandbox))
    assert output.read_bytes() == expected
    before = snapshot(sandbox)
    assert cli(sandbox, "--check").returncode == 0
    assert snapshot(sandbox) == before
    assert cli(sandbox).returncode == 0
    assert output.read_bytes() == expected
    output.write_bytes(expected + b"\n")
    before = snapshot(sandbox)
    result = cli(sandbox, "--check")
    assert result.returncode != 0 and "contract drift" in result.stderr
    assert snapshot(sandbox) == before
    output.unlink()
    before = snapshot(sandbox)
    assert cli(sandbox, "--check").returncode != 0
    assert snapshot(sandbox) == before


def write_manifest(root, manifest):
    (root / "parity/source-inputs.json").write_text(json.dumps(manifest), encoding="utf-8")


@pytest.mark.parametrize("path", [
    "parity/inputs/menu-metadata/../menu-metadata/menu_catalog.json",
    "parity/inputs/./menu-metadata/menu_catalog.json",
    "parity/inputs//menu-metadata/menu_catalog.json",
    "parity/inputs/menu-metadata/menu_catalog.json/",
    "parity\\inputs\\menu-metadata\\menu_catalog.json",
    "../research/gui-recovery/menu-metadata/menu_catalog.json",
    "%USERPROFILE%/ORIGINAL/gui-recovery/menu-metadata/menu_catalog.json",
    "/parity/inputs/menu-metadata/menu_catalog.json",
    "parity/inputs/menu-metadata/menu_catalog.json:stream",
    "parity/inputs/menu-metadata/menu_catalog.json ",
    "parity/inputs/menu-metadata/menu_catalog.json.",
    "parity/inputs/rogue.json",
])
def test_manifest_traversal_is_rejected_lexically(sandbox, path):
    manifest = read_manifest(sandbox)
    manifest["inputs"][0]["path"] = path
    write_manifest(sandbox, manifest)
    before = snapshot(sandbox)
    with pytest.raises(ValueError, match="seed path"):
        generator().load_inputs(sandbox)
    assert cli(sandbox, "--check").returncode != 0
    assert snapshot(sandbox) == before


@pytest.mark.parametrize("damage", ["missing", "empty", "unreadable", "same_size_changed_hash"])
def test_missing_empty_unreadable_changed_seed(sandbox, damage):
    manifest = read_manifest(sandbox)
    target = sandbox / manifest["inputs"][0]["path"]
    if damage == "missing":
        target.unlink()
    elif damage == "empty":
        target.write_bytes(b"")
    elif damage == "unreadable":
        target.unlink()
        target.mkdir()  # A directory cannot be read as seed bytes on Windows or POSIX.
    else:
        data = target.read_bytes()
        target.write_bytes(data.replace(b"Semantic", b"semantic", 1))
        assert target.stat().st_size == manifest["inputs"][0]["size_bytes"]
    before = snapshot(sandbox)
    assert cli(sandbox, "--check").returncode != 0
    assert snapshot(sandbox) == before


def replace_seed(root, name, value):
    manifest = read_manifest(root)
    entry = next(entry for entry in manifest["inputs"] if entry["id"] == name)
    data = generator().encode(value)
    (root / entry["path"]).write_bytes(data)
    entry.update(size_bytes=len(data), sha256=hashlib.sha256(data).hexdigest())
    write_manifest(root, manifest)


@pytest.mark.parametrize("domain", ["widgets", "groups", "popup_contexts"])
def test_duplicate_ids_are_rejected(sandbox, domain):
    _, seeds = generator().load_inputs(sandbox)
    catalog = seeds["menu_catalog"]
    catalog[domain][1]["id"] = catalog[domain][0]["id"]
    replace_seed(sandbox, "menu_catalog", catalog)
    if domain != "widgets":
        replace_seed(sandbox, domain, catalog[domain])
    with pytest.raises(ValueError, match="duplicate.*id"):
        generator().derive(sandbox)
    before = snapshot(sandbox)
    assert cli(sandbox, "--check").returncode != 0
    assert snapshot(sandbox) == before


@pytest.mark.parametrize("damage", ["missing_entry", "duplicate_entry", "zero_size", "invalid_hash", "wrong_schema"])
def test_invalid_manifest_is_rejected(sandbox, damage):
    manifest = read_manifest(sandbox)
    if damage == "missing_entry":
        manifest["inputs"].pop()
    elif damage == "duplicate_entry":
        manifest["inputs"].append(manifest["inputs"][0].copy())
    elif damage == "zero_size":
        manifest["inputs"][0]["size_bytes"] = 0
    elif damage == "invalid_hash":
        manifest["inputs"][0]["sha256"] = "not-a-sha256"
    else:
        manifest["schema_version"] = 999
    write_manifest(sandbox, manifest)
    with pytest.raises(ValueError, match="manifest"):
        generator().load_inputs(sandbox)


def test_changed_seed_and_stale_output_drift(sandbox):
    assert cli(sandbox).returncode == 0
    output = sandbox / "parity/contract.json"
    original = output.read_bytes()
    _, seeds = generator().load_inputs(sandbox)
    layout = seeds["widget_layout"]
    layout["checkbox"]["caveat"] += " Metadata-only drift probe."
    replace_seed(sandbox, "widget_layout", layout)
    before = snapshot(sandbox)
    result = cli(sandbox, "--check")
    assert result.returncode != 0 and "contract drift" in result.stderr
    assert snapshot(sandbox) == before
    assert cli(sandbox).returncode == 0
    assert output.read_bytes() != original
    assert cli(sandbox, "--check").returncode == 0


def test_origin_paths_are_provenance_not_dependencies(sandbox):
    manifest = read_manifest(sandbox)
    for entry in manifest["inputs"]:
        entry["origin"] = "Z:/never-open/external-research/" + entry["id"]
    write_manifest(sandbox, manifest)
    assert cli(sandbox).returncode == 0
    assert cli(sandbox, "--check").returncode == 0


def test_seed_manifest_validates_original_bytes():
    manifest, seeds = generator().load_inputs(ROOT)
    assert len(manifest["inputs"]) == len(seeds) == 15
    assert set(seeds) == {
        "menu_catalog", "groups", "popup_contexts", "widget_layout", "gaps",
        "top_tabs", "group_registrations", "application_surfaces",
        "all_begin_classification", "style_enum_evidence", "style_palette",
        "style_constructor_statements", "extracted_functions", "assets_manifest", "specimen",
    }
    for entry in manifest["inputs"]:
        data = (ROOT / entry["path"]).read_bytes()
        assert len(data) == entry["size_bytes"] > 0
        assert hashlib.sha256(data).hexdigest() == entry["sha256"]
        # The evidence tree is called `research/` in the working layout and
        # `ORIGINAL/` in the packaged handout; both are the same corpus.
        assert entry["origin"].startswith(
            ("%USERPROFILE%/research/gui-recovery/",
             "%USERPROFILE%/ORIGINAL/gui-recovery/")
        )
