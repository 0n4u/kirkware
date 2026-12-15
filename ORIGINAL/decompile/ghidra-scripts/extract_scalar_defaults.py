"""Recover only explicit scalar default writes in the 0x340590 initializer.

One record requires four contiguous statements: short string construction,
correct typed accessor, direct numeric write through its result, string dtor.
Anything else is deliberately omitted (including color/string/multi values).
The JSON is evidence of these observed writes, not a full settings schema.
"""
import argparse
import json
import re
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "ghidra-decompilation" / "functions" / "00340590_FUN_1e5dcf40590.c"
OUTPUT = ROOT / "priority-data" / "explicit-scalar-defaults.json"
CONSTRUCT = re.compile(r'^\s*FUN_1e5dcc0ca20\(&local_188,"([a-zA-Z_][a-zA-Z_0-9]*)"\);\s*$')
ACCESS = re.compile(r'^\s*(puVar5|puVar8) = \(undefined([14]) \*\)FUN_1e5dcc0(f120|f280|f340)\(&DAT_1e5dd(76caf0|76ca70|76e200),&local_188\);\s*$')
WRITE = re.compile(r'^\s*\*(puVar5|puVar8) = (0x[0-9a-fA-F]+|-?[0-9]+);\s*$')
DESTROY = 'FUN_1e5dcc10ce0(&local_188);'
ROUTE = {
    'f120': ('float', '76caf0', 'puVar5', '4'),
    'f280': ('int32', '76ca70', 'puVar5', '4'),
    'f340': ('byte', '76e200', 'puVar8', '1'),
}


def generate():
    lines = SOURCE.read_text(encoding='utf-8').splitlines()
    records = []
    for idx in range(len(lines) - 3):
        construct = CONSTRUCT.fullmatch(lines[idx])
        if not construct:
            continue
        access = ACCESS.fullmatch(lines[idx+1])
        write = WRITE.fullmatch(lines[idx+2])
        if not access or not write or lines[idx+3].strip() != DESTROY:
            continue
        dest, width, helper, root = access.groups()
        dtype, expected_root, expected_dest, expected_width = ROUTE[helper]
        if (root, dest, width, write[1]) != (expected_root, expected_dest, expected_width, expected_dest):
            raise ValueError(f'unexpected accessor/root/write combination at line {idx+1}')
        raw = int(write[2], 0)
        if dtype == 'byte' and raw not in (0, 1):
            raise ValueError(f'nonboolean byte default at line {idx+3}')
        if dtype != 'byte' and not -(1<<31) <= raw < (1<<32):
            raise ValueError(f'32-bit default out of range at line {idx+3}')
        bits = raw & 0xffffffff if dtype != 'byte' else raw
        if dtype == 'float':
            value = struct.unpack('<f', struct.pack('<I', bits))[0]
        elif dtype == 'int32':
            value = bits if bits < (1<<31) else bits - (1<<32)
        else:
            value = bits
        records.append({'key':construct[1], 'type':dtype, 'value':value,
                        'value_bits':f'0x{bits:08x}' if dtype != 'byte' else f'0x{bits:02x}',
                        'accessor_rva':f'0x{int(helper,16):X}',
                        'source_rva':'0x340590', 'source_line':idx+1})
    if not records:
        raise ValueError('zero explicit scalar defaults recovered')
    # Repeated explicit writes are possible; preserve order, reject conflicting
    # assignments within this one block instead of quietly picking last value.
    seen = {}
    for item in records:
        identity = (item['type'], item['key'])
        if identity in seen and seen[identity] != item['value_bits']:
            raise ValueError(f'conflicting initializer writes to {identity}')
        seen[identity] = item['value_bits']
    result = {'scope':'strict four-line scalar writes in Ghidra function 0x340590 only',
              'limitations':'no default inferred for omitted keys; no color/string/multi or persistence',
              'records':records}
    return json.dumps(result, indent=2, ensure_ascii=True) + '\n'


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--check', action='store_true')
    args = parser.parse_args()
    output = generate()
    if args.check:
        if not OUTPUT.exists() or OUTPUT.read_text(encoding='utf-8') != output:
            raise SystemExit('defaults missing or stale')
        print('explicit scalar defaults verified')
    else:
        OUTPUT.write_text(output, encoding='utf-8')
        data=json.loads(output)['records']
        from collections import Counter
        print('wrote', OUTPUT, 'records', len(data), 'types', dict(Counter(i['type'] for i in data)))

if __name__ == '__main__':
    main()
