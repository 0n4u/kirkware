param(
    [string]$Dll = "trial-readiness\probe\kirkware_probe.dll",
    [string]$Report = "",
    [string]$Python = "tools\analysis-venv\Scripts\python.exe",
    [switch]$DryRun
)

$ErrorActionPreference = "Stop"
$root = Split-Path -Parent $PSScriptRoot
$dllPath = if ([System.IO.Path]::IsPathRooted($Dll)) { $Dll } else { Join-Path $root $Dll }
$pythonPath = if ([System.IO.Path]::IsPathRooted($Python)) { $Python } else { Join-Path $root $Python }
$injector = Join-Path $root "tools\probe_inject.py"

if (-not (Test-Path -LiteralPath $dllPath)) {
    Write-Host "FAIL: probe DLL missing: $dllPath"
    exit 2
}

$processes = @(
    Get-Process -Name gmod -ErrorAction SilentlyContinue |
        Where-Object { $_.MainWindowHandle -ne 0 }
)
if ($processes.Count -ne 1) {
    Write-Host "FAIL: expected exactly one main gmod.exe window, found $($processes.Count)."
    Write-Host "Launch Garry's Mod, load a private offline map, wait until it is fully in-game, then rerun."
    exit 2
}

$target = $processes[0]
$created = "0x{0:X16}" -f $target.StartTime.ToFileTime()
Write-Host "target: pid=$($target.Id) created=$created"

if ($DryRun) {
    & $pythonPath $injector --dll $dllPath --pid $target.Id --expect-created $created
    $dryExit = $LASTEXITCODE
    if ($dryExit -eq 0) { Write-Host "DRY_RUN_OK (nothing injected)" }
    exit $dryExit
}

if ([string]::IsNullOrWhiteSpace($Report)) {
    $stamp = Get-Date -Format "yyyyMMdd-HHmmss"
    $Report = "trial-readiness\evidence\live\probe-$stamp.json"
}
$reportPath = if ([System.IO.Path]::IsPathRooted($Report)) { $Report } else { Join-Path $root $Report }
New-Item -ItemType Directory -Force -Path (Split-Path -Parent $reportPath) | Out-Null

& $pythonPath $injector --dll $dllPath --pid $target.Id --expect-created $created --inject --json $reportPath
$injectExit = $LASTEXITCODE

& $pythonPath $injector --dll $dllPath --pid $target.Id --expect-created $created --unload
$unloadExit = $LASTEXITCODE

if ($injectExit -ne 0) {
    Write-Host "INJECT_FAILED exit=$injectExit"
    exit $injectExit
}
if ($unloadExit -ne 0) {
    Write-Host "UNLOAD_FAILED exit=$unloadExit"
    exit $unloadExit
}
Write-Host "LIVE_PROBE_OK report=$reportPath"
exit 0
