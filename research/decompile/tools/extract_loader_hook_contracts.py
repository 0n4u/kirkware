"""Inventory the working loader's hook contracts, not payload implementations.

Use --check to fail on source/evidence drift. Never executes the loader or DLL.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT.parent / 'patched-build/source/core/install_kirkware_game_hooks.cpp'
IMAGE = ROOT / 'payload/active-image-b1.bin'
INDEX = ROOT / 'priority-data/functions-index.csv'
EXPORTS = ROOT / 'ghidra-decompilation/functions'
OUTPUT = ROOT / 'priority-data/loader-hook-contracts.json'
KINDS = {'MinHookSpec': ('saved_slot_rva', 'module', 'baseline_rva', 'detour_rva'),
         'DirectHookSpec': ('object_slot_rva', 'vtable_index', 'detour_rva', 'saved_slot_rva',
                            'module', 'baseline_original_rva', 'original_prefix',
                            'original_prefix_size', 'detour_prefix'),
         'CloneHookSpec': ('object_slot_rva', 'vtable_index', 'detour_rva', 'saved_slot_rva',
                           'module', 'form', 'owner_rva', 'owner_vtable_rva',
                           'installer_rva', 'detour_prefix')}


def parse_array(text: str, kind: str, name: str) -> list[dict]:
    match = re.search(r'constexpr\s+std::array<' + kind + r',\s*(\d+)>\s+' + name +
                      r'\s*\{\{(.*?)\}\};', text, re.S)
    if not match:
        raise ValueError(f'array missing or malformed: {name}')
    raw = match.group(2)
    rows = re.findall(r'\{([^{}]+)\}', raw)
    if re.sub(r'\{[^{}]+\}', '', raw).strip(' \t\r\n,'):
        raise ValueError(f'unparsed data in {name}')
    if len(rows) != int(match.group(1)):
        raise ValueError(f'{name}: declared {match.group(1)} rows, parsed {len(rows)}')
    fields = KINDS[kind]
    parsed = []
    for index, row in enumerate(rows):
        values = [value.strip() for value in row.split(',')]
        if len(values) != len(fields):
            raise ValueError(f'{name}[{index}]: expected {len(fields)} fields, got {len(values)}')
        record = dict(zip(fields, values))
        record['index'] = index
        for key, value in list(record.items()):
            if isinstance(value, str) and re.fullmatch(r'0[xX][\da-fA-F]+|\d+', value):
                record[key] = int(value, 0)
        parsed.append(record)
    return parsed


def build_manifest() -> dict:
    text = SOURCE.read_text(encoding='utf-8')
    image = IMAGE.read_bytes()
    indexed = set()
    with INDEX.open(encoding='utf-8-sig', newline='') as stream:
        for row in csv.DictReader(stream):
            indexed.add(int(row['rva'], 16))
    exported = set()
    for path in EXPORTS.iterdir():
        if path.suffix == '.c' and re.match(r'^[\da-fA-F]{8}_', path.name):
            exported.add(int(path.name[:8], 16))
    groups = {'minhook': parse_array(text, 'MinHookSpec', 'kMinHooks'),
              'direct': parse_array(text, 'DirectHookSpec', 'kDirectHooks'),
              'clone': parse_array(text, 'CloneHookSpec', 'kCloneHooks')}
    event = re.search(r'constexpr\s+CloneHookSpec\s+kEventHook\s*\{([^{}]+)\};', text, re.S)
    if not event:
        raise ValueError('missing event hook row')
    values = [part.strip() for part in event.group(1).split(',')]
    if len(values) != len(KINDS['CloneHookSpec']):
        raise ValueError('invalid event hook field count')
    event_row = dict(zip(KINDS['CloneHookSpec'], values))
    event_row['index'] = 0
    for key, value in list(event_row.items()):
        if isinstance(value, str) and re.fullmatch(r'0[xX][\da-fA-F]+|\d+', value):
            event_row[key] = int(value, 0)
    groups['event'] = [event_row]
    mouse = re.search(r'kCurrentMouseTargetRva\s*=\s*(0x[\da-fA-F]+);', text)
    binding = re.search(r'state\.saved_slot\s*=\s*image_base\s*\+\s*(0x[\da-fA-F]+);\s*'
                        r'state\.detour\s*=\s*image_base\s*\+\s*(0x[\da-fA-F]+);', text)
    if not mouse or not binding:
        raise ValueError('mouse target/detour binding missing')
    groups['mouse'] = [{'index': 0, 'module': 'Client',
                        'target_rva': int(mouse.group(1), 16),
                        'saved_slot_rva': int(binding.group(1), 16),
                        'detour_rva': int(binding.group(2), 16)}]
    for family, rows in groups.items():
        for row in rows:
            rva = row['detour_rva']
            if not isinstance(rva, int) or not 0x1000 <= rva <= len(image) - 16:
                raise ValueError(f'{family}[{row["index"]}] detour outside image: {rva}')
            row['image_prefix_hex'] = image[rva:rva + 16].hex()
            row['indexed_function_start'] = rva in indexed
            row['ghidra_export_in_original_batch'] = rva in exported
    return {'loader_source_sha256': hashlib.sha256(SOURCE.read_bytes()).hexdigest(),
            'image_sha256': hashlib.sha256(image).hexdigest(),
            'authority': 'editable working-loader hook specification, not recovered gameplay',
            'groups': groups}


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true')
    args = parser.parse_args()
    result = json.dumps(build_manifest(), indent=2) + '\n'
    if args.check:
        if not OUTPUT.is_file() or OUTPUT.read_text(encoding='utf-8') != result:
            raise SystemExit('loader hook inventory is missing or stale')
        print('loader hook inventory verified')
    else:
        OUTPUT.write_text(result, encoding='utf-8')
        print('wrote', OUTPUT)


if __name__ == '__main__':
    main()
