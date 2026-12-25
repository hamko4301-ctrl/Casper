# Model assets and Object Builder checklist

## Local P3D files

The source repository does not contain binary models. The local addon tree must include:

- `model/Casper_Case_100.p3d`
- `model/Casper_Case_200.p3d`
- `model/Casper_Case_400.p3d`
- `model/Casper_Case_600.p3d`
- `model/Casper_Case_800.p3d`
- `model/Casper_Case_1000.p3d`
- `model/Shelf.p3d`
- `proxy/slot01.p3d` through `proxy/slot14.p3d`

These paths follow the current `Casper/config.cpp` paths and the `Casper` PBO prefix.

## Shelf proxy contract

The 14 proxy references in `Shelf.p3d` must match `proxy:\Casper\proxy\slot01` through `proxy:\Casper\proxy\slot14` (Object Builder appends an instance suffix such as `.001`).

Each matching `CfgNonAIVehicles` entry maps one proxy resource to the same-numbered `CasperShelfSlotXX`. Do not change the 14 transforms/orientations already authored in Object Builder.

The slot proxy resources are attachment proxy resources, not fixed visible case models. The visible model must come from the actual attached case's own class model and its own texture/material setup. Do not hard-wire Casper 100 or 200 into each slot resource.

## LOD checklist for Shelf.p3d

- Resolution LOD: preserve all 14 proxy placements and transforms.
- View Geometry: keep proxy/view-collision references required by the target DayZ build; verify in game.
- Geometry: create closed, convex collision components with assigned mass so the player cannot walk through the shelf.
- Fire Geometry: validate separately if needed for the final design.
- Check all six case variants in every one of the 14 positions.

## Case model checklist

For each case model:
- Create a named selection exactly `camo` over intended visible polygons in each used Resolution LOD.
- Assign the selection to the correct surfaces.
- Confirm its configured PAA and RVMAT files exist at the exact paths.
- Check that RVMAT texture stages reference the intended variant texture, not a shared incorrect file.

## Kit model

No custom kit P3D is required. `CasperShelfKit` uses the vanilla handheld model `\\DZ\\gear\\containers\\Protector_Case.p3d`. Its placement preview is explicitly redirected to `CasperShelf` with `projectionTypename`.

## Important

P3D files must be saved and binarized locally with DayZ Tools. PBO prefix does not rewrite embedded proxy/material references. This source update does not compile the user's local binary assets or verify in-game behaviour.
