"""Embed the two recovered font assets, verifying the extraction manifest first."""
import hashlib
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
ASSETS = ROOT.parent / 'research/gui-recovery/payload-evidence/assets'
FONTS = [
    ('kRecoveredIconFont', 'merged-icons-006fad30.otf', '6d553fdfa726bb47fc2ebf01a6b22da7417645e51ad69b17f90ad9a1a5941939'),
    ('kRecoveredSmallFont', 'embedded-small-font-007b5450.ttf', '0e71338a9ae45df2ede080567cfab831627bac9a83be601521ddbace4cbed11e'),
]

def main():
    lines = ['// Generated font assets only; contains no executable payload.', '#pragma once']
    for symbol, filename, digest in FONTS:
        data = (ASSETS / filename).read_bytes()
        if hashlib.sha256(data).hexdigest() != digest:
            raise ValueError(f'Font asset hash mismatch: {filename}')
        lines += [f'// {filename}, SHA256 {digest}', f'inline unsigned char {symbol}[] = {{']
        lines += [','.join(str(v) for v in data[i:i+32]) + ',' for i in range(0, len(data), 32)]
        lines += ['};']
    (ROOT / 'source/payload/menu/recovered_fonts.h').write_text('\n'.join(lines) + '\n', encoding='utf-8')

if __name__ == '__main__':
    main()
