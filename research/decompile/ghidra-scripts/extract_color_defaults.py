"""Strict four-channel color default extraction from 0x340590 short-key blocks.

A record is emitted only when each RGBA lane has an explicit immediate write.
Long-string constructor paths and partial colors are intentionally omitted.
"""
import argparse
import json
import re
import struct
from pathlib import Path

ROOT=Path(__file__).resolve().parents[1]
SRC=ROOT/'ghidra-decompilation/functions/00340590_FUN_1e5dcf40590.c'
OUT=ROOT/'priority-data/explicit-color-defaults.json'
CONSTRUCT=re.compile(r'\s*uVar13 = FUN_1e5dcc0ca20\(&local_188,"([a-zA-Z_][a-zA-Z_0-9]*)"\);')
ACCESS=re.compile(r'\s*(puVar5|lVar6|plVar7) = (?:\(undefined4 \*\)|\(longlong \*\))?FUN_1e5dcc(1e9a0|200c0)\([^;]*\);')
DIRECT=re.compile(r'\s*\*puVar5 = (0x[0-9a-fA-F]+|\d+);')
INDIRECT=re.compile(r'\s*\*\(undefined4 \*\)\((lVar6|\*plVar7) \+ (0x[0-9a-fA-F]+|\d+)\) = (0x[0-9a-fA-F]+|\d+);')
DESTROY='FUN_1e5dcc10ce0(&local_188);'

def generate():
    lines=SRC.read_text(encoding='utf-8').splitlines()
    components={}
    for idx in range(len(lines)-3):
        construction=CONSTRUCT.fullmatch(lines[idx]);
        if not construction: continue
        access=ACCESS.fullmatch(lines[idx+1]);
        if not access or lines[idx+3].strip()!=DESTROY: continue
        dest, helper=access.groups()
        key=construction[1]
        direct=DIRECT.fullmatch(lines[idx+2]); indirect=INDIRECT.fullmatch(lines[idx+2]);
        if dest=='puVar5' and helper=='1e9a0' and direct:
            lane=0; bits=int(direct[1],0)
        elif dest=='lVar6' and helper=='1e9a0' and indirect and indirect[1]=='lVar6':
            lane=int(indirect[2],0)//4; bits=int(indirect[3],0)
            if int(indirect[2],0)%4: raise ValueError(f'non-aligned lane at {idx+3}')
        elif dest=='plVar7' and helper=='200c0' and indirect and indirect[1]=='*plVar7':
            offset=int(indirect[2],0)
            if offset<0x30 or (offset-0x30)%4: raise ValueError(f'non-color offset at {idx+3}')
            lane=(offset-0x30)//4; bits=int(indirect[3],0)
        else:
            continue
        if lane not in range(4) or bits>=2**32: raise ValueError(f'bad lane/value at {idx+3}')
        lanes=components.setdefault(key,{})
        if lane in lanes and lanes[lane]['bits'] != bits:
            raise ValueError(f'conflicting duplicate lane {key}:{lane}')
        lanes[lane]={'bits':bits,'source_line':idx+3}
    complete=[]
    for key,lanes in components.items():
        if set(lanes)==set(range(4)):
            ordered=[lanes[i] for i in range(4)]
            complete.append({'key':key,'rgba_bits':[f'0x{x["bits"]:08x}' for x in ordered],
                             'rgba':[struct.unpack('<f',struct.pack('<I',x['bits']))[0] for x in ordered],
                             'source_lines':[x['source_line'] for x in ordered],
                             'source_rva':'0x340590'})
    if not complete: raise ValueError('zero complete short-key colors recovered')
    return json.dumps({'scope':'only short-key RGBA defaults with four explicit writes in RVA 0x340590',
                       'limitations':'long-key paths and partial colors omitted; Ghidra statement order is a hypothesis',
                       'records':complete}, indent=2, ensure_ascii=True)+'\n'

def main():
    p=argparse.ArgumentParser();p.add_argument('--check',action='store_true');args=p.parse_args()
    output=generate()
    if args.check:
        if not OUT.exists() or OUT.read_text(encoding='utf-8')!=output: raise SystemExit('color defaults missing or stale')
        print('explicit color defaults verified')
    else:
        OUT.write_text(output,encoding='utf-8')
        print('wrote', OUT, 'complete short-key colors', len(json.loads(output)['records']))

if __name__=='__main__':main()
