# Case model assets and Object Builder checklist

## Local P3D files
The source repository does not contain binary models. The local addon tree must include:
- `model/Casper_Case_200.p3d`
- `model/Casper_Case_400.p3d`
- `model/Casper_Case_600.p3d`
- `model/Casper_Case_800.p3d`
- `model/Casper_Case_1000.p3d`

These paths follow the current `Casper/config.cpp` paths and the `Casper` PBO prefix.

## Case model checklist
For each case model:
- Create a named selection exactly `camo` over intended visible polygons in each used Resolution LOD.
- Assign the selection to the correct surfaces.
- Confirm its configured PAA and RVMAT files exist at the exact paths.
- Check that RVMAT texture stages reference the intended variant texture, not a shared incorrect file.

P3D files must be saved and binarized locally with DayZ Tools. This source update does not compile the user's local binary assets or verify in-game behaviour.
