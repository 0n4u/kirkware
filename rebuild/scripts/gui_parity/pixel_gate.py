"""Exact RGB gate: exit 0 for equal-grid matches, 1 for equal-grid pixel differences.

Invalid inputs or non-comparable grids (including unequal dimensions) exit 2
without a new report. Never crop, rescale, or invent a count for unequal grids.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import sys
import warnings
import zlib
from io import BytesIO
from pathlib import Path

from PIL import Image, ImageChops


def verify_png_framing(snapshot: bytes) -> None:
    """Cover chunk bounds and terminal IEND, which Pillow.verify leaves unchecked."""
    offset = 8
    while offset + 12 <= len(snapshot):
        length = int.from_bytes(snapshot[offset:offset + 4], 'big')
        end = offset + 12 + length
        if length > 0x7fffffff or end > len(snapshot):
            raise ValueError('invalid PNG chunk length or truncated chunk')
        if snapshot[offset + 4:offset + 8] == b'IEND':
            if length != 0 or end != len(snapshot):
                raise ValueError('PNG IEND must be empty and end the file')
            if int.from_bytes(snapshot[end - 4:end], 'big') != zlib.crc32(b'IEND'):
                raise ValueError('invalid PNG IEND checksum')
            return
        offset = end
    raise ValueError('PNG is missing a complete IEND chunk')


def decode_rgb(snapshot: bytes) -> Image.Image:
    with warnings.catch_warnings():
        warnings.simplefilter('error', Image.DecompressionBombWarning)
        with Image.open(BytesIO(snapshot)) as image:
            if image.format == 'PNG':
                verify_png_framing(snapshot)
            image.verify()
        with Image.open(BytesIO(snapshot)) as image:
            return image.convert('RGB')


def compare_exact(reference: Path, candidate: Path) -> dict:
    reference = reference.resolve(strict=True)
    candidate = candidate.resolve(strict=True)
    if reference == candidate or os.path.samefile(reference, candidate):
        raise ValueError('reference and candidate must be separate files')
    reference_bytes = reference.read_bytes()
    candidate_bytes = candidate.read_bytes()
    a = decode_rgb(reference_bytes)
    b = decode_rgb(candidate_bytes)
    if a.size != b.size:
        raise ValueError(f'image dimensions differ: {a.size} != {b.size}')
    diff = ImageChops.difference(a, b)
    changed = sum(pixel != (0, 0, 0) for pixel in diff.get_flattened_data())
    bbox = diff.getbbox()
    return {
        'reference_sha256': hashlib.sha256(reference_bytes).hexdigest(),
        'candidate_sha256': hashlib.sha256(candidate_bytes).hexdigest(),
        'size': list(a.size),
        'changed_pixels': changed,
        'difference_bbox': list(bbox) if bbox else None,
        'scaling_applied': False,
        'automatic_alignment_applied': False,
        'masks': [],
        'status': 'PASS' if changed == 0 else 'FAIL',
    }


def main() -> int:
    parser = argparse.ArgumentParser(
        description='Compare verified image byte snapshots as exact RGB grids.',
        epilog=(
            'Exit codes: 0: comparable equal-grid RGB pixels match exactly; '
            '1: comparable equal-grid RGB pixels differ; '
            '2: invalid input or non-comparable grids (including unequal dimensions). '
            'No crop, rescale, alignment, tolerance, or masks.'
        ),
    )
    parser.add_argument('--reference', type=Path, required=True)
    parser.add_argument('--candidate', type=Path, required=True)
    parser.add_argument('--report', type=Path, required=True)
    args = parser.parse_args()
    try:
        if args.report.exists() or args.report.is_symlink():
            raise ValueError('report must be a new path, not an input or stale report')
        if args.report.resolve() in {args.reference.resolve(), args.candidate.resolve()}:
            raise ValueError('report cannot overwrite an input image')
        result = compare_exact(args.reference, args.candidate)
        args.report.parent.mkdir(parents=True, exist_ok=True)
        with args.report.open('x', encoding='utf-8') as stream:
            stream.write(json.dumps(result, indent=2) + '\n')
        print(json.dumps(result, sort_keys=True))
        return 0 if result['status'] == 'PASS' else 1
    except (OSError, ValueError, SyntaxError,
            Image.DecompressionBombError, Image.DecompressionBombWarning) as exc:
        print(f'INVALID: {exc}', file=sys.stderr)
        return 2


if __name__ == '__main__':
    raise SystemExit(main())
