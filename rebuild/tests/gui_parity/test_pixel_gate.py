from __future__ import annotations

import hashlib
import importlib.util
import json
import os
import struct
import subprocess
import sys
import zlib
from pathlib import Path

import pytest
from PIL import Image

PROJECT = Path(__file__).resolve().parents[2]
GATE = PROJECT / 'scripts/gui_parity/pixel_gate.py'


def invoke(reference: Path, candidate: Path, report: Path, *extra: str):
    assert GATE.is_file(), 'Strict pixel acceptance gate is not implemented'
    return subprocess.run(
        [sys.executable, '-B', str(GATE), '--reference', str(reference),
         '--candidate', str(candidate), '--report', str(report), *extra],
        capture_output=True, text=True, timeout=20, check=False,
        env={**os.environ, **dict.fromkeys(
            ('TMPDIR', 'TEMP', 'TMP'),
            str(Path.home() / 'AppData/Local/hermes/cache/scratch'),
        )},
    )


def test_one_wrong_pixel_returns_failure_and_exact_location(tmp_path):
    reference = tmp_path / 'reference.png'
    candidate = tmp_path / 'candidate.png'
    report = tmp_path / 'report.json'
    Image.new('RGB', (8, 6), (20, 21, 22)).save(reference)
    image = Image.new('RGB', (8, 6), (20, 21, 22))
    image.putpixel((3, 2), (21, 21, 22))
    image.save(candidate)
    result = invoke(reference, candidate, report)
    assert result.returncode == 1, result.stdout + result.stderr
    data = json.loads(report.read_text(encoding='utf-8'))
    assert data['status'] == 'FAIL'
    assert data['changed_pixels'] == 1
    assert data['difference_bbox'] == [3, 2, 4, 3]
    assert data['scaling_applied'] is False
    assert data['automatic_alignment_applied'] is False
    assert data['masks'] == []


def test_different_dimensions_are_invalid_not_an_implicit_crop(tmp_path):
    reference = tmp_path / 'reference.png'
    candidate = tmp_path / 'candidate.png'
    report = tmp_path / 'report.json'
    Image.new('RGB', (8, 6), (20, 21, 22)).save(reference)
    Image.new('RGB', (9, 6), (20, 21, 22)).save(candidate)
    result = assert_invalid_unchanged(reference, candidate, report)
    assert 'dimensions' in result.stderr


def fixture_pair(tmp_path):
    reference = tmp_path / 'reference.png'
    candidate = tmp_path / 'candidate.png'
    Image.new('RGB', (8, 6), (20, 21, 22)).save(reference)
    Image.new('RGB', (8, 6), (20, 21, 22)).save(candidate)
    return reference, candidate, tmp_path / 'report.json'


def test_same_input_file_cannot_validate_itself(tmp_path):
    reference, _, report = fixture_pair(tmp_path)
    result = invoke(reference, reference, report)
    assert result.returncode == 2, result.stdout + result.stderr
    assert not report.exists()


def test_report_cannot_overwrite_reference(tmp_path):
    reference, candidate, _ = fixture_pair(tmp_path)
    before = reference.read_bytes()
    result = invoke(reference, candidate, reference)
    assert result.returncode == 2, result.stdout + result.stderr
    assert reference.read_bytes() == before


def test_report_cannot_overwrite_candidate(tmp_path):
    reference, candidate, _ = fixture_pair(tmp_path)
    before = candidate.read_bytes()
    result = invoke(reference, candidate, candidate)
    assert result.returncode == 2, result.stdout + result.stderr
    assert candidate.read_bytes() == before


def test_old_report_is_not_silently_overwritten(tmp_path):
    reference, candidate, report = fixture_pair(tmp_path)
    report.write_text('{"status":"PASS","stale":true}\n', encoding='utf-8')
    before = report.read_bytes()
    result = invoke(reference, candidate, report)
    assert result.returncode == 2, result.stdout + result.stderr
    assert result.stdout == ''
    assert result.stderr.startswith('INVALID: ')
    assert report.read_bytes() == before


