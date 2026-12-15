# Run from an elevated PowerShell only after reviewing the per-app registry change.
# This enables WER minidumps for gmod.exe only; it does not launch or inject.
$ErrorActionPreference = 'Stop'
$Key = 'HKLM:\SOFTWARE\Microsoft\Windows\Windows Error Reporting\LocalDumps\gmod.exe'
$Folder = 'evidence\crash-dumps'
if (-not ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()).IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)) {
    throw 'Run this script in an elevated PowerShell. No registry values were changed.'
}
if (Test-Path -LiteralPath $Key) {
    throw 'The gmod.exe LocalDumps key already exists; refusing to overwrite existing settings.'
}
New-Item -ItemType Directory -Force -Path $Folder | Out-Null
New-Item -Path $Key -Force | Out-Null
try {
    New-ItemProperty -Path $Key -Name DumpFolder -PropertyType ExpandString -Value $Folder -Force | Out-Null
    New-ItemProperty -Path $Key -Name DumpCount -PropertyType DWord -Value 4 -Force | Out-Null
    New-ItemProperty -Path $Key -Name DumpType -PropertyType DWord -Value 1 -Force | Out-Null
} catch {
    Remove-Item -LiteralPath $Key -Recurse -Force
    throw
}
Get-ItemProperty -Path $Key | Select-Object DumpFolder,DumpCount,DumpType
Write-Host 'Sensitive crash dumps may contain memory; keep them private. WER cannot capture crashes handled by custom reporting.'
Write-Host 'To undo: run disable_gmod_crash_dumps.ps1 elevated. Existing dump files are not deleted.'
