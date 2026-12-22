#!/usr/bin/env python3
"""Source-independence gate for reconstructed payload source trees.

A reconstructed source tree must not retain compiled payload inputs or build
scripts that reference them. This gate is intentionally conservative: it fails
on any forbidden binary artifact unless explicitly allow-listed, and it fails
on build-script references to forbidden binary extensions.
"""
from __future__ import annotations

import argparse
import ast
import io
import os
import re
import subprocess
import sys
import tokenize
from pathlib import Path

FORBIDDEN_EXTENSIONS = {
    ".bin", ".dll", ".lib", ".a", ".o", ".obj", ".pdb",
    ".exe", ".so", ".dylib", ".raw", ".img",
}

BUILD_SCRIPT_NAMES = {
    "makefile", "cmakelists.txt", "meson.build", "build.gradle",
}
BUILD_SCRIPT_SUFFIXES = {".cmake", ".py", ".sh", ".bat", ".ps1", ".mk"}

REFERENCE_PATTERN = re.compile(
    r"\b(?:[A-Za-z]:[/\\])?[A-Za-z0-9_./\\+\-]+\.(?:"
    + "|".join(ext.lstrip(".") for ext in sorted(FORBIDDEN_EXTENSIONS))
    + r")\b",
    re.IGNORECASE,
)


def is_build_script(path: Path) -> bool:
    return path.name.lower() in BUILD_SCRIPT_NAMES or path.suffix.lower() in BUILD_SCRIPT_SUFFIXES


def executable_text(path: Path, text: str) -> str:
    """Remove comments, not quoted input paths, before reference matching."""
    if path.suffix.lower() == ".py":
        tree = ast.parse(text)
        prose_spans = []
        for node in ast.walk(tree):
            if isinstance(node, ast.Expr) and isinstance(node.value, ast.Constant) and isinstance(node.value.value, str):
                prose_spans.append(((node.lineno, node.col_offset),
                                    (node.end_lineno, node.end_col_offset)))
        tokens = []
        lines = text.splitlines()
        for token in tokenize.generate_tokens(io.StringIO(text).readline):
            prose = False
            if token.type == tokenize.STRING:
                # AST columns are UTF-8 byte offsets; tokenize uses characters.
                begin = (token.start[0], len(lines[token.start[0] - 1][:token.start[1]].encode("utf-8")))
                finish = (token.end[0], len(lines[token.end[0] - 1][:token.end[1]].encode("utf-8")))
                prose = any(start <= begin and finish <= end for start, end in prose_spans)
            if token.type == tokenize.COMMENT or prose:
                token = token._replace(string="")
            tokens.append(token)
        return tokenize.untokenize(tokens)
    if path.suffix.lower() in {".bat", ".cmd"}:
        return re.sub(r"(?im)^\s*(?:@?rem\b|::)[^\n]*", "", text)
    # Quoted strings win over comment delimiters inside their contents.
    pattern = r'''("(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*')|\#\[(?P<eq>=*)\[.*?\](?P=eq)\]|<\#.*?\#>|\#[^\n]*'''
    return re.sub(pattern, lambda m: m.group(1) or "", text, flags=re.DOTALL)


def source_files(root: Path, findings: list[str]) -> list[Path]:
    """Prune only ignored output dirs; ignored application inputs still count."""
    tracked = set()
    try:
        result = subprocess.run(["git", "-C", str(root), "ls-files", "-z"],
                                capture_output=True, timeout=10)
        if result.returncode == 0:
            tracked = set(os.fsdecode(result.stdout).split("\0"))
    except (OSError, subprocess.TimeoutExpired):
        pass  # Exported source trees need no Git installation.
    files = []
    outputs = {"build", "out", "dist", "scratch", ".scratch"}
    metadata = {".git", "__pycache__", ".pytest_cache"}
    for directory, dirs, names in os.walk(root, followlinks=False,
            onerror=lambda exc: findings.append(f"unreadable directory: {exc}")):
        base = Path(directory)
        for name in dirs[:]:
            child = base / name
            rel = child.relative_to(root).as_posix()
            if name in metadata:
                dirs.remove(name)
            elif name in outputs and not any(p.startswith(rel + "/") for p in tracked):
                try:
                    ignored = subprocess.run(
                        ["git", "-C", str(root), "check-ignore", "-q", rel + "/"],
                        capture_output=True, timeout=10,
                    )
                    if ignored.returncode == 0:
                        dirs.remove(name)
                except (OSError, subprocess.TimeoutExpired):
                    pass
        files.extend(base / name for name in sorted(names))
    return sorted(files)