def test_identical_pixels_pass_with_hashes_of_compared_bytes(tmp_path):
    reference, candidate, report = fixture_pair(tmp_path)
    result = invoke(reference, candidate, report)
    assert result.returncode == 0, result.stdout + result.stderr
    data = json.loads(report.read_text(encoding='utf-8'))
    assert data['status'] == 'PASS'
    assert data['changed_pixels'] == 0
    assert data['difference_bbox'] is None
    assert data['reference_sha256'] == hashlib.sha256(reference.read_bytes()).hexdigest()
    assert data['candidate_sha256'] == hashlib.sha256(candidate.read_bytes()).hexdigest()


@pytest.mark.parametrize('damage', ['missing', 'empty', 'corrupt'])
def test_invalid_input_never_leaves_a_success_report(tmp_path, damage):
    reference, candidate, report = fixture_pair(tmp_path)
    if damage == 'missing':
        candidate.unlink()
    elif damage == 'empty':
        candidate.write_bytes(b'')
    else:
        candidate.write_bytes(b'not a picture')
    assert_invalid_unchanged(reference, candidate, report)


@pytest.mark.parametrize('option', ['--mask', '--resize', '--auto-align', '--tolerance'])
def test_no_cli_option_can_weaken_exactness(tmp_path, option):
    reference, candidate, report = fixture_pair(tmp_path)
    result = invoke(reference, candidate, report, option, '1')
    assert result.returncode == 2, result.stdout + result.stderr
    assert not report.exists()


def test_hardlinked_input_is_not_an_independent_comparison(tmp_path):
    reference, candidate, report = fixture_pair(tmp_path)
    candidate.unlink()
    candidate.hardlink_to(reference)
    result = invoke(reference, candidate, report)
    assert result.returncode == 2, result.stdout + result.stderr
    assert not report.exists()


def assert_invalid_unchanged(reference, candidate, report):
    before = [path.read_bytes() if path.exists() else None
              for path in (reference, candidate)]
    result = invoke(reference, candidate, report)
    assert result.returncode == 2, result.stdout + result.stderr
    assert result.stdout == ''
    assert result.stderr.startswith('INVALID: ')
    assert 'Traceback' not in result.stderr
    assert not report.exists()
    assert before == [path.read_bytes() if path.exists() else None
                      for path in (reference, candidate)]
    return result


@pytest.mark.parametrize('damaged_input', ['reference', 'candidate'])
def test_bad_idat_crc_is_invalid_even_when_pixels_decode(tmp_path, damaged_input):
    reference, candidate, report = fixture_pair(tmp_path)
    target = reference if damaged_input == 'reference' else candidate
    damaged = bytearray(target.read_bytes())
    offset = 8
    while damaged[offset + 4:offset + 8] != b'IDAT':
        offset += int.from_bytes(damaged[offset:offset + 4], 'big') + 12
    length = int.from_bytes(damaged[offset:offset + 4], 'big')
    damaged[offset + 8 + length] ^= 1
    target.write_bytes(damaged)
    assert_invalid_unchanged(reference, candidate, report)


@pytest.mark.parametrize('damaged_input', ['reference', 'candidate'])
def test_missing_iend_is_invalid_even_when_pixels_decode(tmp_path, damaged_input):
    reference, candidate, report = fixture_pair(tmp_path)
    target = reference if damaged_input == 'reference' else candidate
    target.write_bytes(target.read_bytes()[:-12])
    assert_invalid_unchanged(reference, candidate, report)


@pytest.mark.parametrize('damaged_input', ['reference', 'candidate'])
@pytest.mark.parametrize('side', [10000, 30000], ids=['bomb-warning', 'bomb-error'])
def test_oversized_declaration_is_cleanly_invalid(tmp_path, damaged_input, side):
    reference, candidate, report = fixture_pair(tmp_path)
    target = reference if damaged_input == 'reference' else candidate
    damaged = bytearray(target.read_bytes())
    damaged[16:24] = struct.pack('>II', side, side)
    damaged[29:33] = struct.pack('>I', zlib.crc32(damaged[12:29]))
    target.write_bytes(damaged)
    result = assert_invalid_unchanged(reference, candidate, report)
    assert 'pixels' in result.stderr


