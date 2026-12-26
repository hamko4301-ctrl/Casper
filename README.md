# Casper Cases — DayZ mod source

Source and build files for the Casper storage-case mod. The addon contains five case variants only; the shelf, shelf kit, placement system and shelf attachment proxies are not part of this addon.

## Case variants

- `Casper_200` — cargo grid 20×10.
- `Casper_400` — cargo grid 20×20.
- `Casper_600` — cargo grid 20×30.
- `Casper_800` — cargo grid 20×40.
- `Casper_1000` — cargo grid 20×50.

All five variants inherit from `Casper_Case`, which inherits from vanilla `Container_Base`.

## Included assets

The repository contains the five case models in `Casper/Model/`, their PAA textures and RVMAT materials in `Casper/textures/`, and the 4_World script. The additional `100.p3d` and matching `100` texture/material files are legacy assets and are not referenced by the five current item classes.

The item config, model filenames and asset directories have been aligned. Each material's Stage0 path points to the matching PAA file in `Casper/textures/`.

## Player slot

The `Case` slot is registered in `CfgSlots`, added to `SurvivorBase.attachments[]` and to `SurvivorBase.InventoryEquipment.playerSlots[]`. No character-model proxy is registered, so the item is intended to occupy an inventory attachment slot without a visible character proxy. This still requires an in-game check.

## Build

Run `BUILD_PBO.bat` with the full path to `AddonBuilder.exe` and an output directory. The script checks that the configured models, textures, materials and script exist before invoking AddonBuilder with prefix `Casper`.

Example:

```bat
BUILD_PBO.bat "C:\Program Files (x86)\Steam\steamapps\common\DayZ Tools\Bin\AddonBuilder\AddonBuilder.exe" "C:\DayZBuild\Casper"
```

The script does not sign the PBO. Sign it separately with your private key if your server enforces signature verification.

## Verification still required

This repository update has not been compiled with DayZ Tools and has not been tested in a running DayZ client/server. In Object Builder, verify that each P3D has the configured `camo` named selection in its relevant Resolution LODs and that the intended faces use it. Then verify the packed PBO contains all five models, textures, materials and the config. Finally test spawning, attachment-slot behavior, cargo dimensions, nested-case restrictions, weight, damage, wetness and hands IK in game.

Temperature protection for stored items is not implemented.