def scan(root: Path, allow: set[str] | None = None) -> list[str]:
    allow = allow or set()
    findings: list[str] = []
    root = root.resolve()
    if not root.is_dir():
        return [f"invalid scan root (not a directory): {root}"]

    paths = source_files(root, findings)
    for path in paths:
        if not path.is_file():
            continue
        rel = path.relative_to(root).as_posix()
        if rel in allow:
            continue
        try:
            with path.open("rb") as stream:
                magic = stream.read(8)
        except OSError as exc:
            findings.append(f"unreadable file {rel}: {exc}")
            continue
        if (set(s.lower() for s in path.suffixes) & FORBIDDEN_EXTENSIONS
                or magic.startswith((b"MZ", b"\x7fELF", b"!<arch>\n"))):
            findings.append(f"forbidden binary artifact: {rel}")

    for path in paths:
        if not path.is_file() or not is_build_script(path):
            continue
        rel = path.relative_to(root).as_posix()
        # Literal positive-control vocabulary lives only in these two files.
        # Never exempt tests/ or tools/ wholesale; artifact checks still apply.
        if rel in {"tools/source_independence_gate.py", "tests/test_source_independence_gate.py"}:
            continue
        try:
            text = executable_text(path, path.read_text(encoding="utf-8", errors="replace"))
        except (OSError, SyntaxError, tokenize.TokenError) as exc:
            findings.append(f"unreadable build script {rel}: {exc}")
            continue
        for match in REFERENCE_PATTERN.finditer(text):
            ref = match.group(0)
            normalized = ref.replace("\\", "/").lower()
            # Bare OS import names are SDK inputs, not application libraries.
            # A path such as vendor/kernel32.lib is deliberately NOT exempt.
            sdk_imports = {"kernel32.lib", "user32.lib", "advapi32.lib", "gdi32.lib",
                           "shell32.lib", "ole32.lib", "oleaut32.lib", "ws2_32.lib"}
            compiler = re.fullmatch(r"[a-z]:/tools/llvm-mingw/bin/(?:clang|clang\+\+)\.exe", normalized)
            if ref in allow or normalized in sdk_imports or compiler:
                continue
            findings.append(f"build script references binary artifact: {rel}: {ref}")

    # A directory or a source filename is not evidence of collected tests.
    test_files = [p for p in paths if "tests" in p.relative_to(root).parts[:-1]
                  and p.suffix == ".py" and (p.name.startswith("test_") or p.name.endswith("_test.py"))]
    if not test_files:
        if not (root / "tests").is_dir():
            findings.append("no tests/ directory found")
        else:
            findings.append("no test cases collected: no Python test files")
    else:
        env = dict(os.environ, PYTEST_DISABLE_PLUGIN_AUTOLOAD="1")
        env.pop("PYTEST_ADDOPTS", None)
        try:
            result = subprocess.run(
                [sys.executable, "-m", "pytest", "--collect-only", "-q",
                 "-o", "addopts=", "-p", "no:cacheprovider", *map(str, test_files)],
                cwd=root, env=env, capture_output=True, text=True, timeout=60,
            )
            counts = re.findall(r"(\d+) tests? collected", result.stdout)
            if result.returncode != 0 or not counts or int(counts[-1]) == 0:
                findings.append("no test cases collected successfully: " +
                                (result.stdout + result.stderr).strip())
        except (OSError, subprocess.TimeoutExpired) as exc:
            findings.append(f"test collection failed: {exc}")

    return findings


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", required=True, type=Path)
    parser.add_argument(
        "--allow", action="append", default=[],
        help="relative path or referenced artifact to allow",
    )
    args = parser.parse_args(argv)

    findings = scan(args.root, set(args.allow))
    if findings:
        print("SOURCE INDEPENDENCE GATE: FAIL")
        for finding in findings:
            print(f" - {finding}")
        return 1
    print("SOURCE INDEPENDENCE GATE: PASS")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())