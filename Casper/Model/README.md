# Case model assets and Object Builder checklist

## Models included in this repository

The five models referenced by the current case classes are present here:

- `200.p3d` → `Casper_200`
- `400.p3d` → `Casper_400`
- `600.p3d` → `Casper_600`
- `800.p3d` → `Casper_800`
- `1000.p3d` → `Casper_1000`

The configured model paths use the PBO prefix `Casper` and the actual `Model` directory. The additional `100.p3d` file is not referenced by the current item config.

## Required Object Builder checks

The binary P3D contents cannot be validated from filenames alone. Open every configured model in Object Builder and check:

- A named selection exactly `camo` exists in every Resolution LOD that needs texture replacement.
- The intended visible faces are assigned to `camo`.
- The model's material assignments are valid.
- Geometry, shadow and view LODs are valid for the intended item.
- The model displays correctly after packing and loading in DayZ.

The config maps each case to its same-numbered PAA and RVMAT in `Casper/textures/`. This source-level path mapping does not prove that the named selection exists inside the P3D.
