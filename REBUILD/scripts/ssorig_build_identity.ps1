# Source-manifest identity adapted from SSORIG/BUILD.ps1:80-115.
# This helper only reads inputs; it never compiles, launches or modifies them.
function Get-KirkwareBuildIdentity
{
    [CmdletBinding()]
    param(
        [Parameter(Mandatory = $true)][string]$SourceRoot,
        [Parameter(Mandatory = $true)][string]$BuildScriptPath,
        [string[]]$AdditionalFiles = @()
    )
    $ProjectRoot = [IO.Path]::GetDirectoryName(
        [IO.Path]::GetFullPath($BuildScriptPath)).TrimEnd('\')
    $IdentityFiles = @(
        Get-Item -LiteralPath $BuildScriptPath -ErrorAction Stop
    ) + @(
        Get-ChildItem -LiteralPath $SourceRoot -Recurse -File -ErrorAction Stop
    ) + @(
        foreach ($Additional in $AdditionalFiles)
        {
            Get-Item -LiteralPath $Additional -ErrorAction Stop
        }
    )
    $IdentityFiles = @($IdentityFiles | Sort-Object FullName -Unique)
    $Manifest = [Text.StringBuilder]::new()
    foreach ($File in $IdentityFiles)
    {
        if (-not $File.FullName.StartsWith(
                $ProjectRoot + '\', [StringComparison]::OrdinalIgnoreCase))
        {
            throw "Build identity input is outside the project: $($File.FullName)"
        }
        $Relative = $File.FullName.Substring($ProjectRoot.Length + 1).Replace('\', '/')
        $Hash = (Get-FileHash -LiteralPath $File.FullName -Algorithm SHA256).Hash
        [void]$Manifest.Append($Relative)
        [void]$Manifest.Append('=')
        [void]$Manifest.Append($Hash)
        [void]$Manifest.Append("`n")
    }
    $Algorithm = [Security.Cryptography.SHA256]::Create()
    try
    {
        $Digest = $Algorithm.ComputeHash([Text.Encoding]::UTF8.GetBytes($Manifest.ToString()))
    }
    finally
    {
        $Algorithm.Dispose()
    }
    $Identity = -join @($Digest | ForEach-Object { $_.ToString('X2') })
    return [pscustomobject]@{
        BuildId = $Identity
        Manifest = $Manifest.ToString()
        FileCount = $IdentityFiles.Count
    }
}
