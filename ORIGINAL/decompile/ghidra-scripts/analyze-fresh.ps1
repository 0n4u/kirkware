$ErrorActionPreference = 'Stop'
$env:JAVA_HOME = 'C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot'
$root = '%USERPROFILE%\Desktop\Secret Service FRESH'
& 'C:\tools\ghidra_12.1.3_PUBLIC\ghidra_12.1.3_PUBLIC\support\analyzeHeadless.bat' `
    "$root\analysis\ghidra-project" FreshKirkware `
    -import "$root\analysis\working\bootstrap-b1-oracle.dll" `
    -max-cpu 4 -analysisTimeoutPerFile 600 `
    -scriptPath "$root\analysis\tools" `
    -postScript ExportFreshEvidence.java "$root\analysis\ghidra-export" `
    -log "$root\analysis\ghidra-analysis.log" `
    -scriptlog "$root\analysis\ghidra-script.log"
if ($LASTEXITCODE -ne 0) { throw "Ghidra failed: $LASTEXITCODE" }
