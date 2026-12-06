# Stop immediately if any step fails
$ErrorActionPreference = "Stop"

# 1. Load VS 2026 Developer Environment (only if not already loaded in this session)
if (-not $env:VSINSTALLDIR) {
    $vsPath = "C:\Program Files\Microsoft Visual Studio\18\Community"
    Import-Module "$vsPath\Common7\Tools\Microsoft.VisualStudio.DevShell.dll"
    Enter-VsDevShell -VsInstallPath $vsPath -SkipAutomaticLocation -DevCmdArguments "-arch=x64 -host_arch=x64"
}

# 2. Configure & Build with MSVC
cmake -B build
cmake --build build --config Debug

# 3. Clean up
cls
echo "Project built successfully."
echo "=Binary="
echo "build/debug/WebServer.exe"

do {
    $RunServer = Read-Host -Prompt "Run WebServer now? (Y/N)"
} until ($RunServer -in 'y', 'yes', 'n', 'no')

if ($RunServer -in 'y', 'yes'){
    Write-Host "Processing..." -ForegroundColor Blue
} else {
    Write-Host "Operation cancelled." -ForegroundColor Red
}
Start-Sleep -Milliseconds 1100
.\build\debug\WebServer.exe