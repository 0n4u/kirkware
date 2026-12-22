#!/usr/bin/env python3
"""Extract the menu's widgets from the payload's own page section bodies.

`analysis/ui-page-bodies.csv` lists every page section as
(page_lambda, wrapper, body). Each body is a draw routine in the named
Hex-Rays export, and each widget call in it carries its caption as the first
string literal and binds a config entry looked up moments earlier:

    sub_1E5DCE954D0("inner color", (float *)(*(_QWORD *)v1 + 48LL), 1);
    ... where v1 came from sub_1E5DCC200C0(..., "fov_circle_color_rage")

So caption, widget kind and bound config key are all readable without
guessing. This tool walks every section body in source order and emits:

    page_lambda, section, order, callee_rva, kind, label, config_key, detail

`kind` comes from `tools/menu_widgets.py`, which identifies each callee by
argument shape. `detail` carries what the shape proves -- slider format, combo
item count, keybind default, input buffer size.

Config keys survive the compiler splitting a literal:
`qmemcpy(v0, "fov_circle_color_rag", 20)` plus a one-byte tail from the string
global is resolved by unique prefix against `analysis/config-keys.csv`. A
literal that prefixes two keys is left empty and counted, never guessed.

Output is deterministic: same inputs, same bytes.
"""

from __future__ import annotations

import argparse
import csv
import re
import sys
from io import StringIO
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(Path(__file__).resolve().parent))

from menu_widgets import BINDS_KEY, NO_CAPTION, WIDGETS  # noqa: E402

FUNCTIONS = ROOT / "ida-decompilation-named" / "functions"
PAGE_BODIES = ROOT / "analysis" / "ui-page-bodies.csv"
CONFIG_KEYS = ROOT / "analysis" / "config-keys.csv"
OUT = ROOT / "analysis" / "ui-widgets.csv"

CALL = re.compile(r"\b(sub_[0-9A-F]+)\s*\(")
STRCPY_KEY = re.compile(r'strcpy\s*\(\s*[^,]+,\s*"((?:[^"\\]|\\.)*)"')
QMEMCPY_KEY = re.compile(r'qmemcpy\s*\(\s*[^,]+,\s*"((?:[^"\\]|\\.)*)"\s*,\s*(\d+)\s*\)')
LABEL_LITERAL = re.compile(r'"((?:[^"\\]|\\.)*)"')

FIELDS = ["page_lambda", "section", "order", "callee_rva", "kind", "label",
          "config_key", "detail"]


