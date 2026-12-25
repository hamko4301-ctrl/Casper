# Casper Cases — DayZ mod source

Source layout for the Casper storage-case mod.

## Active classes

- `Casper_100` — cargo grid 20×5 (100 slots).
- `Casper_200` — cargo grid 20×10 (200 slots).
- `CasperShelf` — shelf with two attachment slots.

Variants 400–1000 are present in the supplied archive but are not registered in the active mod scope.

## PBO source layout

Build the contents of the `Casper/` directory as one addon, using the included `$PBOPREFIX$` file. The intended virtual paths are:

- Models: `\\Casper\\Model\\...`
- Textures: `\\Casper\\textures\\...`
- World scripts: `Casper/scripts/4_World`

Preserve the archive's case-sensitive folder names: `Model` and `textures`.

## Asset import and proxy wiring

The original P3D/PAA files from the supplied archive are not committed in this source-only repository. Place the active assets in the matching folders described in `Casper/Model/README.md` and `Casper/textures/README.md`.

The PBO prefix sets the virtual root for files in the PBO. It does **not** rewrite old absolute drive paths embedded in P3D proxy and material data. Those embedded references must be corrected in Object Builder and then rebuilt.

The two `CfgNonAIVehicles` entries point to the archive's wrapper proxy models:
- `\\Casper\\Model\\proxy\\proxy.100.p3d`
- `\\Casper\\Model\\proxy\\proxy.200.p3d`

The shelf and wrapper proxy P3D internal proxy references still need to be updated in Object Builder to match these virtual paths. See `Casper/Model/README.md`.

## Current implementation scope

- Character attachment slot: `Case`; no character-model proxy is registered, so the attached case is intended to remain invisible on the survivor model.
- The shelf has two attachment slots: `CasperShelfSlot1` and `CasperShelfSlot2`.
- Only `Casper_100` and `Casper_200` are active, and both can use the character slot and either shelf slot.
- Cases and shelves are blocked from being placed inside case/shelf cargo. Cases are accepted by the shelf only through its two attachment slots.
- Server-side case damage is disabled by calling `SetAllowDamage(false)` in the case constructor.
- The case's specialized weight calculation returns zero, including the weight of items inside the case.
- Case wetness limits are configured as zero. Full water-resistance behavior still needs in-game validation.
- Temperature protection of stored items is not implemented yet.

## Not yet verified

This repository is source/configuration only. It does not include the binary P3D/PAA assets, and it has not been compiled by DayZ Tools or tested in a running DayZ client/server. Shelf proxy rendering, the custom player slot behavior, persistence, full water protection, temperature protection, and the final packed PBO still require validation in Object Builder and in game.
