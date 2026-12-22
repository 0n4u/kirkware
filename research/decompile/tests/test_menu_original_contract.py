"""Read-only oracle and production-wiring checks; never creates a GUI/context."""
import hashlib
from pathlib import Path
import re
import struct

ROOT = Path(__file__).resolve().parents[1]


def test_original_menu_raw_oracle():
    image = (ROOT / "payload/active-image-b1.bin").read_bytes()
    assert hashlib.sha256(image).hexdigest() == "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
    assert struct.unpack_from("<II", image, 0x7C1D58) == (0x43FECCCC, 0x43D00000)
    for rva, prefix, word in (
        (0x3405CB, b"\xc7\x00", 0x3F2D9168),
        (0x3405F7, b"\xc7\x40\x04", 0x3F1A9FBE),
        (0x340624, b"\xc7\x40\x08", 0x3F208312),
        (0x340651, b"\xc7\x40\x0c", 0x3F800000),
    ):
        assert image[rva:rva + len(prefix)] == prefix
        assert struct.unpack_from("<I", image, rva + len(prefix))[0] == word
    assert image[0x30E570:0x30E578] == b"\x33\xd2\x41\xb8\x29\x01\x00\x00"
    assert image[0x30E578:0x30E57B] == b"\x48\x8d\x0d"
    title_rva = 0x30E57F + struct.unpack_from("<i", image, 0x30E57B)[0]
    assert image[title_rva:title_rva + 14] == b"secretservice\0"
    assert image[0x30E57F] == 0xE8
    assert 0x30E584 + struct.unpack_from("<i", image, 0x30E580)[0] == 0x1D0520
    # Style-var 5 really is a two-float field at offset 0x18. This does NOT
    # establish payload-fork equivalence with the surviving launcher fork.
    assert struct.unpack_from("<III", image, 0x656270 + 5 * 12) == (8, 2, 0x18)
    assert image[0x30E4FD:0x30E502] == b"\xb9\x05\x00\x00\x00"
    assert image[0x30E502] == 0xE8
    assert 0x30E507 + struct.unpack_from("<i", image, 0x30E503)[0] == 0x1C7AC0
    # Scalar style 0 consumes the same alpha global updated by the fade logic.
    assert image[0x30E452:0x30E456] == b"\xf3\x0f\x10\x0d"
    assert 0x30E45A + struct.unpack_from("<i", image, 0x30E456)[0] == 0xB6C98C
    for call, callee, label in (
        (0x30E6C9, 0x1CDBE0, b"header"),
        (0x30F1E7, 0x1CDBE0, b"groups"),
        (0x30F52E, 0x1CDBE0, b"subtabs"),
        (0x30F946, 0x1D0520, b"executor window"),
        (0x310335, 0x1D0520, b"automation editor"),
        (0x318093, 0x1D0520, b"secretservice_console"),
    ):
        assert image[call - 7:call - 4] == b"\x48\x8d\x0d"
        name_rva = call + struct.unpack_from("<i", image, call - 4)[0]
        assert image[name_rva:name_rva + len(label) + 1] == label + b"\0"
        assert image[call] == 0xE8
        assert call + 5 + struct.unpack_from("<i", image, call + 1)[0] == callee
    decompiled = (ROOT / "ghidra-decompilation/functions/0030D600_FUN_1e5dcf0d600.c").read_text()
    assert "(float)*piVar9 * 0.05 + 0.75" in decompiled
    assert "DAT_1e5dd76c98c - fVar18 * 10.0" in decompiled
    assert "DAT_1e5dd76c98c + fVar18 * 10.0" in decompiled
    assert "DAT_1e5dd76c98c = 0.0" in decompiled
    assert "DAT_1e5dd76c98c = 1.0" in decompiled


def test_live_menu_uses_bounded_dispatcher_not_old_sketch():
    source = (ROOT / "recovered-cpp/menu/menu.cpp").read_text()
    header = (ROOT / "recovered-cpp/menu/menu.hpp").read_text()
    assert '#include "menu_render.cpp"' not in source
    assert "RenderPresentation(sink," in source
    assert "io.DeltaTime" in source
    assert "DrawMainFrame(" in header
    assert 'config_getter_("menu_dpi_scaling")' in header
    assert "SetNextWindowSize" not in source
    assert "style.Colors" not in source
    assert "BeginTabBar" not in source
    assert "RenderWatermark" not in source
    # No fallback mock backend, baked fonts, or copied launcher styling.
    assert "#error" in source and "IMGUI_VERSION_NUM" in source
    for call in ("PushStyleVar", "SetNextWindowPos", "Begin", "End", "PopStyleVar"):
        assert re.search(r"ImGui::" + call + r"\(", source)
    # Compile-only cannot catch a forwarding adapter that substitutes arguments.
    # Check that real production calls forward the tested contract unchanged.
    compact = re.sub(r"\s+", "", source)
    for forwarding in (
        "ImGui::PushStyleVar(ImGuiStyleVar_Alpha,alpha);",
        "ImGui::PushStyleVar(static_cast<ImGuiStyleVar>(ordinal),ImVec2(value.x,value.y));",
        "ImGui::SetNextWindowPos(ImVec2(value.x,value.y),static_cast<ImGuiCond>(condition),ImVec2(pivot.x,pivot.y));",
        "returnImGui::Begin(title,open,static_cast<ImGuiWindowFlags>(flags));",
        "ImGui::End();",
        "ImGui::PopStyleVar(count);",
        "RenderPresentation(sink,{io.DisplaySize.x,io.DisplaySize.y},io.DeltaTime);",
    ):
        assert forwarding in compact


def test_launcher_is_not_payload_fork():
    launcher = ROOT.parent / "patched-build/source/third_party/imgui-1.90-wip-18995/imgui.h"
    source = launcher.read_text()
    assert "ImGuiCol_Scheme" in source
    for slot in ("TextUnsafe", "ChildBg2", "EditorBg"):
        assert f"ImGuiCol_{slot}" not in source
    oracle = (ROOT / "ghidra-decompilation/functions/0030D600_FUN_1e5dcf0d600.c").read_text()
    for slot in ("TextUnsafe", "ChildBg2", "EditorBg"):
        assert f'"{slot}"' in oracle