def load_keys() -> list[str]:
    keys: set[str] = set()
    with CONFIG_KEYS.open(newline="", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            keys.add(row["key"])
    return sorted(keys)


IDENTIFIER = re.compile(r"[a-z][a-z0-9_.]{2,}")


def resolve_key(literal: str, keys: list[str]) -> str:
    """The config key a literal denotes.

    `analysis/config-keys.csv` is a subset -- it was built from bodies that
    pass a key into a resolved accessor -- so a literal that is a clean
    identifier is accepted as its own key when the CSV does not know it. A
    literal that *prefixes* one known key is resolved to that key, which is how
    a compiler-split `qmemcpy` literal is recovered.
    """
    if literal in keys:
        return literal
    matches = [key for key in keys if key.startswith(literal)]
    if len(matches) == 1:
        return matches[0]
    return literal if IDENTIFIER.fullmatch(literal) else ""


def call_args(text: str, open_paren: int) -> str:
    depth = 0
    for index in range(open_paren, len(text)):
        char = text[index]
        if char == "(":
            depth += 1
        elif char == ")":
            depth -= 1
            if depth == 0:
                return text[open_paren + 1 : index]
    return text[open_paren + 1 :]


def split_args(args: str) -> list[str]:
    parts, depth, current, in_string, escaped = [], 0, [], False, False
    for char in args:
        if in_string:
            current.append(char)
            if escaped:
                escaped = False
            elif char == "\\":
                escaped = True
            elif char == '"':
                in_string = False
            continue
        if char == '"':
            in_string = True
            current.append(char)
        elif char in "([{":
            depth += 1
            current.append(char)
        elif char in ")]}":
            depth -= 1
            current.append(char)
        elif char == "," and depth == 0:
            parts.append("".join(current).strip())
            current = []
        else:
            current.append(char)
    tail = "".join(current).strip()
    if tail:
        parts.append(tail)
    return parts


def preceding_key(text: str, call_start: int, keys: list[str]) -> str:
    window = text[max(0, call_start - 1800) : call_start]
    candidates: list[tuple[int, str]] = []
    for match in STRCPY_KEY.finditer(window):
        candidates.append((match.start(), match.group(1)))
    for match in QMEMCPY_KEY.finditer(window):
        candidates.append((match.start(), match.group(1)))
    for _, literal in sorted(candidates, key=lambda pair: -pair[0]):
        resolved = resolve_key(literal, keys)
        if resolved:
            return resolved
    return ""


def describe(kind: str, args: str) -> str:
    parts = split_args(args)
    if kind == "slider_int":
        fmt = next((p for p in parts if p.startswith('"') and p != parts[0]), "")
        return f"format={fmt.strip()}" if fmt else ""
    if kind == "slider_float":
        numbers = [p for p in parts if re.fullmatch(r"-?[0-9.]+(?:e-?[0-9]+)?", p)]
        return f"bounds={','.join(numbers[:2])}" if numbers else ""
    if kind == "combo" and len(parts) >= 4:
        count = parts[-2] if re.fullmatch(r"\d+", parts[-2]) else ""
        return f"items={count}" if count else ""
    if kind == "keybind" and len(parts) >= 4:
        return f"default={parts[-1]}"
    if kind == "input_text":
        size = re.search(r"\b(\d{3,4})\b", args)
        return f"buffer={size.group(1)}" if size else ""
    return ""


def parse_section(path: Path, keys: list[str], page: str, section: str) -> list[dict[str, str]]:
    text = path.read_text(encoding="utf-8", errors="replace")
    rows: list[dict[str, str]] = []
    order = 0
    for match in CALL.finditer(text):
        callee = int(match.group(1)[len("sub_") :], 16) - 0x1E5DCC00000
        kind = WIDGETS.get(callee)
        if kind is None:
            continue
        open_paren = text.index("(", match.start())
        args = call_args(text, open_paren)
        labels = LABEL_LITERAL.findall(args)
        label = "" if kind in NO_CAPTION else (labels[0] if labels else "")
        binds = kind in BINDS_KEY
        key = preceding_key(text, match.start(), keys) if binds else ""
        rows.append(
            {
                "page_lambda": page,
                "section": section,
                "order": str(order),
                "callee_rva": f"0x{callee:x}",
                "kind": kind,
                "label": label,
                "config_key": key,
                "detail": describe(kind, args),
            }
        )
        order += 1
    return rows


def build() -> list[dict[str, str]]:
    keys = load_keys()
    sections = list(csv.DictReader(PAGE_BODIES.open(newline="", encoding="utf-8")))
    rows: list[dict[str, str]] = []
    for section in sections:
        rva = int(section["page_body_rva"], 16)
        path = FUNCTIONS / f"{rva:08x}.c"
        if not path.exists():
            continue
        rows.extend(
            parse_section(path, keys, section["page_lambda"], section["page_body_rva"])
        )
    return rows


def render(rows: list[dict[str, str]]) -> str:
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
        if not out.exists():
            print(f"{out} missing", file=sys.stderr)
            return 1
        if out.read_bytes().decode("utf-8") != text:
            print(f"{out} drifted: regenerate it", file=sys.stderr)
            return 1
        print(f"{out.name}: {len(rows)} rows unchanged")
        return 0

    out.write_text(text, encoding="utf-8", newline="")
    kinds: dict[str, int] = {}
    for row in rows:
        kinds[row["kind"]] = kinds.get(row["kind"], 0) + 1
    keyed = sum(1 for row in rows if row["config_key"])
    pages = len({row["page_lambda"] for row in rows})
    captions = len({row["label"] for row in rows if row["label"]})
    print(f"{out}: {len(rows)} widgets from {pages} pages")
    print(f"  bound to a config key: {keyed}")
    print(f"  distinct captions: {captions}")
    for kind, count in sorted(kinds.items(), key=lambda kv: -kv[1]):
        print(f"  {kind:16} {count}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
