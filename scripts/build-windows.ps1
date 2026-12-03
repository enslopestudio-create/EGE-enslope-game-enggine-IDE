param([Parameter(Mandatory=$true)][string]$ProjectDir)
$ErrorActionPreference='Stop'
$root=Split-Path -Parent $PSScriptRoot
$runtime=Join-Path $root 'runtime/EGE.Runtime'
$out=Join-Path $ProjectDir 'Build/Windows'
New-Item -ItemType Directory -Force -Path $out|Out-Null
if(-not(Get-Command cmake -ErrorAction SilentlyContinue)){throw 'CMake and Visual Studio C++ Build Tools are required.'}
cmake -S $runtime -B (Join-Path $out 'runtime-build') -A x64
cmake --build (Join-Path $out 'runtime-build') --config Release
Write-Host 'Native runtime DLL built. A standalone game EXE requires the future player target and renderer.'