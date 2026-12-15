#!/usr/bin/env bash
# Kill the game, wait for it to be gone, relaunch it through Steam, wait for the window, inject.
#
# The payload DLL is loaded by the game, so every rebuild needs this cycle: Windows refuses to
# replace a mapped image. The injector cannot be pointed at the process by name because GMod x64
# runs three processes with the same image name in an unstable order, so the target is resolved
# from the window owner instead.
#
#   ./scripts/relaunch_and_inject.sh            rebuild nothing, just relaunch + inject
#   ./scripts/relaunch_and_inject.sh --build    rebuild the menu profile first
set -uo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
PY="$ROOT/.venv/Scripts/python.exe"
DLL="$ROOT/build/payload-menu/libkirkware_payload.dll"
INJECT="$ROOT/build/inject/kw_inject.exe"
URL='steam://run/4000//-insecure%20-noaddons%20-noworkshop%20%2Bsv_lan%201%20%2Bmaxplayers%208%20-condebug/'
# Direct launch of gmod_win64.exe avoids Steam's custom-args "Continue" dialog.
# steam_appid.txt in the game folder lets the engine still auth against a running Steam.
GMOD_DIR='C:/Program Files (x86)/Steam/steamapps/common/GarrysMod'
GMOD_EXE="$GMOD_DIR/gmod_win64.exe"

if [ "${1:-}" = "--build" ]; then
    echo "building..."
    bash "$ROOT/scripts/build_payload.sh" menu >/tmp/kw-build.log 2>&1 || {
        echo "build failed:"; tail -20 /tmp/kw-build.log; exit 1; }
    echo "build ok ($(stat -c %s "$DLL") bytes)"
fi

echo "stopping the game..."
taskkill //F //IM gmod_win64.exe >/dev/null 2>&1

# The image stays mapped for a moment after the process exits; wait for the lock to clear before
# anything tries to overwrite the DLL.
for _ in $(seq 1 40); do
    tasklist 2>/dev/null | grep -qi gmod_win64 || break
    sleep 0.5
done
sleep 2

if [ -f "$GMOD_EXE" ] && [ -f "$GMOD_DIR/steam_appid.txt" ]; then
    echo "launching $GMOD_EXE directly"
    ( cd "$GMOD_DIR" && cmd //c start "" "gmod_win64.exe" -game garrysmod -insecure -noaddons -noworkshop +sv_lan 1 +maxplayers 8 -condebug ) >/dev/null 2>&1
else
    echo "launching $URL (fallback via Steam)"
    cmd //c start "" "$URL" >/dev/null 2>&1
fi

echo "waiting for the game window..."
for _ in $(seq 1 90); do
    read -r hwnd pid < <("$PY" "$ROOT/tools/input_probe.py" window "Garry's Mod" 2>/dev/null)
    if [ -n "${pid:-}" ]; then
        echo "window $hwnd owned by pid $pid"
        "$PY" "$ROOT/tools/shot_game.py" "$ROOT/build/shot-launch.png" >/dev/null 2>&1
        break
    fi
    "$PY" "$ROOT/tools/steam_dialog.py" >/dev/null 2>&1
    sleep 2
done

if [ -z "${pid:-}" ]; then
    echo "error: game window never appeared"
    exit 1
fi

# Give the engine time to finish loading its own modules before patching them.
sleep 4

echo "injecting..."
"$INJECT" --dll "$(cygpath -w "$DLL")" --pid "$pid" 2>&1 | tail -3

for _ in $(seq 1 20); do
    if grep -q "init_complete" "${TEMP}/kw-recovered-diag.log" 2>/dev/null; then
        echo "payload init_complete"
        exit 0
    fi
    sleep 0.5
done
echo "warning: no init_complete in the payload log"
exit 1
