from pathlib import Path
import json

ROOT = Path(__file__).resolve().parents[1]
INIT = ROOT / "ghidra-decompilation" / "functions" / "00340590_FUN_1e5dcf40590.c"
MANIFEST = ROOT / "priority-data" / "explicit-string-defaults.json"


def test_string_defaults_manifest():
    text = INIT.read_text(encoding="utf-8")
    # All 3 string keys must have a value write in the initializer.
    for key in ("esp_player_hitsound_name", "executor_source_name", "esp_font_path"):
        assert f'FUN_1e5dcc0ca20(&local_188,"{key}")' in text
    data = json.loads(MANIFEST.read_text(encoding="utf-8"))
    assert len(data) == 3
    by_key = {r["key"]: r["value"] for r in data}
    assert by_key["esp_player_hitsound_name"] == "full path"
    assert by_key["executor_source_name"] == "my_script"
    assert by_key["esp_font_path"] == "C:\\Windows\\Fonts\\verdana.ttf"
