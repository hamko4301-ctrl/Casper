# Model assets and Object Builder path checklist

The supplied archive contains these case models:

- `100/100.p3d`
- `200/200.p3d`
- `400/400.p3d`
- `600/600.p3d`
- `800/800.p3d`
- `1000/1000.p3d`
- Shelf: `shelf/Shelf.p3d`
- Shelf proxy wrappers: `proxy/proxy.100.p3d`, `proxy/proxy.200.p3d`

## Registered case variants

The config registers all six case classes and expects the matching P3D files in the paths above. Cargo grids are 20×5, 20×10, 20×20, 20×30, 20×40 and 20×50 respectively.

## Required virtual proxy relationships

The addon config registers exactly two shelf attachment proxy resources:

- `\\Casper\\Model\\proxy\\proxy.100.p3d` for `CasperShelfSlot1`
- `\\Casper\\Model\\proxy\\proxy.200.p3d` for `CasperShelfSlot2`

The archive's current proxy wiring does not fully match this configuration. Correct these references in Object Builder before the final binarize/PBO build:

1. In `shelf/Shelf.p3d`, replace its two current direct proxy selections (which point at `Model/100/100` and `Model/200/200`) with proxy selections for `Casper/Model/proxy/proxy.100` and `Casper/Model/proxy/proxy.200`. Object Builder appends the per-instance numeric suffix.
2. In `proxy/proxy.100.p3d`, make its child proxy point to `Casper/Model/100/100`.
3. In `proxy/proxy.200.p3d`, make its child proxy point to `Casper/Model/200/200`.
4. Check the Resolution LOD and any relevant geometry/view/fire LODs, transform, scale, and selection names in Object Builder. Do not rely on text replacement in the binary P3D.

The shelf intentionally has only two physical proxy/attachment positions. They accept any one of the six Casper case classes.

## Texture references

Inspect all six case models and the shelf for old absolute texture paths under `P:\\moda\\Case 2.0\\textures\\...`. Repoint each material to the corresponding existing project texture under `Casper/textures/`, preserving the archive's actual per-variant texture filenames.

**Known missing referenced texture:** the previously inspected 100 and 200 P3Ds also referenced `p:\\moda\\casper\\data\\case_mini_basecolor.200.paa`, which was not present in the supplied archive. Check whether the other case models use the same material. Add the original texture or deliberately correct the material assignment after inspection; do not silently substitute an unrelated texture.

The P3D/PAA files are not included in this source-only GitHub commit. The PBO prefix does not rewrite absolute paths embedded in a P3D.
