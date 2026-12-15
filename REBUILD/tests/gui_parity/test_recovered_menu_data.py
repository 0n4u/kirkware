import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def test_generated_renderer_covers_contract_population():
    subprocess.run([sys.executable, "-B", str(ROOT / "scripts/gui_parity/generate_recovered_menu.py")], check=True)
    manifest = json.loads((ROOT / "source/payload/menu/recovered_menu_manifest.json").read_text(encoding="utf-8"))
    assert manifest["counts"] == {"widgets": 733, "groups": 50, "popups": 58, "top_tabs": 10}
    assert manifest["coverage"]["unique_widget_ids"] == 733
    assert manifest["coverage"]["group_refs"] == 552
    assert manifest["coverage"]["popup_refs"] == 181
    assert manifest["coverage"]["unassigned_widgets"] == 0


def test_generated_renderer_preserves_recovered_bindings_and_gaps():
    manifest = json.loads((ROOT / "source/payload/menu/recovered_menu_manifest.json").read_text(encoding="utf-8"))
    # 305 before the binding pass: twelve control bindings were proven from the
    # decompilation and seven of them were new keys for the renderer.
    assert manifest["coverage"]["recovered_config_keys"] == 312
    # Was 17: the unbound control records are now proven or documented as
    # runtime-backed (scripts/gui_parity/prove_config_bindings.py).
    assert manifest["coverage"]["unknown_config_keys"] == 0
    # Was 4. All four slider bounds (random speed, crosshair size, script-dump
    # duplicates, desired latency) are now read from the decompiled assignments
    # to the slider builder's min/max arguments; scripts/gui_parity/
    # prove_slider_ranges.py --check re-verifies that evidence.
    assert manifest["coverage"]["unproven_ranges"] == 0
    # Was 15. Eleven combo lists cite their array stores;
    # scripts/gui_parity/prove_combo_options.py --check re-verifies them. The last
    # four are runtime-populated filters passed as a pointer plus count, recorded
    # as a limitation with their backing addresses rather than invented.
    assert manifest["coverage"]["unproven_options"] == 0
    source = (ROOT / "source/payload/menu/recovered_menu_data.h").read_text(encoding="utf-8")
    assert '"002a8340_0042"' in source
    assert '"popup_002a8ce0"' in source
    assert '"legit_enable"' in source
    assert '"legit_enable_key_style"' in source


def test_generator_emits_all_palette_entries_supported_by_imgui_fork():
    palette = (ROOT / "source/payload/menu/recovered_menu_palette.h").read_text(encoding="utf-8")
    assert "kRecoveredPalette" in palette
    assert palette.count("{ImGuiCol_") >= 50

