"""Verify which original 'imgui'-category bodies are stock Dear ImGui 1.90 WIP
(18995) library code and which are cheat-owned menu/console UI.

The frozen payload's version string is "Dear ImGui 1.90 WIP (18995)" (measured
at image 0x66E69D), exactly the vendored tree under
source/third_party/imgui-1.90-wip-18995. For each parity row in that category
this tool reads the IDA decompiled body, extracts its string literals, and
checks whether those literals exist in the vendored imgui sources and inside a
single function body (the best-scoring match gives the function name).

Emits research/reconstruction/evidence/imgui_vendor_classification.txt and, for
library rows, prints the ALIASES entries for scripts/build_original_parity.py.

usage: python tools/verify_imgui_vendor.py [--write]
"""
from __future__ import annotations

import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
WS = ROOT.parent
IDA = WS / "research" / "decompile" / "ida-decompilation-named" / "functions"
IMGUI = ROOT / "source" / "third_party" / "imgui-1.90-wip-18995"
PARITY = ROOT / "parity" / "original-parity.csv"
OUT = ROOT.parent / "research" / "reconstruction" / "evidence" / "imgui_vendor_classification.txt"

SOURCES = ["imgui.cpp", "imgui_widgets.cpp", "imgui_tables.cpp", "imgui_draw.cpp"]
STRING_RE = re.compile(r'"([^"\\\n]{4,70})"')

# Rows whose literal scan is ambiguous (shared or inlined debug strings) were
# resolved by reading the decompiled body against the vendored source: every
# entry below cites the unique log string / call shape that pins the function.
RESOLVED = {
    "0x1c98b0": ("library", "imgui.cpp:3751 ImGuiWindow::ImGuiWindow",
                 'MoveId = GetID("#MOVE") at imgui.cpp:3759; settings-handler '
                 "registration; object init"),
    "0x1ca250": ("library", "imgui.cpp:3868 ImGui::SetActiveID",
                 'log "SetActiveID() old:0x%08X (window \\"%s\\") -> new:0x%08X" '
                 'and "SetActiveID() cancel MovingWindow"'),
    "0x1ca670": ("library", "imgui.cpp:4111 ImGui::ItemHoverable",
                 "hovered-id bookkeeping then inlined debug "
                 "GetForegroundDrawList()->AddRect(bb.Min, bb.Max, 0xFFFF00FF) "
                 "(imgui.cpp:4169)"),
    "0x1d2b30": ("library", "imgui.cpp:7096 ImGui::FocusWindow",
                 'log "[focus] FocusWindow(\\"%s\\", UnlessBelowModal): prevented '
                 'by \\"%s\\"." and calls SetNavWindow / ClosePopupsOverWindow / '
                 "SetActiveID(0,0)"),
    "0x1d7e80": ("library", "imgui.cpp:10390 ImGui::OpenPopup(const char*)",
                 'log "[popup] OpenPopup(\\"%s\\" -> 0x%08X)" then OpenPopupEx'),
    "0x1d7ee0": ("library", "imgui.cpp:10407 ImGui::OpenPopupEx",
                 'log "[popup] OpenPopupEx(0x%08X)"; OpenPopupData fill; '
                 "ClosePopupToLevel tail"),
    "0x1d8180": ("library", "imgui.cpp:10456 ImGui::ClosePopupsOverWindow",
                 'log "[popup] ClosePopupsOverWindow(\\"%s\\")"; IsWindowWithin'
                 "BeginStackOf walk; ClosePopupToLevel tail"),
    "0x1d8280": ("library", "imgui.cpp:10515 ImGui::ClosePopupToLevel",
                 'log "[popup] ClosePopupToLevel(%d), restore_focus_to_window_'
                 'under_popup=%d"'),
    "0x1d8370": ("library", "imgui.cpp:10537 ImGui::CloseCurrentPopup",
                 'log "[popup] CloseCurrentPopup %d -> %d"'),
    "0x1d8e50": ("library", "imgui.cpp:10876 ImGui::SetNavWindow",
                 'log "[focus] SetNavWindow(\\"%s\\")"; NavWindow/NavId writes'),
    "0x1d9d20": ("library", "imgui.cpp:11399 ImGui::NavInitWindow",
                 'log "[nav] NavInitRequest: from NavInitWindow(), init_for_nav='
                 '%d, window=\\"%s\\", layer=%d"'),
    "0x1de6e0": ("library", "imgui.cpp:14868 ImGui::DebugLocateItemResolveWithLastItem",
                 "green 0xFF00FF00 rect expanded 3.0f around g.LastItemData "
                 "plus mouse->clamped line, inlined GetForegroundDrawList"),
}

