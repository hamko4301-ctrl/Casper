# Model assets and Object Builder path checklist

Copy the original P3D files from the archive into this directory without renaming them:

- `100/100.p3d`
- `200/200.p3d`
- `400/400.p3d`
- `600/600.p3d`
- `800/800.p3d`
- `1000/1000.p3d`
- `shelf/Shelf.p3d`
- `proxy/proxy.100.p3d`
- `proxy/proxy.200.p3d`

## Required virtual proxy relationships

The addon config registers the two shelf attachment proxy resources as:

- `\\Casper\\Model\\proxy\\proxy.100.p3d` for `CasperShelfSlot1`
- `\\Casper\\Model\\proxy\\proxy.200.p3d` for `CasperShelfSlot2`

The archive's current proxy wiring does not fully match this configuration. Correct these references in Object Builder before the final binarize/PBO build:

1. In `shelf/Shelf.p3d`, replace its two current direct proxy selections (which point at `Model/100/100` and `Model/200/200`) with proxy selections for `Casper/Model/proxy/proxy.100` and `Casper/Model/proxy/proxy.200`. Object Builder appends the per-instance numeric suffix.
2. In `proxy/proxy.100.p3d`, make its child proxy point to `Casper/Model/100/100`.
3. In `proxy/proxy.200.p3d`, make its child proxy point to `Casper/Model/200/200`.
4. Check the Resolution LOD and any relevant geometry/view/fire LODs, transform, scale, and selection names in Object Builder. Do not rely on text replacement in the binary P3D.

The proxy model in `CfgNonAIVehicles.model` must match the proxy resource referenced by the parent model. The proxy path and inventory slot mapping are described in the DayZ modding proxy documentation.

## Texture references

The model files contain old absolute paths under `P:\\moda\\Case 2.0\\textures\\...`. Repoint the case models to the corresponding PBO paths:

- `Casper/textures/100/100.paa`
- `Casper/textures/200/200.paa`
- `Casper/textures/400/400.paa`
- `Casper/textures/600/600.paa`
- `Casper/textures/800/800.paa`
- `Casper/textures/1000/1000.paa`

Repoint the shelf texture to `Casper/textures/shelf/shelf.paa`.

**Missing referenced texture:** each case P3D also contains the old path `p:\\moda\\casper\\data\\case_mini_basecolor.200.paa`. That file is not present in the supplied archive. Inspect the material/texture assignment in Object Builder. Add the original texture to the project or deliberately remap/remove that reference after confirming which material uses it; do not silently substitute an unrelated texture.

The P3D files are not included in the source-only GitHub commit. The PBO prefix does not rewrite absolute paths embedded in a P3D.
