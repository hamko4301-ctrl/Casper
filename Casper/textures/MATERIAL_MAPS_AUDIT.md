# Audit of additional material maps

## Scope

This audit covers the four additional texture files added under `Casper/textures/`:

- `Case_mini_Normal.paa`
- `Case_mini_Metallic.paa`
- `Case_mini_Roughness.paa`
- `Case_mini_Displacement.paa`

The existing five case variants and their BaseColor textures/materials are intentionally preserved.

## Current integration status

The five active material files:

- `case_mini_BaseColor.200.rvmat`
- `case_mini_BaseColor.400.rvmat`
- `case_mini_BaseColor.600.rvmat`
- `case_mini_BaseColor.800.rvmat`
- `case_mini_BaseColor.1000.rvmat`

currently declare `PixelShaderID = "Super"` and `VertexShaderID = "Super"`, but only define `Stage0`, pointing to the matching BaseColor PAA. The corresponding item configs also assign the BaseColor through `hiddenSelectionsTextures[]`.

The four additional PAA files are present in the repository but are not referenced by the active RVMAT files.

## What each map is for

| Map | Intended role | Safe integration decision |
|---|---|---|
| Normal | Per-pixel surface normals; usually connected to Super shader Stage1 using a correctly encoded NO/NOHQ texture | Not connected yet. The PAA container format alone does not prove the RGB channel convention, tangent-space orientation, or compression are correct. |
| Metallic | Source data describing which surface areas behave as metal | Not connected directly. DayZ Super uses a packed SMDI specular map, not a generic standalone metallic input. |
| Roughness | Source data describing microsurface roughness | Not connected directly. Its values and channel convention must be converted/packed for the SMDI map's specular-power channel; roughness may need inversion. |
| Displacement | Height/depth information for geometry displacement or a compatible parallax workflow | Not connected. It is not a standard standalone input stage in the normal DayZ Super material setup and does not automatically change the P3D geometry. |

## Why the active materials were not changed

Bohemia's Super shader documentation describes Stage1 as the normal-map input and Stage5 as the SMDI specular-map input. DayZ sample RVMAT files also use Stage1 for NOHQ and Stage5 for SMDI. SMDI is channel-packed data; it is not interchangeable with separate generic Metallic and Roughness maps.

Before enabling these maps, the following checks are required:

1. Decode and visually inspect each PAA, including its dimensions, compression and channel data.
2. Verify that the Normal map is tangent-space encoded in the convention expected by DayZ (including green-channel orientation).
3. Determine the exact channel meaning and value range of the Metallic and Roughness source maps.
4. Generate a correctly packed SMDI texture from the verified source data.
5. Test the candidate RVMAT on one case in Object Builder / DayZ Tools and then in a running DayZ client.

Until those checks pass, changing the active RVMAT files could produce incorrect lighting, inverted surface details, excessive gloss, or a material that fails to render as intended.

## Result

No active `config.cpp` or RVMAT file was modified by this audit. The original BaseColor setup remains intact, and all four additional PAA files remain in the project for later conversion and validation.

This is a static repository/material audit only. It does not claim that the materials have been compiled or tested in-game.

## Binary header inspection (2026-12-26)

The four additional PAA files were fetched from the current default branch and their PAA headers were inspected without changing the files. Each reports:

- PAA image type: `0xFF01` (DXT1)
- First mipmap dimensions: `4096 × 4096`
- The first-mipmap width field has the high-bit compression flag set; the stored first-mipmap payload size differs by file.
- The files contain the same three header tags (`CGVA`, `CXAM`, `SFFO`).

This is header-level evidence only. It does **not** establish the actual RGB values, normal-vector encoding, channel packing, visual appearance, or whether DXT1 is appropriate for each intended map. In particular, the filenames `Normal`, `Metallic`, and `Roughness` are not proof of DayZ-compatible _NOHQ or _SMDI content. Those properties still require decoding/export with TexView 2 (or an equivalent verified PAA decoder) and inspecting the source pixels. The PAA format documentation describes the container and mipmaps, while Bohemia's TexView 2 documentation describes supported conversion/export workflows.

No active RVMAT or config file was changed as a result of this header inspection. The four additional maps remain unconnected until their pixel content can be verified and any required conversion can be performed with a real PAA-capable tool.
