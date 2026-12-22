# Run elevated. Removes only the per-app LocalDumps key created by the enable script.
$ErrorActionPreference = 'Stop'
$Key = 'HKLM:\SOFTWARE\Microsoft\Windows\Windows Error Reporting\LocalDumps\gmod.exe'
$Expected = 'evidence\crash-dumps'
if (-not ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()).IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)) {
    throw 'Run this script in an elevated PowerShell. No registry values were changed.'
}
if (Test-Path -LiteralPath $Key) {
    $Settings = Get-ItemProperty -LiteralPath $Key
    if ($Settings.DumpFolder -ne $Expected -or $Settings.DumpCount -ne 4 -or $Settings.DumpType -ne 1) {
        throw 'Per-app settings differ from this diagnostic script; refusing to remove them.'
    }
    Remove-Item -LiteralPath $Key -Recurse -Force
}
if (Test-Path -LiteralPath $Key) { throw 'Removal verification failed.' }
Write-Host 'Per-app dump settings removed. Existing dump files were not deleted.'
