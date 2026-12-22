# Disable the WER LocalDumps key created by enable_gmod_crash_dumps.ps1.
param(
    [string]$ExeName = 'gmod_win64.exe',
    [switch]$DryRun
)
$ErrorActionPreference = 'Stop'
$Key = "HKLM:\SOFTWARE\Microsoft\Windows\Windows Error Reporting\LocalDumps\$ExeName"
if ($DryRun) {
    [pscustomobject]@{ Key = $Key; Exists = (Test-Path -LiteralPath $Key) } |
        ConvertTo-Json -Compress
    exit 0
}
if (-not ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()).IsInRole(
        [Security.Principal.WindowsBuiltInRole]::Administrator)) {
    throw 'Run this script in an elevated PowerShell. No registry values were changed.'
}
if (Test-Path -LiteralPath $Key) {
    Remove-Item -LiteralPath $Key -Recurse -Force
    Write-Host "Removed $Key. Existing dump files are not deleted."
} else {
    Write-Host "No $Key present; nothing to do."
}
