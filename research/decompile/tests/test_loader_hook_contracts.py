"""Regression checks for the working loader's source-owned hook inventory."""
import importlib.util
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PATH = ROOT / 'tools/extract_loader_hook_contracts.py'
spec = importlib.util.spec_from_file_location('extract_loader_hook_contracts', PATH)
module = importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)


def test_manifest_matches_authoritative_loader_source():
    actual = module.build_manifest()
    on_disk = json.loads(module.OUTPUT.read_text(encoding='utf-8'))
    assert actual == on_disk
    assert {k: len(rows) for k, rows in actual['groups'].items()} == {
        'minhook': 69, 'direct': 6, 'clone': 8, 'event': 1, 'mouse': 1}
    all_rows = [row for rows in actual['groups'].values() for row in rows]
    detours = [row['detour_rva'] for row in all_rows]
    assert len(set(detours)) == len(detours)
    assert all(len(row['image_prefix_hex']) == 32 for row in all_rows)
    assert actual['groups']['mouse'][0]['target_rva'] == 0x275ED0
    assert actual['groups']['mouse'][0]['saved_slot_rva'] == 0x7EA900
    assert actual['groups']['mouse'][0]['detour_rva'] == 0x2F1BD0


def test_missing_ghidra_starts_are_specific_leaf_detours():
    m = module.build_manifest()
    missing = {(kind, row['index'], row['detour_rva'])
               for kind, rows in m['groups'].items() for row in rows
               if not row['ghidra_export_in_original_batch']}
    assert missing == {('minhook', 0, 0x32C750), ('minhook', 63, 0x3359B0)}


def test_malformed_source_row_count_fails_closed():
    text = module.SOURCE.read_text(encoding='utf-8')
    marker = 'constexpr std::array<MinHookSpec, 69> kMinHooks{{'
    assert marker in text
    try:
        module.parse_array(text.replace(marker, marker.replace('69', '68'), 1),
                           'MinHookSpec', 'kMinHooks')
    except ValueError as error:
        assert 'declared' in str(error)
    else:
        raise AssertionError('declared row mismatch was accepted')
