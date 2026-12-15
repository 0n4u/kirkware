#!/usr/bin/env python3
"""Shared config read-shape detection for the payload.

The feature matrix used to report a "consumer" for every schema key because it
searched for the key as a bare string literal and the first hit was always
`source/payload/config/native_schema.hpp`, a pure declaration file. A key that
is declared, defaulted and drawn in the menu but never fetched by a kernel
therefore looked implemented.

This module finds the *actual* runtime read sites:

    Get<T>("key")                manager reads
    GetMask("key")               multi-select mask read
    get_bool/get_int/...("key")  core.cpp config accessors
    b/f/n/m("key")               combat-settings accessors
    key("id", "key", ...)        keybind accessor (key is the 2nd/3rd argument)
    g_config["key"]              direct map access

Reads that only happen inside a diagnostics routine are reported separately:
they prove the value is stored, not that a feature consumes it.
"""
from __future__ import annotations

import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

# Files that only declare, default or draw keys. A key appearing here is not a
# runtime consumer.
DEFINITION_FILES = {
    "source/payload/config/native_schema.hpp",
    "source/payload/config/scalar_defaults.hpp",
    "source/payload/config/text_option_defaults.hpp",
    "source/payload/menu/menu_config.hpp",
    "source/payload/menu/recovered_config_defaults.h",
    "source/payload/menu/recovered_menu_data.h",
    "source/core/kirkware_config_schema.hpp",
}

# Functions whose reads only report state. `kw diag` prints the manager value;
# it does not make a feature work.
DIAGNOSTIC_FUNCTIONS = ("Core::DumpDiagnostics",)

_IDENT = r"A-Za-z0-9_"
_KEY = "([" + _IDENT + r"]+)"

# Accessors that take the config key as their first argument.
_KEY_FIRST = (
    "b", "f", "n", "m", "choice",
    "get_bool", "get_int", "get_float", "get_string", "get_color", "get_index",
    "ConfigValue", "cfg_on", "color_of", "held", "Get", "GetMask",
)

# Accessors that take the config key as their second argument.
_KEY_SECOND = ("key", "ReadTextKey")

# (name, compiled pattern, group index)
READ_PATTERNS: list[tuple[str, re.Pattern[str], int]] = [
    ("manager", re.compile(r'\bGet<[^;]{1,80}?>\(\s*"' + _KEY + r'"'), 1),
    ("manager", re.compile(r'\bGetMask\(\s*"' + _KEY + r'"'), 1),
    ("manager", re.compile(r'\bget_(?:bool|int|float|string|color)\(\s*"' + _KEY + r'"'), 1),
    ("combat", re.compile(r'(?<![\w.])[bfnm]\(\s*"' + _KEY + r'"'), 1),
    ("combat", re.compile(r'(?<![\w.])choice\(\s*"' + _KEY + r'"'), 1),
    ("combat", re.compile(r'(?<![\w.])get_index\(\s*"' + _KEY + r'"'), 1),
    ("menu", re.compile(r'(?<![\w.])ConfigValue\(\s*"' + _KEY + r'"'), 1),
    ("menu", re.compile(r'(?<![\w.])cfg_on\(\s*"' + _KEY + r'"'), 1),
    ("menu", re.compile(r'(?<![\w.])color_of\(\s*"' + _KEY + r'"'), 1),
    ("menu", re.compile(r'(?<![\w.])held\(\s*"' + _KEY + r'"'), 1),
    ("menu", re.compile(r'(?<![\w.])ReadTextKey\([^;]{0,120}?,\s*"' + _KEY + r'"'), 1),
    ("keybind", re.compile(r'(?<![\w.])key\(\s*"[' + _IDENT + r']+"\s*,\s*"' + _KEY + r'"'), 1),
    ("keybind", re.compile(r'(?<![\w.])key\(\s*"[' + _IDENT + r']+"\s*,\s*"[' + _IDENT + r']+"\s*,\s*"' + _KEY + r'"'), 1),
    ("keybind", re.compile(r'(?<![\w.])camera_child\(\s*"[' + _IDENT + r']+"\s*,\s*"' + _KEY + r'"'), 1),
    ("keybind", re.compile(r'(?<![\w.])camera_child\(\s*"[' + _IDENT + r']+"\s*,\s*"[' + _IDENT + r']+"\s*,\s*"' + _KEY + r'"'), 1),
    ("map", re.compile(r'\bg_config\[\s*"' + _KEY + r'"'), 1),
    ("map", re.compile(r'\bg_config\.find\(\s*"' + _KEY + r'"'), 1),
]

# Calls that pass several config keys positionally. Every schema key literal
# inside the argument list counts as a read.
_KEY_LIST_CALLS = ("BeginOverlayWindow",)


