"""Read-only PE/code/provenance verification and evidence aggregation.
Run after: python run_alternatives.py UNIQUE_NAME verify
Usage: python verify_artifacts.py UNIQUE_NAME
Writes only under this script's alternative/ directory. Never executes the DLL.
"""
from pathlib import Path
from collections import Counter, defaultdict
import csv
import hashlib
import json
import shutil
import struct
import sys
import xml.etree.ElementTree as ET

BASE = Path(__file__).resolve().parent
ORACLE = Path('Kirkware_Executable_Audit/bootstrap-b1-oracle.dll')

def digest(b):
    return hashlib.sha256(b).hexdigest()

def main():
    name = sys.argv[1]
    if Path(name).name != name:
        raise ValueError('single directory component required')
    run = BASE / name
    results = run / 'results'
    image = ORACLE.read_bytes()
    pe = struct.unpack_from('<I', image, 0x3c)[0]
    count = struct.unpack_from('<H', image, pe + 6)[0]
    optsize = struct.unpack_from('<H', image, pe + 20)[0]
    imagebase = struct.unpack_from('<Q', image, pe + 24 + 24)[0]
    headers_size = struct.unpack_from('<I', image, pe + 24 + 60)[0]
    sections = []
    for i in range(count):
        rawname, vs, rva, size, ptr = struct.unpack_from('<8sIIII', image, pe + 24 + optsize + i * 40)
        sections.append({'name': rawname.rstrip(b'\0').decode(), 'virtual_size': vs, 'rva': rva, 'raw_size': size, 'raw_ptr': ptr})
    def mapped(rva, size):
        if rva < headers_size:
            return image[rva:rva+size]
        sec = next(s for s in sections if s['rva'] <= rva < s['rva'] + max(s['virtual_size'], s['raw_size']))
        offset = rva - sec['rva']
        available = min(size, max(0, sec['raw_size'] - offset))
        data = image[sec['raw_ptr'] + offset:sec['raw_ptr'] + offset + available]
        return data + b'\0' * (size - available)

    verification = {'oracle_sha256': digest(image), 'oracle_pe_imagebase': hex(imagebase), 'analysis_imagebase': '0x1e5dcc00000'}
    projectbase = int(verification['analysis_imagebase'], 16)
    originals = json.loads((run / 'originals-verification.json').read_text())
    assert originals['unchanged'], originals
    # Recheck current originals against the before-snapshot, not just the runner's flag.
    snapshot = json.loads((run / 'originals-before.json').read_text())
    assert all(Path(p).stat().st_size == rec['size'] and digest(Path(p).read_bytes()) == rec['sha256'] for p, rec in snapshot.items())
    verification['originals_unchanged'] = True
    assert (results / 'script-complete.txt').exists()
    log = (run / 'console.log').read_text(encoding='utf-8', errors='replace')
    assert 'REPORT SCRIPT ERROR' not in log
    verification['listing_checks'] = []
    for p in sorted(results.glob('*_listing.csv')):
        rows = list(csv.DictReader(p.open(encoding='utf-8')))
        listed = bytearray()
        mismatches = []
        for row in rows:
            expected = bytes.fromhex(row['bytes'])
            listed.extend(expected)
            if expected != mapped(int(row['rva'], 16), len(expected)):
                mismatches.append(row['rva'])
        assert not mismatches, mismatches
        verification['listing_checks'].append({'file': p.name, 'instruction_count': len(rows), 'byte_count': len(listed), 'sha256': digest(listed), 'oracle_mismatches': mismatches})
    assert len(verification['listing_checks']) == 2

    verification['memory_comparison'] = []
    for row in csv.DictReader((results / 'memory-blocks.csv').open(encoding='utf-8')):
        data = (results / row['file']).read_bytes()
        assert digest(data) == row['sha256']
        rva = int(row['start'], 16) - projectbase
        expected = mapped(rva, len(data))
        differences = [i for i, (a, b) in enumerate(zip(data, expected)) if a != b]
        verification['memory_comparison'].append({'name': row['name'], 'rva': hex(rva), 'size': len(data), 'difference_count': len(differences), 'first_difference_rvas': [hex(rva+i) for i in differences[:20]], 'program_sha256': digest(data), 'oracle_mapped_sha256': digest(expected)})

    verification['debug_memory_checks'] = []
    for p in sorted(results.glob('*_debug.xml')):
        # Only parse locally generated Ghidra debug dumps, never supplied/untrusted XML.
        tree = ET.parse(p)
        checks = []
        for chunk in tree.findall('./binaryimage/bytechunk'):
            if chunk.get('space') != 'ram':
                continue
            addr = int(chunk.get('offset'), 16)
            data = bytes.fromhex(chunk.text)
            expected = mapped(addr-projectbase, len(data))
            checks.append({'address': hex(addr), 'size': len(data), 'readonly': chunk.get('readonly'), 'matches_oracle': data == expected})
        # Decompiler constant folding can only rely on read-only chunks; verify every one.
        assert all(c['matches_oracle'] for c in checks if c['readonly'] == 'true'), (p.name, checks)
        verification['debug_memory_checks'].append({'file': p.name, 'chunks': checks})

    attempts = list(csv.DictReader((results / 'attempts.csv').open(encoding='utf-8')))
    assert len(attempts) == 15
    assert all(r['completed'] == 'true' and r['has_c'] == 'true' and not r['error'] for r in attempts)
    verification['successful_repeat_attempts'] = len(attempts)
    repeats = defaultdict(list)
    for row in attempts:
        variant = row['variant'].rsplit('_repeat', 1)[0]
        path = results / f"{int(row['rva'], 16):08X}_{row['variant']}_{row['style']}.c"
        content = path.read_bytes()
        assert b'Ghidra-generated pseudocode, NOT original source.' in content
        repeats[(row['rva'], variant)].append({'file': path.name, 'sha256': digest(content), 'bytes': len(content), 'lines': len(content.splitlines())})
    verification['repeat_groups'] = []
    for (rva, variant), group in repeats.items():
        assert len(group) == 3 and len({r['sha256'] for r in group}) == 1
        verification['repeat_groups'].append({'rva': rva, 'variant': variant, 'repeat_count': len(group), 'identical_pseudocode': True, 'files': group})

    out = BASE / 'recovered'
    out.mkdir(exist_ok=True)
    selections = {
        '0012EC00.c': '0012EC00_rule_off_earlyremoval_repeat1_decompile.c',
        '0012EC00_alternate_doublesub.c': '0012EC00_rule_off_doublesub_repeat1_decompile.c',
        '00232C60.c': '00232C60_groups_off_stackvars_repeat1_decompile.c',
        '00232C60_minimal_storevarnode.c': '00232C60_rule_off_storevarnode_repeat1_decompile.c',
        '00232C60_alternate_protorecovery_a.c': '00232C60_groups_off_protorecovery_a_repeat1_decompile.c',
    }
    verification['selected_outputs'] = []
    for dst, src in selections.items():
        source = results / src
        target = out / dst
        if target.exists() and target.read_bytes() != source.read_bytes():
            raise RuntimeError('Refusing to overwrite a differing existing recovery: '+str(target))
        shutil.copyfile(source, target)
        verification['selected_outputs'].append({'file': str(target.relative_to(BASE)), 'source': str(source.relative_to(BASE)), 'sha256': digest(source.read_bytes())})
    all_attempts = []
    for p in sorted(BASE.glob('*/results/attempts.csv')):
        for row in csv.DictReader(p.open(encoding='utf-8')):
            all_attempts.append({'run': p.parent.parent.name, **row})
    with (BASE / 'all-attempts.csv').open('w', newline='', encoding='utf-8') as f:
        w = csv.DictWriter(f, fieldnames=['run', 'rva', 'variant', 'style', 'completed', 'has_c', 'milliseconds', 'error'])
        w.writeheader()
        w.writerows(all_attempts)
    verification['all_attempt_count'] = len(all_attempts)
    verification['all_attempt_counts_by_run'] = dict(Counter(r['run'] for r in all_attempts))
    verification['all_attempt_error_counts'] = dict(Counter(r['error'].strip() or 'none' for r in all_attempts))
    report = BASE / 'verification.json'
    report.write_text(json.dumps(verification, indent=2), encoding='utf-8')
    print(json.dumps({k: v for k, v in verification.items() if k not in ['debug_memory_checks', 'repeat_groups']}, indent=2))
    print('VERIFIED: both target listings match oracle bytes; all 15 repeat attempts emitted stable pseudocode; originals unchanged.')

if __name__ == '__main__':
    main()
