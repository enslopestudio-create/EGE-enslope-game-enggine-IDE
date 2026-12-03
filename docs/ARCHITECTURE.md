# Architecture

C# editor owns authoring, inspectors, asset metadata and build orchestration. C++20 runtime owns frame execution, rendering, physics, audio and gameplay. Start with versioned JSON scene/graph documents and a stable C ABI or generated bindings.

## Rendering
Use frustum culling, hierarchical occlusion, distance LOD, HLOD/impostors, streaming priorities and separate shadow/reflection visibility. Stream building interiors as cells while exterior shell and emissive windows remain at distance. Use mip streaming and compressed GPU formats; 8K is for hero/source assets, not a universal runtime default.

## Graphs
Nodes have stable IDs and typed ports. Reject invalid directions, incompatible types and cycles unless a future loop node defines bounded iteration. Persist graph/schema versions for migrations.

## Simulation
Weather state drives lighting/environment parameters. NPC routines should be deterministic from world seed, NPC ID and day index. Economy uses bounded supply/demand. Needs advance in game-time.

## AI assets
Use provider-neutral prompt adapters. Validate polygon counts, dimensions, texture sizes, file types and licensing metadata before import. No AI service is bundled in this foundation.