# Casper Cases — DayZ mod source

Source layout for the Casper storage-case mod.

## Included classes

- `Casper_100` — cargo grid 20×5.
- `Casper_200` — cargo grid 20×10.
- `Casper_400` — cargo grid 20×20.
- `Casper_600` — cargo grid 20×30.
- `Casper_800` — cargo grid 20×40.
- `Casper_1000` — cargo grid 20×50.
- `CasperShelf` — shelf with two attachment slots.

## PBO source layout

Build the contents of the `Casper/` directory as one addon, using the included `$PBOPREFIX$` file. The intended virtual paths are:

- Models: `\\Casper\\Model\\...`
- Textures: `\\Casper\\textures\\...`
- World scripts: `Casper/scripts/4_World`

Preserve the archive's case-sensitive folder names: `Model` and `textures`.

## Asset import

The original P3D/PAA files from the supplied archive are deliberately not modified or duplicated by this source commit. Place them in the matching folders described in `Casper/Model/README.md` and `Casper/textures/README.md`.

**Important:** a PBO prefix controls the virtual path of files in the PBO. It does not automatically rewrite old absolute drive paths embedded in P3D proxy/material data. Those embedded references must already point to valid virtual paths before the final in-game test.

## Current implementation scope

- The character attachment slot is named `Case`; no character-model proxy is registered for it, so the case is intended to remain invisible on the survivor model.
- The shelf currently exposes two attachment slots, `CasperShelfSlot1` and `CasperShelfSlot2`.
- Cases and shelves are blocked from being placed inside case/shelf cargo. Cases are accepted by the shelf only through its two attachment slots.
- Case container damage protection is initialized through the engine's `disableContainerDamage` invulnerability type.
- Wetness limits are set to zero in config.

## Not yet verified

This repository commit is source/configuration only. It does not include the binary P3D/PAA assets, and it has not been compiled by DayZ Tools or tested in a running DayZ client/server. Shelf proxy rendering, the exact behavior of the custom player slot, persistence, temperature protection, and the final packed PBO still require validation in Object Builder and in game.