def strip_comments(text: str) -> str:
    """Remove C/C++ comments while preserving newlines and string contents."""
    out: list[str] = []
    i = 0
    n = len(text)
    while i < n:
        ch = text[i]
        if ch in "\"'":
            quote = ch
            out.append(ch)
            i += 1
            while i < n:
                out.append(text[i])
                if text[i] == "\\" and i + 1 < n:
                    out.append(text[i + 1])
                    i += 2
                    continue
                if text[i] == quote:
                    i += 1
                    break
                i += 1
            continue
        if ch == "/" and i + 1 < n and text[i + 1] == "/":
            while i < n and text[i] != "\n":
                i += 1
            continue
        if ch == "/" and i + 1 < n and text[i + 1] == "*":
            i += 2
            while i + 1 < n and not (text[i] == "*" and text[i + 1] == "/"):
                if text[i] == "\n":
                    out.append("\n")
                i += 1
            i += 2
            continue
        out.append(ch)
        i += 1
    return "".join(out)


def function_ranges(text: str, names: tuple[str, ...]) -> list[tuple[int, int]]:
    """Line ranges (1-based, inclusive) of the named function bodies."""
    ranges: list[tuple[int, int]] = []
    for name in names:
        match = re.search(re.escape(name) + r"\s*\(", text)
        if not match:
            continue
        start = text.count("\n", 0, match.start()) + 1
        brace = text.find("{", match.end())
        if brace < 0:
            continue
        depth = 0
        end = text.count("\n", 0, brace) + 1
        for index in range(brace, len(text)):
            if text[index] == "{":
                depth += 1
            elif text[index] == "}":
                depth -= 1
                if depth == 0:
                    end = text.count("\n", 0, index) + 1
                    break
        ranges.append((start, end))
    return ranges


def payload_sources(payload_dir: Path | None = None) -> list[tuple[str, str]]:
    """(relative path, comment-stripped text) for every payload source file."""
    base = payload_dir or (ROOT / "source" / "payload")
    out: list[tuple[str, str]] = []
    for path in sorted(base.rglob("*")):
        if path.suffix.lower() not in {".cpp", ".hpp", ".h"}:
            continue
        rel = path.relative_to(ROOT).as_posix()
        if rel in DEFINITION_FILES:
            continue
        out.append((rel, strip_comments(path.read_text(encoding="utf-8", errors="replace"))))
    return out


def read_sites(sources: list[tuple[str, str]]) -> dict[str, list[tuple[str, int, str, str]]]:
    """key -> [(relative path, line, kind, snippet)] for every runtime read."""
    sites: dict[str, list[tuple[str, int, str, str]]] = {}
    for rel, text in sources:
        diag = function_ranges(text, DIAGNOSTIC_FUNCTIONS) if rel.endswith("core.cpp") else []
        lines = text.splitlines()
        for kind, pattern, group in READ_PATTERNS:
            for match in pattern.finditer(text):
                key = match.group(group)
                line_no = text.count("\n", 0, match.start()) + 1
                snippet = lines[line_no - 1].strip() if line_no <= len(lines) else ""
                bucket = sites.setdefault(key, [])
                entry = (rel, line_no, kind, snippet)
                if entry not in bucket:
                    bucket.append(entry)
        for call in _KEY_LIST_CALLS:
            for match in re.finditer(re.escape(call) + r"\(([^;]{0,400}?)\)", text):
                line_no = text.count("\n", 0, match.start()) + 1
                snippet = lines[line_no - 1].strip() if line_no <= len(lines) else ""
                for literal in re.finditer(r'"([' + _IDENT + r']+)"', match.group(1)):
                    key = literal.group(1)
                    bucket = sites.setdefault(key, [])
                    entry = (rel, line_no, "menu", snippet)
                    if entry not in bucket:
                        bucket.append(entry)
        # Tag diagnostic-only reads.
        for key, entries in sites.items():
            for index, entry in enumerate(entries):
                if entry[0] != rel:
                    continue
                if any(start <= entry[1] <= end for start, end in diag):
                    entries[index] = (entry[0], entry[1], "diagnostic", entry[3])
    return sites


def classify(sites: dict[str, list[tuple[str, int, str, str]]]) -> dict[str, list[tuple[str, int, str, str]]]:
    """Split each key's read sites into consuming and diagnostic-only ones."""
    consuming: dict[str, list[tuple[str, int, str, str]]] = {}
    diagnostic_only: dict[str, list[tuple[str, int, str, str]]] = {}
    for key, entries in sites.items():
        real = [entry for entry in entries if entry[2] != "diagnostic"]
        if real:
            consuming[key] = real
        else:
            diagnostic_only[key] = entries
    return consuming
