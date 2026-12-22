"""Render verified explicit scalar writes as an editable C++ initialization table.

No inference is made about config keys omitted by the strict source extractor.
The generated header is a SEMANTIC reconstruction, not the native map ABI.
"""
import argparse
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "priority-data" / "explicit-scalar-defaults.json"
OUTPUT = ROOT / "recovered-cpp" / "config" / "scalar_defaults.hpp"
TYPES = {'float':'Float', 'int32':'Int', 'byte':'Byte'}


def generate():
    parsed = json.loads(SOURCE.read_text(encoding='utf-8'))
    records = parsed['records']
    if len(records) == 0:
        raise ValueError('empty defaults would create misleading complete table')
    lines = [
        '#pragma once',
        '// GENERATED from explicit-scalar-defaults.json; regenerate, do not hand-edit.',
        '// Only strict assignments in Ghidra RVA 0x340590. Missing settings are UNKNOWN.',
        '// Applying again overwrites values: call only for an initialization/reset path.',
        '#include "semantic_store.hpp"',
        '#include <cstdint>',
        '#include <cstring>',
        '#include <string>',
        'namespace kirkware::config_research {',
        'enum class ScalarKind { Float, Int, Byte };',
        'struct ScalarDefault { const char* key; ScalarKind kind; std::uint32_t bits; };',
        f'inline constexpr ScalarDefault explicit_defaults[{len(records)}] = {{',
    ]
    for row in records:
        key, kind, bits = row['key'], row['type'], int(row['value_bits'],16)
        if kind not in TYPES or not key.replace('_','').isalnum() or not key.isascii():
            raise ValueError('unsafe or unknown key/type in manifest')
        if kind == 'byte' and bits not in (0,1):
            raise ValueError('not a byte boolean default')
        lines.append(f'    {{"{key}", ScalarKind::{TYPES[kind]}, 0x{bits:08x}u}},')
    lines.extend([
        '};',
        'inline void apply_explicit_defaults(SemanticStore& store) {',
        '    for (const ScalarDefault& row : explicit_defaults) {',
        '        std::string key = row.key;',
        '        switch (row.kind) {',
        '        case ScalarKind::Float: {',
        '            float value;',
        '            std::memcpy(&value, &row.bits, sizeof(value));',
        '            *store.access_float(key) = value;',
        '            break;',
        '        }',
        '        case ScalarKind::Int:',
        '            *store.access_int(key) = static_cast<std::int32_t>(row.bits);',
        '            break;',
        '        case ScalarKind::Byte:',
        '            *store.access_byte(key) = static_cast<std::uint8_t>(row.bits);',
        '            break;',
        '        }',
        '    }',
        '}',
        '} // namespace kirkware::config_research',
        '',
    ])
    return '\n'.join(lines)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--check',action='store_true')
    args = parser.parse_args()
    content = generate()
    if args.check:
        if not OUTPUT.exists() or OUTPUT.read_text(encoding='utf-8') != content:
            raise SystemExit('generated scalar header stale or missing')
        print('scalar defaults header verified')
    else:
        OUTPUT.write_text(content, encoding='utf-8')
        print('wrote', OUTPUT)

if __name__ == '__main__':
    main()
