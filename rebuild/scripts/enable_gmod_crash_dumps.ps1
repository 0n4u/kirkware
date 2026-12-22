# Enable WER LocalDumps for the GMod x64 process only.
# The old script hardcoded one profile and the 32-bit image name, so it did nothing on
# this profile. Defaults now target the installed image and the repo evidence
# folder; -DryRun prints the exact key without touching the registry.
param(
    [string]$ExeName = 'gmod_win64.exe',
    [string]$DumpFolder = '',
    [switch]$DryRun,
    [switch]$Force
)
$ErrorActionPreference = 'Stop'
if ([string]::IsNullOrWhiteSpace($DumpFolder)) {
    $DumpFolder = Join-Path $PSScriptRoot '..\trial-readiness\evidence\crash-dumps'
}
$DumpFolder = [IO.Path]::GetFullPath($DumpFolder)
$Key = "HKLM:\SOFTWARE\Microsoft\Windows\Windows Error Reporting\LocalDumps\$ExeName"
if ($DryRun) {
    [pscustomobject]@{ Key = $Key; DumpFolder = $DumpFolder; DumpCount = 4; DumpType = 1 } |
        ConvertTo-Json -Compress
    exit 0
}
if (-not ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()).IsInRole(
        [Security.Principal.WindowsBuiltInRole]::Administrator)) {
    throw 'Run this script in an elevated PowerShell. No registry values were changed.'
}
if ((Test-Path -LiteralPath $Key) -and -not $Force) {
    throw "The $ExeName LocalDumps key already exists; pass -Force to overwrite it."
}
New-Item -ItemType Directory -Force -Path $DumpFolder | Out-Null
New-Item -Path $Key -Force | Out-Null
try {
    New-ItemProperty -Path $Key -Name DumpFolder -PropertyType ExpandString -Value $DumpFolder -Force | Out-Null
    New-ItemProperty -Path $Key -Name DumpCount -PropertyType DWord -Value 4 -Force | Out-Null
    New-ItemProperty -Path $Key -Name DumpType -PropertyType DWord -Value 1 -Force | Out-Null
} catch {
    Remove-Item -LiteralPath $Key -Recurse -Force
    throw
}
Get-ItemProperty -Path $Key | Select-Object DumpFolder, DumpCount, DumpType
Write-Host 'Sensitive crash dumps may contain memory; keep them private. WER cannot capture crashes handled by custom reporting.'
Write-Host 'To undo: run disable_gmod_crash_dumps.ps1 elevated. Existing dump files are not deleted.'
