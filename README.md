# Casper Cases — DayZ mod source

Source/configuration for the Casper storage-case mod. The addon contains five case variants only; the shelf, shelf kit, placement system and shelf attachment proxies have been removed.

## Case variants
- `Casper_200` — cargo grid 20×10.
- `Casper_400` — cargo grid 20×20.
- `Casper_600` — cargo grid 20×30.
- `Casper_800` — cargo grid 20×40.
- `Casper_1000` — cargo grid 20×50.

All five variants inherit from the mod's shared `Casper_Case` class, which inherits from vanilla `Container_Base`.

## Player slot
The `Case` slot is registered in `CfgSlots`, added to `SurvivorBase.attachments[]` and to `SurvivorBase.InventoryEquipment.playerSlots[]`. No character-model proxy is registered; the case is intended to appear in the inventory UI without being rendered on the survivor model.

## PBO source layout
Build the contents of the `Casper/` directory as one addon using `Casper/$PBOPREFIX$` (contents: `Casper`). The repository does not include binary P3D/PAA/RVMAT files; local assets must be placed at the paths configured in `Casper/config.cpp`.

## Not yet verified
This source has not been compiled by DayZ Tools or tested in a running client/server. Verify locally:
1. All five case P3Ds exist at the exact configured paths.
2. Each model has the intended `camo` selection and its own PAA/RVMAT, with internal RVMAT texture stages checked.
3. Case cargo, weight, damage and wetness behaviour work in-game. Temperature protection is not implemented.
