$ErrorActionPreference = 'Stop'
$env:JAVA_HOME = 'C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot'
$root = '%USERPROFILE%\Desktop\Secret Service FRESH'
if (!(Test-Path "$root\analysis\ghidra-export\summary.txt")) {
    throw 'Initial evidence export is incomplete'
}
& 'C:\tools\ghidra_12.1.3_PUBLIC\ghidra_12.1.3_PUBLIC\support\analyzeHeadless.bat' `
    "$root\analysis\ghidra-project" FreshKirkware `
    -process bootstrap-b1-oracle.dll -noanalysis -readOnly `
    -scriptPath "$root\analysis\tools" `
    -postScript ExportAllFreshFunctions.java "$root\analysis\full-export" `
    -log "$root\analysis\full-export.log" `
    -scriptlog "$root\analysis\full-export-script.log"
if ($LASTEXITCODE -ne 0) { throw "Full export failed: $LASTEXITCODE" }
if (!(Test-Path "$root\analysis\full-export\summary.txt")) {
    throw 'Full export did not produce a summary'
}
