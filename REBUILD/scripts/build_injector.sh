#!/usr/bin/env bash
# Build tools/inject/kw_inject.exe with the pinned LLVM-MinGW toolchain.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
CLANG="${CLANG_ROOT:-C:/tools/llvm-mingw}/bin/clang++.exe"
OUT="$ROOT/build/inject"

[ -f "$CLANG" ] || { echo "missing $CLANG (set CLANG_ROOT)" >&2; exit 1; }
mkdir -p "$OUT"

# -municode selects the wide entry point so wmain is linked instead of WinMain.
"$CLANG" -std=c++20 -O2 -static -Wall -municode \
    "$ROOT/tools/inject/kw_inject.cpp" \
    -o "$OUT/kw_inject.exe"

echo
echo "built: $OUT/kw_inject.exe"
ls -l "$OUT/kw_inject.exe"
