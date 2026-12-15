from __future__ import annotations

import csv
import json
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CONTRACT = ROOT / "parity/contract.json"
CONFIG = ROOT / "parity/config-coverage.csv"
OUTPUT = ROOT / "source/payload/menu/recovered_menu_data.h"
MANIFEST = ROOT / "source/payload/menu/recovered_menu_manifest.json"
PALETTE = ROOT / "source/payload/menu/recovered_menu_palette.h"
IMGUI = ROOT / "source/third_party/imgui-1.90-wip-18995/imgui.h"


def cstr(value: str | None) -> str:
    return json.dumps(value or "", ensure_ascii=True)


def cf(value: object, fallback: float = 0.0) -> str:
    try:
        number = float(value)
    except (TypeError, ValueError):
        number = fallback
    if number != number or number in (float("inf"), float("-inf")):
        number = fallback
    text = f"{number:.9g}"
    if "." not in text and "e" not in text:
        text += ".0"
    return text + "f"


def ci(value: object, fallback: int = 0) -> int:
    try:
        return int(value)
    except (TypeError, ValueError):
        return fallback


def cc(value: str) -> str:
    return "'\\0'" if not value else repr(value[0])


def status_value(row: dict, name: str):
    value = row.get(name) or {}
    return value.get("status", "unknown"), value.get("value")


def make_data(w: dict, config_rows: dict[str, dict], help_by_id: dict[str, str], popup_by_owner: dict[str, str]) -> dict:
    raw_type = (w.get("type") or {}).get("value") or "text"
    type_map = {"multiselect": "multi", "text_input": "input", "menu_item": "button", "selectable": "selectable"}
    kind = type_map.get(raw_type, raw_type)
    if raw_type in {"group", "help", "tooltip", "combo_begin", "colored_text", "text"}:
        kind = "text"
    label_status, label = status_value(w, "label")
    if label is None:
        label = w.get("display_label") or ""
    label = str(label)

    range_status, range_value = status_value(w, "range")
    range_value = range_value if isinstance(range_value, dict) else {}
    lo = range_value.get("min", 0)
    hi = range_value.get("max", 1)
    options_status, options_value = status_value(w, "options")
    options = options_value if isinstance(options_value, list) else []
    options = [str(option) for option in options]

    default_status, default = status_value(w, "default")
    default_data_type = (w.get("default") or {}).get("data_type", "")
    default_bool = isinstance(default, bool) and default
    default_int = ci(default) if isinstance(default, (int, float)) and not isinstance(default, bool) else 0
    default_float = cf(default) if isinstance(default, (int, float)) and not isinstance(default, bool) else "0.0f"
    color = default if isinstance(default, list) and len(default) == 4 else [1.0, 1.0, 1.0, 1.0]

    key_status, key = status_value(w, "config_key")
    key = str(key) if key_status == "recovered" and key else ""
    cfg = config_rows.get(key, {})
    native_type = cfg.get("native_type", "") if cfg.get("native_present") == "true" else ""
    mode = w.get("mode_config_key") or {}
    mode_key = mode.get("value", "") if mode.get("status") == "recovered" else ""
    mode_cfg = config_rows.get(mode_key, {})
    mode_type = mode_cfg.get("native_type", "") if mode_cfg.get("native_present") == "true" else ""

    flags = w.get("inline_flags") or {}
    relation_kinds = {relation.get("kind") for relation in w.get("relations", [])}
    same_line = (kind == "color" and "color_for" in relation_kinds) or (kind == "keybind" and "keybind_for" in relation_kinds)
    format_status, format_value = status_value(w, "format")
    suffix = ""
    precision = 2
    if isinstance(format_value, str):
        numeric = re.search(r"%(?:\.(\d*))?([fdi])", format_value)
        if numeric:
            precision = int(numeric.group(1) or '0') if numeric.group(1) is not None else 2
            # Decode escaped percent signs without executing recovered format strings.
            suffix = format_value[numeric.end():]
            suffix = re.sub(r"%(?!%)$", '', suffix) if not suffix.endswith('%%') else suffix
            suffix = suffix.replace('%%', '%')

    integer = default_data_type in ("int32", "int") or native_type == "i"
    qualified = range_status in ("recovered", "inferred") and isinstance(lo, (int, float)) and isinstance(hi, (int, float)) and float(hi) >= float(lo)
    metadata_status = range_status if range_status != "unknown" else options_status
    return {
        "id": w["id"], "label": label, "kind": kind, "callsite": w.get("callsite_rva", ""),
        "lo": cf(lo), "hi": cf(hi, 1), "qualified": qualified, "options": options,
        "metadata_status": metadata_status, "same_line": same_line, "preview_visible": True,
        "help": help_by_id.get(w["id"], ""), "gear_popup": popup_by_owner.get(w["id"], ""),
        "keybind_spacing": str(flags.get("keybind_spacing_c", "0")) == "1", "integer": integer,
        "suffix": suffix, "precision": min(precision, 9), "config_key": key, "storage_type": native_type,
        "mode_key": mode_key, "mode_storage_type": mode_type,
        "default_known": default_status == "recovered", "default_bool": default_bool,
        "default_int": default_int, "default_float": default_float,
        "color": [cf(x, 1.0) for x in color], "format_status": format_status,
    }


