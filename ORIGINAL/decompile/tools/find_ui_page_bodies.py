#!/usr/bin/env python3
"""Locate every menu page section from the std::function wrappers.

`ui::initialize_pages` (`0x2A6C30`) registers 50 pages as lambdas. Each page
lambda builds one `std::function` per groupbox, so the linker keeps a
`std::_Func_impl_no_alloc<...>` wrapper per section, and that wrapper's
mangled name spells the enclosing page lambda:

    ..._initialize_pages(void)_::_9_::_lambda_30_::operator()(void)const_
       ::_3_::_lambda_6__void__::vfunc2

So the page number is recoverable from the *name*, and the section body is one
call away in the call graph -- a captureless lambda stores no state, so the
wrapper's `operator()` calls it directly.

An earlier pass capped candidate bodies at 400 bytes, which silently dropped
33 of the 50 pages: a page whose only section draws two checkboxes has a body
far under that. The floor here is 120 bytes, which only excludes thunks.

Output `analysis/ui-page-bodies.csv`:

    page_lambda, wrapper_rva, page_body_rva, page_body_size, widget_calls

One row per (page, section). `widget_calls` counts calls into the widget set
in `tools/menu_widgets.py`, so a page with zero is a page whose sections have
not been recovered, not a page with no widgets.

    python tools/find_ui_page_bodies.py
    python tools/find_ui_page_bodies.py --check
"""

from __future__ import annotations

import argparse
import csv
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(Path(__file__).resolve().parent))

from menu_widgets import WIDGETS  # noqa: E402

MANIFEST = ROOT / "ida-decompilation-named/manifest.csv"
CALLGRAPH = ROOT / "analysis/hexrays-callgraph.csv"
IMGUI = ROOT / "analysis/imgui-flirt-matches.csv"
OUT = ROOT / "analysis/ui-page-bodies.csv"

# Below this a callee is a thunk, not a section body.
MIN_BODY = 120

PAGE_LAMBDA = re.compile(r"initialize_pages\(void\)_::_\d+_::_lambda_(\d+)_")

FIELDS = ["page_lambda", "wrapper_rva", "page_body_rva", "page_body_size",
          "widget_calls"]


def build() -> list[dict[str, str]]:
    names: dict[int, str] = {}
    sizes: dict[int, int] = {}
    with MANIFEST.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            rva = int(row["rva"], 0)
            names[rva] = row["name"]
            sizes[rva] = int(row["size"])

    callees: dict[int, set[int]] = defaultdict(set)
    with CALLGRAPH.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            callees[int(row["caller_rva"], 16)].add(int(row["callee_rva"], 16))

    imgui: set[int] = set()
    if IMGUI.is_file():
        with IMGUI.open(newline="", encoding="utf-8") as handle:
            for row in csv.DictReader(handle):
                imgui.add(int(row["rva"], 0))

    pairs: dict[tuple[int, int], int] = {}
    for wrapper, name in names.items():
        if "_Func_impl_no_alloc" not in name:
            continue
        match = PAGE_LAMBDA.search(name)
        if not match:
            continue
        page = int(match.group(1))
        for body in callees.get(wrapper, ()):
            if body in imgui or sizes.get(body, 0) < MIN_BODY:
                continue
            pairs[(page, body)] = wrapper

    rows: list[dict[str, str]] = []
    for (page, body), wrapper in sorted(pairs.items()):
        widgets = sum(1 for callee in callees.get(body, ()) if callee in WIDGETS)
        rows.append(
            {
                "page_lambda": str(page),
                "wrapper_rva": f"0x{wrapper:x}",
                "page_body_rva": f"0x{body:x}",
                "page_body_size": str(sizes.get(body, 0)),
                "widget_calls": str(widgets),
            }
        )
    return rows


def render(rows: list[dict[str, str]]) -> str:
    from io import StringIO

    buffer = StringIO()
    writer = csv.DictWriter(buffer, fieldnames=FIELDS, lineterminator="\r\n")
    writer.writeheader()
    writer.writerows(rows)
    return buffer.getvalue()


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--out", default=str(OUT))
    args = parser.parse_args()

    rows = build()
    text = render(rows)
    out = Path(args.out)
    if not out.is_absolute():
        out = ROOT / out

    if args.check:
        if not out.is_file():
            print(f"missing {out}", file=sys.stderr)
            return 1
        if out.read_bytes().decode("utf-8") != text:
            print("ui page bodies drift", file=sys.stderr)
            return 1
        pages = {row["page_lambda"] for row in rows}
        print(f"ui page bodies unchanged: {len(rows)} rows, {len(pages)} pages")
        return 0

    out.write_text(text, encoding="utf-8", newline="")
    pages = {row["page_lambda"] for row in rows}
    body_bytes = sum(int(row["page_body_size"]) for row in rows)
    per_page = Counter(row["page_lambda"] for row in rows)
    with_widgets = sum(1 for row in rows if int(row["widget_calls"]) > 0)
    print(f"page sections found: {len(rows)} across {len(pages)} of 50 pages")
    print(f"section bytes: {body_bytes}")
    print(f"sections calling a widget: {with_widgets}")
    print(f"pages with a widget call: "
          f"{len({r['page_lambda'] for r in rows if int(r['widget_calls'])})}")
    written = out.relative_to(ROOT) if out.is_relative_to(ROOT) else out
    print(f"wrote {written}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
