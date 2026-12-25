# Casper Cases — DayZ mod source

Source layout for the Casper storage-case mod.

## Registered case variants

- `Casper_100` — cargo grid 20×5 (100 slots).
- `Casper_200` — cargo grid 20×10 (200 slots).
- `Casper_400` — cargo grid 20×20 (400 slots).
- `Casper_600` — cargo grid 20×30 (600 slots).
- `Casper_800` — cargo grid 20×40 (800 slots).
- `Casper_1000` — cargo grid 20×50 (1000 slots).
- `CasperShelf` — shelf with exactly two attachment slots.

## PBO source layout

Build the contents of the `Casper/` directory as one addon, using the included `$PBOPREFIX$` file. The intended virtual paths are:

- Models: `\\Casper\\Model\\...`
- Textures: `\\Casper\\textures\\...`
- World scripts: `Casper/scripts/4_World`

Preserve the archive's case-sensitive folder names: `Model` and `textures`.

## Asset import and proxy wiring

The original P3D/PAA files from the supplied archive are not committed in this source-only repository. Place all six case models, shelf model, proxy models and textures in the matching folders described in `Casper/Model/README.md` and `Casper/textures/README.md`.

The PBO prefix sets the virtual root for files in the PBO. It does not rewrite old absolute drive paths embedded in P3D proxy and material data. Those embedded references must be corrected in Object Builder and then rebuilt.

The two `CfgNonAIVehicles` entries point to the archive's wrapper proxy models:
- `\\Casper\\Model\\proxy\\proxy.100.p3d`
- `\\Casper\\Model\\proxy\\proxy.200.p3d`

The shelf and wrapper proxy P3D internal proxy references still need to be updated in Object Builder to match these virtual paths. See `Casper/Model/README.md`.

## Current implementation scope

- All six case variants are registered and have matching script classes.
- Character attachment slot: `Case`; no character-model proxy is registered, so an attached case is intended to remain invisible on the survivor model.
- Every case variant can use the character slot and either of the shelf's two attachment slots.
- The shelf exposes exactly two attachment slots: `CasperShelfSlot1` and `CasperShelfSlot2`.
- Cases and shelves are blocked from being placed inside case/shelf cargo. Cases are accepted by the shelf only through its two attachment slots.
- Server-side case damage is disabled in the shared case base class.
- The case's specialized weight calculation returns zero, including the weight of items inside the case.
- Case wetness limits are configured as zero. Full water-resistance behavior still needs in-game validation.
- Temperature protection of stored items is not implemented yet.

## Not yet verified

This repository is source/configuration only. It does not include the binary P3D/PAA assets, and it has not been compiled by DayZ Tools or tested in a running DayZ client/server. Shelf proxy rendering, the custom player slot behavior, persistence, full water protection, temperature protection, and the final packed PBO still require validation in Object Builder and in game.