def widget_cpp(w: dict) -> str:
    options = "{" + ",".join(cstr(x) for x in w["options"]) + "}"
    return "{" + ",".join([
        cstr(w["id"]), cstr(w["label"]), cstr(w["kind"]), cstr(w["callsite"]),
        w["lo"], w["hi"], "true" if w["qualified"] else "false", options,
        cstr(w["metadata_status"]), "true" if w["same_line"] else "false",
        "true" if w["preview_visible"] else "false", cstr(w["help"]), cstr(w["gear_popup"]),
        "true" if w["keybind_spacing"] else "false", "true" if w["integer"] else "false",
        cstr(w["suffix"]), cstr(w["config_key"]), cc(w["storage_type"]),
        cstr(w["mode_key"]), cc(w["mode_storage_type"]),
        "true" if w["default_known"] else "false", "true" if w["default_bool"] else "false",
        str(w["default_int"]), w["default_float"], *w["color"], str(w["precision"]),
    ]) + "}"


def main() -> None:
    contract = json.loads(CONTRACT.read_text(encoding="utf-8"))
    with CONFIG.open(encoding="utf-8", newline="") as handle:
        config_rows = {row["config_key"]: row for row in csv.DictReader(handle)}
    all_widgets = {w["id"]: w for w in contract["widgets"]}
    help_by_id: dict[str, str] = {}
    popup_by_owner: dict[str, str] = {}
    for w in contract["widgets"]:
        if w.get("type", {}).get("value") in ("help", "tooltip"):
            for relation in w.get("relations", []):
                if relation.get("kind") == "help_for" and relation.get("target"):
                    help_by_id[relation["target"]] = str(w.get("display_label") or w.get("label", {}).get("value") or "")
        callback = w.get("gear_callback") or {}
        if callback.get("status") == "recovered":
            popup_id = (callback.get("value") or {}).get("popup_context_id")
            if popup_id:
                popup_by_owner[w["id"]] = popup_id

    generated = {key: make_data(w, config_rows, help_by_id, popup_by_owner) for key, w in all_widgets.items()}
    tabs = contract["top_tabs"]["tabs"]
    tab_index = {row["label"]: int(row["index"]) for row in tabs}
    lines = [
        "// Generated from parity/contract.json and config-coverage.csv; do not hand edit.",
        "#pragma once", "#include <vector>", "#include <string>",
        "struct WidgetSpec { const char* id; const char* label; const char* kind; const char* callsite; float lo,hi; bool qualified; std::vector<const char*> options; const char* metadata_status; bool same_line,preview_visible; const char* help; const char* gear_popup; bool keybind_spacing,integer; const char* suffix; const char* config_key; char storage_type; const char* mode_key; char mode_storage_type; bool default_known,default_bool; int default_int; float default_float,default_r,default_g,default_b,default_a; int precision; };",
        "struct PopupSpec { const char* id; const char* label; std::vector<WidgetSpec> widgets; };",
        "struct GroupSpec { int tab,subtab,column; const char* label; const char* builder; float height; std::vector<WidgetSpec> widgets; };",
        "inline const char* kTabs[]={" + ",".join(cstr(t["label"]) for t in tabs) + "};",
        "inline const std::vector<GroupSpec> kGroups={",
    ]
    for group in contract["groups"]:
        members = [generated[wid] for wid in group["widgets"] if (all_widgets[wid].get("type") or {}).get("value") not in ("group", "help", "tooltip")]
        height = (group.get("geometry") or {}).get("height_logical") or 0
        inner = ",\n".join(widget_cpp(w) for w in members)
        lines.append("{" + ",".join([
            str(tab_index[group["tab"]]), str(ci(group.get("subtab_index"))), str(ci(group.get("column"))),
            cstr(group.get("label")), cstr(group.get("builder_rva", "")), cf(height),
            "{\n" + inner + "\n}",
        ]) + "},")
    lines.extend(["};", "inline const std::vector<PopupSpec> kPopups={"])
    for popup in contract["popup_contexts"]:
        members = [generated[wid] for wid in popup.get("widgets", []) if (all_widgets[wid].get("type") or {}).get("value") not in ("help", "tooltip")]
        inner = ",\n".join(widget_cpp(w) for w in members)
        lines.append("{" + cstr(popup["id"]) + "," + cstr(popup.get("label")) + ", {\n" + inner + "\n}},")
    lines.append("};")
    OUTPUT.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

    imgui_header = IMGUI.read_text(encoding="utf-8")
    color_enum = re.search(r"enum ImGuiCol_\s*\{([^}]*)\}", imgui_header, re.S)
    if not color_enum:
        raise RuntimeError(f"Could not locate ImGuiCol enum in {IMGUI}")
    supported_colors = set(re.findall(r"\bImGuiCol_([A-Za-z0-9_]+)\b", color_enum.group(1)))
    palette_lines = [
        "// Generated from recovered constructor palette; unsupported custom slots are preserved in contract.json.",
        "#pragma once", "#include <array>", '#include "imgui.h"',
        "struct RecoveredPaletteEntry { ImGuiCol slot; ImVec4 color; };",
        "inline constexpr RecoveredPaletteEntry kRecoveredPalette[] = {",
    ]
    for entry in contract["mappings"]["style_palette"]:
        name = entry.get("name", "")
        if name not in supported_colors or entry.get("status") != "literal/copy resolved":
            continue
        rgba = [float(x) for x in entry["rgba_f32"].split()]
        palette_lines.append("{ImGuiCol_" + name + ", ImVec4(" + ",".join(cf(x) for x in rgba) + ")},")
    palette_lines.append("};")
    PALETTE.write_text("\n".join(palette_lines) + "\n", encoding="utf-8", newline="\n")

    group_refs = [wid for group in contract["groups"] for wid in group.get("widgets", [])]
    popup_refs = [wid for popup in contract["popup_contexts"] for wid in popup.get("widgets", [])]
    refs = group_refs + popup_refs
    known_keys = sum(bool(generated[w["id"]]["storage_type"]) for w in contract["widgets"])
    manifest = {
        "counts": {"widgets": len(all_widgets), "groups": len(contract["groups"]), "popups": len(contract["popup_contexts"]), "top_tabs": len(tabs)},
        "coverage": {
            "unique_widget_ids": len(set(all_widgets)), "group_refs": len(group_refs),
            "popup_refs": len(popup_refs), "unassigned_widgets": len(set(all_widgets) - set(refs)),
            "duplicate_context_refs": len(refs) - len(set(refs)), "recovered_config_keys": known_keys,
            "attached_help_rows": sum(w.get("type", {}).get("value") in ("help", "tooltip") for w in contract["widgets"]),
            "unknown_config_keys": contract["unresolved_counts"]["unknown_control_config_bindings"],
            "unproven_ranges": contract["unresolved_counts"]["unproven_ranges"],
            "unproven_options": contract["unresolved_counts"]["unproven_options"],
            "nonconstant_group_geometry": contract["unresolved_counts"]["nonconstant_group_geometry"],
            "keybind_mode_records": sum(bool(w.get("mode_key")) for w in generated.values()),
            "supported_palette_slots": sum(1 for entry in contract["mappings"]["style_palette"]
                                             if entry.get("name") in supported_colors
                                             and entry.get("status") == "literal/copy resolved"),
        },
        "source_contract_sha256": contract["specimen_sha256"],
    }
    MANIFEST.write_text(json.dumps(manifest, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")
    print(json.dumps(manifest["counts"] | manifest["coverage"], sort_keys=True))


if __name__ == "__main__":
    main()
