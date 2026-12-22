#!/usr/bin/env python3
"""Extract the payload's complete menu tree from `ui::initialize_pages`.

`ui::initialize_pages` (RVA `0x2A6C30`, 5,895 bytes) is 50 straight-line
registrations through one helper:

    sub_1E5DCE93380(group, page_index, window_flag, "label ##tab",
                    std::function vtable, a, b, &default_string, c);

Each registration is preceded by an assignment of a
`std::_Func_impl_no_alloc<... ui::initialize_pages ... _lambda_N_ ...>` vtable
into the same local, so the drawing callback for every page is identifiable by
lambda number without resolving a single indirect call.

This reads the Hex-Rays export and writes the tree as data. It proves nothing
about behaviour: the labels, group ids and ordering are literal arguments in the
pseudocode, and the `##` suffix is ImGui's widget-id separator, not decoration.
What it establishes is *shape* -- which pages exist, which tab they belong to,
and which lambda draws each one -- which is the part of the GUI that has to be
reconstructed rather than linked, since imgui itself is vendored.

    python tools/extract_ui_pages.py            # writes analysis/ui-pages.csv
    python tools/extract_ui_pages.py --check    # fail if the frozen copy drifts

The helper is `0x293380` (spelled `sub_1E5DCE93380` in the export, because the
image base is `0x1E5DCC00000`). It is a real indexed function with 50 callers,
all from this body; an earlier note in this file claimed it was undefined, which
came from subtracting the image base by hand and getting `0x2E9380`.
"""
from __future__ import annotations

import argparse
import csv
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PAGES_RVA = 0x2A6C30
HELPER_RVA = 0x293380
OUT = ROOT / "analysis/ui-pages.csv"

# Preferred export first: the named database rewrites callee names to real
# symbols, but this body is not a vtable slot so its own name stays numeric.
EXPORTS = (
    ROOT / "ida-decompilation-named/functions/002a6c30.c",
    ROOT / "ida-decompilation/functions/002a6c30.c",
)

CALL = re.compile(r"\bsub_[0-9A-Fa-f]+\((.*)\);\s*$")
LAMBDA = re.compile(r"_lambda_(\d+)_")
STRING = re.compile(r'"(.*?)"')

GROUP_NAMES = {
    0: "legit",
    1: "rage",
    2: "esp",
    3: "entities",
    4: "exploits",
    5: "misc",
    6: "lua",
    7: "cheat detection",
    8: "players",
    9: "settings",
}


def split_arguments(text: str) -> list[str]:
    """Split a call's argument list on top-level commas."""
    arguments: list[str] = []
    depth = 0
    quoted = False
    current = []
    index = 0
    while index < len(text):
        char = text[index]
        if quoted:
            current.append(char)
            if char == '"' and text[index - 1] != "\\":
                quoted = False
        elif char == '"' and depth == 0:
            quoted = True
            current.append(char)
        elif char == "(":
            depth += 1
            current.append(char)
        elif char == ")":
            depth -= 1
            current.append(char)
        elif char == "," and depth == 0:
            arguments.append("".join(current).strip())
            current = []
        else:
            current.append(char)
        index += 1
    if current:
        arguments.append("".join(current).strip())
    return arguments


def parse(path: Path) -> list[dict[str, str]]:
    rows: list[dict[str, str]] = []
    lambda_index = ""
    for line in path.read_text(encoding="utf-8").splitlines():
        stripped = line.strip()
        match = LAMBDA.search(stripped)
        if match and "vtable" in stripped:
            lambda_index = match.group(1)
            continue
        call = CALL.search(stripped)
        if not call:
            continue
        arguments = split_arguments(call.group(1))
        if len(arguments) < 5:
            continue
        label = STRING.search(arguments[3])
        if not label:
            continue
        page, _, tab = label.group(1).partition("##")
        group_id = arguments[0].strip()
        rows.append({
            "order": str(len(rows) + 1),
            "group_id": group_id,
            "group": GROUP_NAMES.get(int(group_id), group_id)
                     if group_id.isdigit() else group_id,
            "page_index": arguments[1].strip(),
            "window_flag": arguments[2].strip(),
            "page": page.strip(),
            "tab": tab.strip(),
            "lambda": lambda_index,
            "default_setting": arguments[7].lstrip("&").strip(),
        })
    return rows


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    source = next((path for path in EXPORTS if path.is_file()), None)
    if source is None:
        raise SystemExit("no export for 0x2A6C30 in this tree "
                         "(run tools/ida_bulk_decompile.py --rvas 0x2A6C30)")

    rows = parse(source)
    if not rows:
        raise SystemExit(f"no registrations parsed from {source}")

    fields = ["order", "group_id", "group", "page_index", "window_flag",
              "page", "tab", "lambda", "default_setting"]
    buffer = [",".join(fields)]
    for row in rows:
        buffer.append(",".join(f'"{row[name]}"' if "," in row[name] else row[name]
                               for name in fields))
    rendered = "\n".join(buffer) + "\n"

    if arguments.check:
        if not OUT.is_file():
            raise SystemExit(f"missing {OUT}")
        if OUT.read_text(encoding="utf-8") != rendered:
            raise SystemExit("ui-pages drift: the frozen tree no longer matches "
                             "the exported body")
        print(f"ui-pages verified: {len(rows)} pages, "
              f"{len({row['group_id'] for row in rows})} groups")
        return 0

    OUT.write_text(rendered, encoding="utf-8")

    groups: dict[str, list[dict[str, str]]] = {}
    for row in rows:
        groups.setdefault(f"{row['group_id']} {row['group']}", []).append(row)
    print(f"pages: {len(rows)}  groups: {len(groups)}  "
          f"source: {source.relative_to(ROOT)}")
    for name, entries in groups.items():
        print(f"  group {name}  ({len(entries)})")
        for entry in entries:
            suffix = f"  [tab {entry['tab']}]" if entry["tab"] else ""
            print(f"    {entry['order']:>2}  {entry['page']:<20}"
                  f" lambda {entry['lambda'] or '-':>2}{suffix}")
    print(f"wrote {OUT.relative_to(ROOT)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