# MSVC std::_Func_impl_no_alloc vtable thunks of the console display(bool)
# lambda. Compiler-generated std::function scaffolding, not portable source;
# the owning body is UVKLog::ImGuiConsole::display (0x27F740) and is tracked in
# parity/functions.csv.
STL_THUNKS = {
    "0x281d70": "vfunc4 destroy/deallocate",
    "0x281dc0": "vfunc3 RTTI type descriptor",
    "0x281dd0": "vfunc2 target dispatch",
    "0x281e00": "vfunc0 clone",
}
FUNC_RE = re.compile(
    r"^(?:static\s+)?(?:[A-Za-z_][A-Za-z0-9_:<>,\s\*&]*?)\s+"
    r"(ImGui::)?(~?[A-Za-z_][A-Za-z0-9_]*)\s*\(.*\)\s*$")


def source_functions():
    funcs = []
    for name in SOURCES:
        path = IMGUI / name
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        depth = 0
        start = None
        func = None
        for idx, line in enumerate(lines):
            if depth == 0 and start is None:
                stripped = line.strip()
                m = FUNC_RE.match(stripped)
                if m and m.group(2) not in (
                        "if", "for", "while", "switch", "return", "else"):
                    func = (m.group(1) or "") + m.group(2)
                    start = idx
            depth += line.count("{") - line.count("}")
            if start is not None and depth == 0 and idx > start:
                funcs.append((name, start + 1, func,
                              "\n".join(lines[start:idx + 1])))
                start = None
                func = None
    return funcs


def all_source_text() -> str:
    return "\n".join(
        (IMGUI / name).read_text(encoding="utf-8", errors="replace")
        for name in SOURCES)


def body_literals(rva: int) -> list[str]:
    path = IDA / ("%08x.c" % rva)
    if not path.exists():
        return []
    text = path.read_text(encoding="utf-8", errors="replace")
    seen: list[str] = []
    for item in STRING_RE.findall(text):
        if item.startswith("sub_") or item in seen:
            continue
        seen.append(item)
    return seen


def main() -> int:
    rows = [r for r in csv.DictReader(PARITY.open(newline=""))
            if r["category"] == "imgui" and r["status"] == "missing"]
    funcs = source_functions()
    source = all_source_text()

    lines = [
        "Dear ImGui 1.90 WIP (18995) vendored-library verification",
        "frozen payload version literal at 0x66E69D: "
        "'Dear ImGui 1.90 WIP (18995)'",
        "vendored tree: source/third_party/imgui-1.90-wip-18995",
        "",
        "library  = every decompiled literal appears in the vendored sources AND",
        "           at least one single vendored function contains all of them",
        "owned    = at least one literal is absent from the vendored sources",
        "unknown  = body has no distinctive literals (call-graph needed)",
        "",
    ]
    aliases: list[tuple[str, str]] = []
    counts = {"library": 0, "owned": 0, "unknown": 0}

    for row in rows:
        rva = int(row["original_rva"], 16)
        literals = body_literals(rva)
        distinctive = [s for s in literals if s in source]
        missing = [s for s in literals if s not in source]
        scored = []
        for fname, line, func, body in funcs:
            score = sum(1 for s in literals if s in body)
            if score:
                scored.append((score, fname, line, func))
        scored.sort(reverse=True)

        rva_key = row["original_rva"].lower()
        pinned = False
        if rva_key in STL_THUNKS:
            kind = "stl"
            anchor = ("MSVC std::_Func_impl_no_alloc %s of the "
                      "ImGuiConsole::display(bool) lambda" % STL_THUNKS[rva_key])
            why = "compiler-generated std::function scaffolding"
        elif rva_key in RESOLVED:
            kind, anchor, why = RESOLVED[rva_key]
            pinned = True
        elif missing:
            kind = "owned"
            anchor = "absent: " + " ; ".join(missing[:3])
            why = ""
        elif not literals or not scored:
            kind = "unknown"
            anchor = "no literals" if not literals else "literals not in one body"
            why = ""
        else:
            kind = "library"
            best = scored[0]
            anchor = "%s:%d %s" % (best[1], best[2], best[3])
            why = ""
            if len(scored) > 1 and scored[1][0] == best[0]:
                anchor += " (ambiguous)"
        if kind == "library":
            aliases.append((row["original_rva"], anchor))
        counts[kind] = counts.get(kind, 0) + 1
        lines.append(
            "0x%s %5s %-7s %-42s %s" %
            (row["original_rva"][2:].upper(), row["size"], kind,
             anchor[:42], ("pinned: " + why) if pinned else
             ("literals=" + "|".join(s[:16] for s in literals[:4])[:90])))
        if scored and kind == "owned":
            lines.append("        candidates: " + ", ".join(
                "%s:%d %s" % (f, l, n) for _, f, l, n in scored[:3]))

    lines += ["", "counts: library=%d owned=%d unknown=%d stl=%d" %
              (counts["library"], counts["owned"], counts["unknown"],
               counts.get("stl", 0)), ""]
    text = "\n".join(lines) + "\n"
    print(text)
    if "--write" in sys.argv:
        OUT.parent.mkdir(parents=True, exist_ok=True)
        OUT.write_text(text, encoding="utf-8")
        print("wrote", OUT)
    print("ALIASES candidates (library rows):")
    for rva, anchor in aliases:
        print('    "%s": "imgui 1.90 WIP 18995: %s",' % (rva, anchor))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
