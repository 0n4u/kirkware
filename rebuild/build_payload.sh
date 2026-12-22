#!/usr/bin/env bash
# Build kirkware_payload.dll from source/payload with the pinned LLVM-MinGW toolchain.
#
#   ./build_payload.sh menu        real ImGui + hooks + gameplay hooks (in-game profile)
#   ./build_payload.sh mock        mock ImGui, no hooks (compile-only smoke; currently broken, see README)
#   ./build_payload.sh mock-hooks  mock ImGui, hooks enabled (currently broken, see README)
#
# Toolchain: C:/tools/llvm-mingw (override with CLANG_ROOT).
# cmake/ninja and the test venv live in ./.venv when present; PATH is the fallback.
# Build output defaults to build/payload-<profile> (override with KIRKWARE_BUILD_DIR).
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
WORK_ROOT="${KIRKWARE_WORK_ROOT:-$ROOT}"
PROFILE="${1:-menu}"
CLANG_ROOT="${CLANG_ROOT:-C:/tools/llvm-mingw}"

PY="${PYTHON:-python}"
if [ -x "$WORK_ROOT/.venv/Scripts/python.exe" ]; then PY="$WORK_ROOT/.venv/Scripts/python.exe"; fi
CMAKE="${CMAKE:-cmake}"
if [ -x "$WORK_ROOT/.venv/Scripts/cmake.exe" ]; then CMAKE="$WORK_ROOT/.venv/Scripts/cmake.exe"; fi
MAKE="$CLANG_ROOT/bin/mingw32-make.exe"

wpath() { cygpath -m "$1" 2>/dev/null || printf '%s' "$1"; }

command -v "$PY" >/dev/null 2>&1 || [ -f "$PY" ] \
    || { echo "missing python: set PYTHON or recreate ./.venv" >&2; exit 1; }
command -v "$CMAKE" >/dev/null 2>&1 || [ -f "$CMAKE" ] \
    || { echo "missing cmake: install cmake into ./.venv or PATH" >&2; exit 1; }
[ -f "$MAKE" ]  || { echo "missing $MAKE — set CLANG_ROOT to the llvm-mingw root" >&2; exit 1; }

case "$PROFILE" in
    menu)       IMGUI=ON;  HOOKS=ON;  GAMEPLAY=ON  ;;
    mock)       IMGUI=OFF; HOOKS=OFF; GAMEPLAY=OFF ;;
    mock-hooks) IMGUI=OFF; HOOKS=ON;  GAMEPLAY=ON  ;;
    *) echo "usage: $0 [menu|mock|mock-hooks]" >&2; exit 2 ;;
esac

BUILD="${KIRKWARE_BUILD_DIR:-$WORK_ROOT/build/payload-$PROFILE}"
mkdir -p "$BUILD"

# A cache generated at a different path (relocated workspace) poisons configure.
if [ -f "$BUILD/CMakeCache.txt" ]; then
    cached_src="$(grep -m1 '^CMAKE_HOME_DIRECTORY:INTERNAL=' "$BUILD/CMakeCache.txt" | cut -d= -f2- | tr '\\' '/' | tr '[:upper:]' '[:lower:]')"
    cached_dir="$(grep -m1 '^CMAKE_CACHEFILE_DIR:INTERNAL=' "$BUILD/CMakeCache.txt" | cut -d= -f2- | tr '\\' '/' | tr '[:upper:]' '[:lower:]')"
    wanted_src="$(wpath "$ROOT/source/payload" | tr '\\' '/' | tr '[:upper:]' '[:lower:]')"
    wanted_dir="$(wpath "$BUILD" | tr '\\' '/' | tr '[:upper:]' '[:lower:]')"
    if [ "$cached_src" != "$wanted_src" ] || [ "$cached_dir" != "$wanted_dir" ]; then
        echo "clearing stale cache in $BUILD (was $cached_dir)"
        rm -rf "$BUILD"
        mkdir -p "$BUILD"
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

"$PY" "$ROOT/scripts/source_independence_gate.py" \
    --build-dir "$(wpath "$BUILD")" \
    --source-dir "$(wpath "$ROOT/source/payload")"
