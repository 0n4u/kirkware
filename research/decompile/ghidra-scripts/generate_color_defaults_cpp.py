"""Convert only the verified short-key four-channel defaults into C++ data."""
import argparse
import json
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
SOURCE=ROOT/'priority-data/explicit-color-defaults.json'
OUT=ROOT/'recovered-cpp/config/color_defaults.hpp'

def generate():
    records=json.loads(SOURCE.read_text(encoding='utf-8'))['records']
    if not records: raise ValueError('empty color evidence')
    lines=['#pragma once',
           '// Generated strict subset from RVA 0x340590; NOT all product colors.',
           '#include "semantic_store.hpp"',
           '#include <array>', '#include <cstdint>', '#include <cstring>',
           '#include <string>',
           'namespace kirkware::config_research {',
           'struct ColorDefault { const char* key; std::array<std::uint32_t,4> bits; };',
           f'inline constexpr ColorDefault explicit_color_defaults[{len(records)}] = {{']
    for row in records:
        key=row['key']; bits=[int(b,16) for b in row['rgba_bits']]
        if len(bits)!=4 or not key.replace('_','').isalnum() or not key.isascii():
            raise ValueError('invalid key/color representation')
        lines.append('    {"'+key+'", {'+', '.join(f'0x{b:08x}u' for b in bits)+'}},')
    lines.extend(['};',
                  'inline void apply_explicit_color_defaults(SemanticStore& store) {',
                  '    for (const ColorDefault& row : explicit_color_defaults) {',
                  '        std::string key = row.key;',
                  '        Color4* color = store.access_color(key);',
                  '        for (unsigned lane = 0; lane != 4; ++lane)',
                  '            std::memcpy(&color->rgba[lane], &row.bits[lane], sizeof(float));',
                  '    }', '}',
                  '} // namespace kirkware::config_research', ''])
    return '\n'.join(lines)

def main():
    p=argparse.ArgumentParser();p.add_argument('--check',action='store_true');args=p.parse_args()
    text=generate()
    if args.check:
        if not OUT.exists() or OUT.read_text(encoding='utf-8')!=text:
            raise SystemExit('color defaults C++ header missing or stale')
        print('color defaults C++ header verified')
    else:
        OUT.write_text(text,encoding='utf-8')
        print('wrote', OUT)
if __name__=='__main__':main()
