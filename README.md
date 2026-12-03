# EGE — Ensope Game Engine IDE

Windows-first game-engine IDE foundation: C# / WPF editor, .NET 10 solution, C++20 native runtime starter and CMake scripts.

> **Early development foundation, not a production 3D engine.** Included: dashboard shell, project create/open, typed node graph model, simulation primitives, C++ runtime DLL starter and build tooling. Not yet implemented: production renderer, AI generation service, physics solver, visual graph canvas/execution, audio engine, NPC navigation, full asset streaming and standalone game-player EXE.

## Requirements
- Windows 10/11 x64
- Visual Studio with .NET desktop and Desktop development with C++ workloads
- .NET 10 SDK, CMake 3.24+, PowerShell 7

## Open
Open EGE.sln in Visual Studio, restore and build EGE.Editor, then run it.

## Publish IDE as EXE
Run ./scripts/publish-editor.ps1 from the repository root. Output: artifacts/EGE-IDE-win-x64/EGE.exe (self-contained editor app).

## Build native starter
cmake -S runtime/EGE.Runtime -B Build/Runtime -A x64
cmake --build Build/Runtime --config Release

This builds a runtime DLL starter, not a playable game EXE. A player target, renderer, asset packaging and runtime entry point are still required.

See docs/ROADMAP.md and docs/ARCHITECTURE.md. 8K is an optional source-asset quality target; use mipmaps, compression and streaming for real-time performance.