import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def test_reference_index_has_valid_and_quarantined_refs():
    data = json.loads((ROOT / "parity/reference-index.json").read_text(encoding="utf-8"))
    refs = data["references"]
    assert len(refs) == 3
    decisions = {r["reviewer_decision"] for r in refs}
    assert "appearance_reference_visible" in decisions
    assert "rejected_no_cheat_gui" in decisions


def test_qualify_references_script_passes():
    result = subprocess.run(
        [sys.executable, str(ROOT / "scripts/gui_parity/qualify_references.py"), "--index", str(ROOT / "parity/reference-index.json")],
        capture_output=True,
        text=True,
        check=False,
    )
    assert result.returncode == 0, result.stderr
