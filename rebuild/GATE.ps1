# GATE.ps1 - one-command verification for the kirkware tree.
#
#   .\GATE.ps1                # verify current tree (data plane + gui_parity), no rebuild
#   .\GATE.ps1 -Rebuild       # rebuild the menu payload first, then verify
#   .\GATE.ps1 -SkipParity    # data plane only
#   .\GATE.ps1 -SkipDataPlane # gui_parity only
#   .\GATE.ps1 -Profile mock  # build a different profile (menu|mock|mock-hooks)
#
# The product lives beside the verification suite in this tree (source/,
# tools/, tests/, parity/) with the research evidence in ../research.
# Exit code 0 = every gate green. Anything else = at least one gate failed,
# and the summary says which.

param(
    [switch]$Rebuild,
    [switch]$SkipParity,
    [switch]$SkipDataPlane,
    [string]$Profile = "menu"
)

$ErrorActionPreference = "Stop"
$root = $PSScriptRoot
Set-Location $root
$product = (Resolve-Path $root).Path

$bash = @(
    "C:\Program Files\Git\bin\bash.exe",
    "C:\Program Files\Git\usr\bin\bash.exe"
) | Where-Object { Test-Path $_ } | Select-Object -First 1
if (-not $bash) { throw "Git bash not found. Install Git or add bash to PATH." }

$py = Join-Path $root ".venv\Scripts\python.exe"
if (-not (Test-Path $py)) { throw "missing .venv python: $py" }

# Per-run scratch base: a stale pytest-of-* junction under a shared scratch root
# breaks pytest's tmpdir cleanup on Windows.
$tmp = (Join-Path $env:TEMP ("kirkware-scratch\run-" + $PID)) -replace '\\', '/'
New-Item -ItemType Directory -Force -Path $tmp | Out-Null
$env:TMPDIR = $tmp

$results = [ordered]@{}

function Run-Bash([string]$what, [string]$script) {
    Write-Host ""
    Write-Host "=== $what ===" -ForegroundColor Cyan
    # Merge the child's stderr inside bash: a compiler warning must not surface
    # as a PowerShell NativeCommandError and abort the remaining gates.
    & $bash -lc "cd '$($root -replace '\\','/')' && $script 2>&1" | Out-Host
    return $LASTEXITCODE
}

if ($Rebuild) {
    $workPosix = $root -replace '\\', '/'
    $productPosix = $product -replace '\\', '/'
    $buildScript = "$productPosix/build_payload.sh"
    $buildDir = "$workPosix/build/payload-$Profile"
    $code = Run-Bash "build payload ($Profile)" "KIRKWARE_WORK_ROOT='$workPosix' KIRKWARE_BUILD_DIR='$buildDir' '$buildScript' $Profile"
    $results["build:$Profile"] = $code
    if ($code -ne 0) {
        Write-Host ""
        Write-Host "build failed - skipping gates" -ForegroundColor Red
        exit $code
    }
}

if (-not $Rebuild -and -not $SkipParity) {
    $dll = Get-ChildItem "build\payload-$Profile\libkirkware_payload.dll" -ErrorAction SilentlyContinue |
           Select-Object -First 1
    if ($dll) {
        $newer = Get-ChildItem (Join-Path $product "source\payload") -Recurse -File |
                 Where-Object { $_.LastWriteTime -gt $dll.LastWriteTime }
        if ($newer) {
            Write-Host ""
            Write-Host "WARNING: DLL is older than $($newer.Count) payload source file(s):" -ForegroundColor Yellow
            $newer | Select-Object -First 5 -ExpandProperty FullName | ForEach-Object { Write-Host "  $_" -ForegroundColor Yellow }
            Write-Host "  run .\GATE.ps1 -Rebuild if the DLL should include them" -ForegroundColor Yellow
        }
    }
}

if (-not $SkipDataPlane) {
    $code = Run-Bash "data plane (offline)" "./scripts/test_payload_data_plane.sh"
    $results["data-plane"] = $code

    $code = Run-Bash "phase2 checkpoint (scheduler oracle + mutants)" "./.venv/Scripts/python.exe tools/verify_createmove_checkpoint.py"
    $results["phase2"] = $code

    $code = Run-Bash "phase2b checkpoint (fakelag threshold + mutants)" "./.venv/Scripts/python.exe tools/verify_fakelag_checkpoint.py"
    $results["phase2b"] = $code

    $code = Run-Bash "phase2c checkpoint (fake-duck body + mutants)" "./.venv/Scripts/python.exe tools/verify_fake_duck_checkpoint.py"
    $results["phase2c"] = $code

    $code = Run-Bash "phase2d checkpoint (keybind resolver + mutants)" "./.venv/Scripts/python.exe tools/verify_keybind_checkpoint.py"
    $results["phase2d"] = $code

    $code = Run-Bash "phase2e checkpoint (engine-prediction pair + mutants)" "./.venv/Scripts/python.exe tools/verify_engine_prediction_pair.py"
    $results["phase2e"] = $code

    $code = Run-Bash "phase2f checkpoint (prediction restore + mutants)" "./.venv/Scripts/python.exe tools/verify_prediction_restore.py"
    $results["phase2f"] = $code

    $code = Run-Bash "phase2g checkpoint (prediction seed + mutants)" "./.venv/Scripts/python.exe tools/verify_prediction_seed.py"
    $results["phase2g"] = $code

    $code = Run-Bash "phase2k checkpoint (fov-circle gate + mutants)" "./.venv/Scripts/python.exe tools/verify_fov_circle.py"
    $results["phase2k"] = $code

    $code = Run-Bash "phase2l checkpoint (vischeck 0x8F20 + mutants)" "./.venv/Scripts/python.exe tools/verify_vischeck.py"
    $results["phase2l"] = $code

    $code = Run-Bash "chams relation arms (0x19DE0 + mutants)" "./.venv/Scripts/python.exe tools/verify_chams_relation.py"
    $results["chams-relation"] = $code
}

if (-not $SkipParity) {
    Write-Host ""
    Write-Host "=== gui_parity (pytest) ===" -ForegroundColor Cyan
    & $py -m pytest tests/gui_parity -q
    $results["gui-parity"] = $LASTEXITCODE
}

Write-Host ""
Write-Host "=== summary ===" -ForegroundColor Cyan
$failed = $false
foreach ($k in $results.Keys) {
    if ($results[$k] -eq 0) {
        Write-Host ("  {0,-14} PASS" -f $k) -ForegroundColor Green
    } else {
        Write-Host ("  {0,-14} FAIL (exit {1})" -f $k, $results[$k]) -ForegroundColor Red
        $failed = $true
    }
}

if ($failed) { exit 1 }
Write-Host "  all gates green" -ForegroundColor Green
exit 0
