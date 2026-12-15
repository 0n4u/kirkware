from pathlib import Path
import json

ROOT = Path(__file__).resolve().parents[1]
MANIFEST = ROOT / "priority-data" / "explicit-multiselect-defaults.json"


def test_multiselect_defaults_manifest():
    data = json.loads(MANIFEST.read_text(encoding="utf-8"))
    by_key = {r["key"]: r["options"] for r in data}
    assert by_key["esp_other_tracer_visualization"] == [0, 1]
    assert by_key["legit_ignore"] == [0]
    assert by_key["legit_triggerbot_ignore"] == [0]
    assert by_key["rage_ignore"] == [0]
