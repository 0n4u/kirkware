import csv
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def rows(path):
    with (ROOT / path).open(encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


def test_config_coverage_census():
    data = rows("parity/config-coverage.csv")
    native = {}
    for line in (ROOT / "source/core/kirkware_config_schema.hpp").read_text(encoding="utf-8").splitlines():
        m = re.match(r"^([bifs])\s+([A-Za-z0-9_]+)\s*$", line.strip())
        if m:
            native[m.group(2)] = m.group(1)
    contract = json.loads((ROOT / "parity/contract.json").read_text(encoding="utf-8"))
    binding_keys = {w["config_key"]["value"] for w in contract["widgets"] if w["config_key"].get("status") == "recovered"}
    assert len(data) == len(set(native) | binding_keys)
    assert {r["config_key"] for r in data if r["native_present"] == "true"} == set(native)
    assert {r["config_key"] for r in data if int(r["typed_binding_count"]) > 0} == binding_keys


def test_config_type_agreement():
    type_map = {"b": "bool", "i": "int", "f": "float", "s": "string"}
    norm = {"bool": "bool", "int": "int", "int32": "int", "float": "float", "float32": "float", "string": "string"}
    native = {}
    for line in (ROOT / "source/core/kirkware_config_schema.hpp").read_text(encoding="utf-8").splitlines():
        m = re.match(r"^([bifs])\s+([A-Za-z0-9_]+)\s*$", line.strip())
        if m:
            native[m.group(2)] = m.group(1)
    for r in rows("parity/config-coverage.csv"):
        if r["native_present"] == "true" and int(r["typed_binding_count"]) > 0 and r["contract_default_data_type"]:
            assert norm[r["contract_default_data_type"]] == type_map[native[r["config_key"]]]


def test_keybind_mode_rows():
    data = rows("parity/config-coverage.csv")
    modes = [r for r in data if r["keybind_mode_options"]]
    assert len(modes) == 32
    assert {r["keybind_mode_options"] for r in modes} == {"hold|toggle|always"}
    assert all(r["keybind_value_keys"] for r in modes)


def test_callback_coverage():
    data = rows("parity/callback-coverage.csv")
    assert len(data) == 58
    assert len({r["callback_rva"] for r in data}) == 58
    assert all(r["status"] == "recovered" for r in data)


def test_ui_coverage():
    data = rows("parity/ui-coverage.csv")
    from collections import Counter
    counts = Counter(r["row_type"] for r in data)
    assert counts == {"application_surface": 9, "begin_classification": 34, "registered_group": 50, "gear_popup_context": 58}