@pytest.mark.parametrize('damaged_input', ['reference', 'candidate'])
@pytest.mark.parametrize('damage', [
    'iend-crc', 'truncated-iend-crc', 'iend-payload', 'iend-length-overrun',
    'reserved-chunk-length', 'trailing-bytes', 'chunk-after-iend',
])
def test_malformed_png_framing_is_invalid(tmp_path, damaged_input, damage):
    reference, candidate, report = fixture_pair(tmp_path)
    target = reference if damaged_input == 'reference' else candidate
    snapshot = target.read_bytes()
    if damage == 'iend-crc':
        damaged = snapshot[:-1] + bytes([snapshot[-1] ^ 1])
    elif damage == 'truncated-iend-crc':
        damaged = snapshot[:-4]
    elif damage == 'iend-payload':
        chunk = b'IEND' + b'x'
        damaged = snapshot[:-12] + struct.pack('>I', 1) + chunk
        damaged += struct.pack('>I', zlib.crc32(chunk))
    elif damage == 'iend-length-overrun':
        damaged = snapshot[:-12] + struct.pack('>I', 100) + snapshot[-8:]
    elif damage == 'reserved-chunk-length':
        damaged = snapshot[:-12] + struct.pack('>I', 0x80000000) + snapshot[-8:]
    elif damage == 'trailing-bytes':
        damaged = snapshot + b'trailing junk'
    else:
        damaged = snapshot + snapshot[-12:]
    target.write_bytes(damaged)
    assert_invalid_unchanged(reference, candidate, report)


def test_cli_help_states_exit_contract():
    result = subprocess.run(
        [sys.executable, '-B', str(GATE), '--help'],
        capture_output=True, text=True, timeout=20, check=False,
    )
    assert result.returncode == 0
    help_text = ' '.join(result.stdout.split())
    assert '0: comparable equal-grid RGB pixels match exactly' in help_text
    assert '1: comparable equal-grid RGB pixels differ' in help_text
    assert '2: invalid input or non-comparable grids (including unequal dimensions)' in help_text


@pytest.mark.parametrize(('image_format', 'mode'), [
    ('PNG', 'RGB'), ('PNG', 'RGBA'), ('PNG', 'P'), ('BMP', 'RGB'),
    ('TIFF', 'RGB'), ('GIF', 'P'), ('JPEG', 'RGB'),
])
def test_valid_pillow_formats_keep_rgb_comparison(tmp_path, image_format, mode):
    reference, candidate, report = fixture_pair(tmp_path)
    Image.new('RGB', (8, 6), (20, 21, 22)).convert(mode).save(
        candidate, format=image_format,
    )
    with Image.open(candidate) as decoded:
        decoded.convert('RGB').save(reference)
    before = [path.read_bytes() for path in (reference, candidate)]
    result = invoke(reference, candidate, report)
    assert result.returncode == 0, result.stdout + result.stderr
    assert result.stderr == ''
    data = json.loads(report.read_text(encoding='utf-8'))
    assert data['status'] == 'PASS'
    assert data['changed_pixels'] == 0
    assert data['difference_bbox'] is None
    assert data['reference_sha256'] == hashlib.sha256(before[0]).hexdigest()
    assert data['candidate_sha256'] == hashlib.sha256(before[1]).hexdigest()
    assert before == [path.read_bytes() for path in (reference, candidate)]


def test_verify_decode_and_hash_share_one_snapshot_per_input(tmp_path, monkeypatch):
    reference, candidate, _ = fixture_pair(tmp_path)
    expected = {path.resolve(): path.read_bytes() for path in (reference, candidate)}
    original_read = Path.read_bytes
    reads = []

    def replace_after_read(path):
        snapshot = original_read(path)
        reads.append(path)
        path.write_bytes(b'changed after snapshot capture; not an image')
        return snapshot

    spec = importlib.util.spec_from_file_location('pixel_gate', GATE)
    gate = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(gate)
    monkeypatch.setattr(Path, 'read_bytes', replace_after_read)
    result = gate.compare_exact(reference, candidate)
    assert reads == [reference.resolve(), candidate.resolve()]
    assert result['status'] == 'PASS'
    assert result['changed_pixels'] == 0
    assert result['reference_sha256'] == hashlib.sha256(expected[reference.resolve()]).hexdigest()
    assert result['candidate_sha256'] == hashlib.sha256(expected[candidate.resolve()]).hexdigest()
