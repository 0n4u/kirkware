#!/usr/bin/env bash
# Build kirkware_payload.dll from source/payload with the pinned LLVM-MinGW toolchain.
#
#   ./scripts/build_payload.sh menu        real ImGui + hooks + gameplay hooks (in-game profile)
#   ./scripts/build_payload.sh mock        mock ImGui, no hooks (compile-only smoke)
#   ./scripts/build_payload.sh mock-hooks  mock ImGui, hooks enabled
#
# Toolchain: C:/tools/llvm-mingw (override with CLANG_ROOT).
# cmake/ninja live in the project venv, which also runs the post-build independence gate.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
PROFILE="${1:-menu}"
CLANG_ROOT="${CLANG_ROOT:-C:/tools/llvm-mingw}"

PY="$ROOT/.venv/Scripts/python.exe"
CMAKE="$ROOT/.venv/Scripts/cmake.exe"
MAKE="$CLANG_ROOT/bin/mingw32-make.exe"

wpath() { cygpath -m "$1" 2>/dev/null || printf '%s' "$1"; }

[ -f "$PY" ]    || { echo "missing $PY — recreate the venv from tools/gui_parity/requirements-tools.txt" >&2; exit 1; }
[ -f "$CMAKE" ] || { echo "missing $CMAKE — install cmake into .venv" >&2; exit 1; }
[ -f "$MAKE" ]  || { echo "missing $MAKE — set CLANG_ROOT to the llvm-mingw root" >&2; exit 1; }

case "$PROFILE" in
    menu)       IMGUI=ON;  HOOKS=ON;  GAMEPLAY=ON  ;;
    mock)       IMGUI=OFF; HOOKS=OFF; GAMEPLAY=OFF ;;
    mock-hooks) IMGUI=OFF; HOOKS=ON;  GAMEPLAY=ON  ;;
    *) echo "usage: $0 [menu|mock|mock-hooks]" >&2; exit 2 ;;
esac

BUILD="$ROOT/build/payload-$PROFILE"

# A cache generated at a different path (relocated workspace) poisons configure.
if [ -f "$BUILD/CMakeCache.txt" ]; then
    cached_src="$(grep -m1 '^CMAKE_HOME_DIRECTORY:INTERNAL=' "$BUILD/CMakeCache.txt" | cut -d= -f2- | tr '\\' '/' | tr '[:upper:]' '[:lower:]')"
    wanted_src="$(wpath "$ROOT/source/payload" | tr '\\' '/' | tr '[:upper:]' '[:lower:]')"
    if [ "$cached_src" != "$wanted_src" ]; then
        echo "clearing stale cache in $BUILD (was $cached_src)"
        rm -rf "$BUILD"
    fi
fi

"$CMAKE" -S "$(wpath "$ROOT/source/payload")" -B "$(wpath "$BUILD")" \
    -G "MinGW Makefiles" \
    -DCMAKE_MAKE_PROGRAM="$(wpath "$MAKE")" \
    -DCMAKE_C_COMPILER="$(wpath "$CLANG_ROOT/bin/clang.exe")" \
    -DCMAKE_CXX_COMPILER="$(wpath "$CLANG_ROOT/bin/clang++.exe")" \
    -DCMAKE_RC_COMPILER="$(wpath "$CLANG_ROOT/bin/x86_64-w64-mingw32-windres.exe")" \
    -DCMAKE_RANLIB="$(wpath "$CLANG_ROOT/bin/llvm-ranlib.exe")" \
    -DCMAKE_AR="$(wpath "$CLANG_ROOT/bin/llvm-ar.exe")" \
    -DCMAKE_BUILD_TYPE=Release \
    -DKIRKWARE_USE_REAL_IMGUI="$IMGUI" \
    -DKIRKWARE_ENABLE_HOOKS="$HOOKS" \
    -DKIRKWARE_ENABLE_GAMEPLAY_HOOKS="$GAMEPLAY" \
    -DKIRKWARE_STATIC_RUNTIME=ON \
    -DKIRKWARE_IMGUI_DIR="$(wpath "$ROOT/source/third_party/imgui-1.90-wip-18995")"

"$CMAKE" --build "$(wpath "$BUILD")" --parallel

DLL="$BUILD/libkirkware_payload.dll"
[ -f "$DLL" ] || { echo "build produced no $DLL" >&2; exit 1; }

echo
echo "built: $DLL"
ls -l "$DLL"

"$PY" "$ROOT/tools/source_independence_gate.py" \
    --build-dir "$(wpath "$BUILD")" \
    --source-dir "$(wpath "$ROOT/source/payload")"
