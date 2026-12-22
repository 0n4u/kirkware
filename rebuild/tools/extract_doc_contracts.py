#!/usr/bin/env python3
"""Extract shipped-API contract docs from the SecretService docs corpus.

The corpus (ss-docs-repo) stores one markdown page per module. Each member is
introduced by an `### <signature>` heading, followed by prose/tables and
example fences, all wrapped in inline HTML we strip here. This script emits a
contract file per module under research/reconstruction/contracts/ preserving the
signature list, parameter tables, return notes and examples verbatim.

Usage:
    python tools/extract_doc_contracts.py [--corpus PATH] [--out PATH]

The emitted files are shipped-doc contracts. Measured bodies in
research/decompile/ida-decompilation-named/functions/ win wherever they
disagree; each output says so in its header.
"""
from __future__ import annotations

import argparse
import datetime as _dt
import re
import sys
import tempfile
from pathlib import Path

DEFAULT_CORPUS = Path(tempfile.gettempdir()) / "kwdump" / "ss-docs-repo" / "secretserviceclub.github.io-main"

# (output stem, list of corpus-relative markdown files, title)
MODULES = [
    ("ui", ["gmod/ui/index.md"], "secret.ui (GMod menu builder)"),
    ("playerlist", ["gmod/playerlist/index.md"], "secret.playerlist (GMod)"),
    ("steam", ["gmod/steam/index.md"], "secret.steam (GMod)"),
    ("automation", ["gmod/automation/index.md"], "secret.automation (GMod)"),
    ("ec", ["gmod/ec/index.md"], "secret.ec (GMod)"),
    ("console", ["gmod/console/index.md"], "secret.console (GMod)"),
    ("misc", ["gmod/misc/index.md"], "secret.misc (GMod)"),
    ("listener", ["gmod/listener/index.md"], "secret.listener (GMod)"),
    ("config_gmod", ["gmod/config/index.md"], "secret.config (GMod)"),
    ("gmod_net", ["gmod/net/index.md"], "secret.net top-level (GMod)"),
    (
        "linker_surface",
        [
            "gmod/linker/index.md",
            "gmod/linker/detour.md",
            "gmod/linker/extern.md",
            "gmod/linker/hook.md",
        ],
        "secret.linker surface (GMod)",
    ),
    ("autorun", ["gmod/autorun/autorun.md"], "GMod autorun"),
    ("reflection", ["libraries/reflection/index.md"], "secret.reflection"),
    ("router", ["libraries/router/index.md"], "secret.router"),
    ("base", ["libraries/base/index.md"], "secret.base"),
]

STDLIB = [
    ("bit", "libraries/bit/index.md"),
    ("coroutine", "libraries/coroutine/index.md"),
    ("math", "libraries/math/index.md"),
    ("os", "libraries/os/index.md"),
    ("string", "libraries/string/index.md"),
    ("table", "libraries/table/index.md"),
]

HTML_WRAPPERS = re.compile(
    r"^\s*(</?(div|code)\b[^>]*>|</?p\b[^>]*>)\s*$", re.IGNORECASE
)
BLANK_RUN = re.compile(r"\n{3,}")


def clean_lines(text: str) -> list[str]:
    """Drop HTML scaffolding and the duplicated signature <code> line."""
    text = text.replace("\r\n", "\n").replace("\r", "\n")
    lines = text.split("\n")
    out: list[str] = []
    last_signature: str | None = None
    for line in lines:
        if HTML_WRAPPERS.match(line):
            continue
        stripped = line.strip()
        if stripped.startswith("### "):
            last_signature = stripped[4:].strip()
            out.append(stripped)
            continue
        # The corpus repeats each signature verbatim inside a <code> block.
        if last_signature is not None and stripped == last_signature:
            continue
        out.append(line.rstrip())
    return out


def join_pages(pages: list[tuple[Path, str]]) -> str:
    chunks: list[str] = []
    for path, text in pages:
        chunks.append(clean_lines(text))
    body = "\n\n".join("\n".join(chunk).strip("\n") for chunk in chunks)
    return BLANK_RUN.sub("\n\n", body).strip() + "\n"


def contract_header(title: str, sources: list[str]) -> str:
    today = _dt.date.today().isoformat()
    src_lines = "\n".join(f"- `ss-docs-repo/{s}`" for s in sources)
    return (
        f"# {title} — shipped contract\n"
        "\n"
        "Extracted from the SecretService public docs corpus (shipped semantics).\n"
        f"Extracted: {today}. Source pages:\n"
        f"{src_lines}\n"
        "\n"
        "Signatures, parameter tables, return values and examples below are the\n"
        "published behaviour, verbatim apart from stripped HTML wrappers. The\n"
        "measured builder/closure bodies under\n"
        "`research/decompile/ida-decompilation-named/functions/` are authoritative\n"
        "where they disagree with this page; ports must replay the measured body\n"
        "and only fall back to this contract for shapes the docs pin.\n"
        "\n"
        "---\n"
        "\n"
    )


def emit(out_dir: Path, stem: str, title: str, pages: list[tuple[Path, str, str]]) -> Path:
    body = join_pages([(Path(rel), text) for _, text, rel in pages])
    header = contract_header(title, [rel for _, _, rel in pages])
    target = out_dir / f"{stem}.md"
    target.write_text(header + body, encoding="utf-8", newline="\n")
    return target


def main(argv: list[str]) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--corpus", type=Path, default=DEFAULT_CORPUS)
    parser.add_argument(
        "--out",
        type=Path,
        default=Path(__file__).resolve().parents[2] / "research" / "reconstruction" / "contracts",
    )
    args = parser.parse_args(argv)

    if not args.corpus.is_dir():
        print(f"corpus not found: {args.corpus}", file=sys.stderr)
        return 1
    args.out.mkdir(parents=True, exist_ok=True)

    missing: list[str] = []
    written: list[Path] = []

    for stem, rels, title in MODULES:
        pages = []
        for rel in rels:
            path = args.corpus / rel
            if not path.is_file():
                missing.append(rel)
                continue
            pages.append((path, path.read_text(encoding="utf-8", errors="replace"), rel))
        if pages:
            written.append(emit(args.out, stem, title, pages))

    stdlib_pages = []
    for name, rel in STDLIB:
        path = args.corpus / rel
        if not path.is_file():
            missing.append(rel)
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        # Prefix each page's H1 so combined file greps cleanly.
        text = re.sub(r"^#\s+(.+)$", f"# {name}: \\1", text, count=1, flags=re.MULTILINE)
        stdlib_pages.append((path, text, rel))
    if stdlib_pages:
        written.append(emit(args.out, "lua_stdlib", "Lua stdlib surface (bit, coroutine, math, os, string, table)", stdlib_pages))

    for path in written:
        print(f"wrote {path} ({path.stat().st_size} bytes)")
    if missing:
        print("missing corpus pages:", ", ".join(missing), file=sys.stderr)
        return 2
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
