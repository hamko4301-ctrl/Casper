# Model assets

Copy the original model folders from the supplied archive into this directory without renaming them:

- `100/100.p3d`
- `200/200.p3d`
- `400/400.p3d`
- `600/600.p3d`
- `800/800.p3d`
- `1000/1000.p3d`
- `shelf/Shelf.p3d`
- `proxy/proxy.100.p3d`
- `proxy/proxy.200.p3d`

The P3D files are not included in this source-only commit. Their internal proxy and material paths must resolve to the final PBO virtual paths. AddonBuilder applies the PBO prefix to file locations; it does not rewrite absolute paths embedded inside P3D files.
