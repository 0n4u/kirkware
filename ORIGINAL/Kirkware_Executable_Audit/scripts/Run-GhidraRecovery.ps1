# Static analysis only. Requires installed Ghidra (and Java as required by Ghidra).
param(
    [Parameter(Mandatory=$true)][string]$GhidraHome,
    [string]$WorkRoot = (Join-Path $PSScriptRoot '..\ghidra-work'),
    [string]$InputDll = (Join-Path $PSScriptRoot '..\bootstrap-b1-oracle.dll'),
    [int]$MaxNew = 300,
    [int]$TimeoutSeconds = 15
)
$ErrorActionPreference='Stop'
$headless=Join-Path $GhidraHome 'support\analyzeHeadless.bat'
if (!(Test-Path -LiteralPath $headless)) {throw "Ghidra analyzeHeadless.bat missing: $headless"}
if (!(Test-Path -LiteralPath $InputDll)) {throw "Input DLL missing: $InputDll"}
if ($MaxNew -lt 1 -or $TimeoutSeconds -lt 1) {throw 'Invalid limits'}
$WorkRoot=[IO.Path]::GetFullPath($WorkRoot)
New-Item -Path $WorkRoot -ItemType Directory -Force | Out-Null
$projectDir=Join-Path $WorkRoot 'project'
$exportDir=Join-Path $WorkRoot 'export'
New-Item -Path $projectDir,$exportDir -ItemType Directory -Force | Out-Null
$project='Kirkware_Offline_Recovery'
$scriptDir=$PSScriptRoot
$log=Join-Path $WorkRoot 'headless.log'
$projectFile=Join-Path $projectDir "$project.gpr"
if (!(Test-Path $projectFile)) {
    & $headless $projectDir $project -import $InputDll -max-cpu 4 `
        -analysisTimeoutPerFile 1800 -scriptPath $scriptDir `
        -postScript ExportResumableKirkware.java $exportDir "$MaxNew" "$TimeoutSeconds" `
        -log $log
} else {
    $name=[IO.Path]::GetFileName($InputDll)
    & $headless $projectDir $project -process $name -noanalysis -readOnly `
        -scriptPath $scriptDir -postScript ExportResumableKirkware.java `
        $exportDir "$MaxNew" "$TimeoutSeconds" -log $log
}
if ($LASTEXITCODE -ne 0) {throw "Headless Ghidra exited with code $LASTEXITCODE; see $log"}
Write-Host "Export folder: $exportDir"
Get-Content (Join-Path $exportDir 'run-summary.txt')
