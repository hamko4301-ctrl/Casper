# Casper mod audit — source-level status

## Registered items

- Five public item classes: `Casper_200`, `Casper_400`, `Casper_600`, `Casper_800`, `Casper_1000`.
- Cargo grids: 20×10, 20×20, 20×30, 20×40 and 20×50.
- Shared script base: `Casper_Case : Container_Base`.

## Asset inventory and path corrections

The repository contains the five configured P3D models:
- `Casper/Model/200.p3d`
- `Casper/Model/400.p3d`
- `Casper/Model/600.p3d`
- `Casper/Model/800.p3d`
- `Casper/Model/1000.p3d`

It also contains the five corresponding PAA textures and RVMAT materials under `Casper/textures/`.

The original config pointed to model filenames that do not exist in the repository and to a `Data` directory that does not exist. The config now points to the actual `Model` and `textures` paths. All five RVMAT Stage0 texture references now point to their matching PAA files under `Casper\textures\`.

The extra `100.p3d` and `100` texture/material assets are present but are not referenced by any of the five public case classes.

## Player slot

- `Case` is declared in `CfgSlots`.
- `SurvivorBase.attachments[]` includes `Case`.
- `SurvivorBase.InventoryEquipment.playerSlots[]` includes `Slot_Case`.
- No character-model proxy is declared. The intended inventory-only presentation must be verified in game.

## Case behavior in source

- The shared constructor calls `SetAllowDamage(false)` on the server.
- `GetWeightSpecialized()` returns zero.
- Cargo checks reject nesting a `Casper_Case` inside another Casper case.
- Wetness limits are configured to zero; actual wetness behavior needs runtime testing.
- Temperature protection for stored items is not implemented.
- One-handed IK profiles are registered using the vanilla player workspace and protector-case IK animation. Actual hand positioning needs runtime testing.

## Build validation

`BUILD_PBO.bat` now checks for all five model files, all five PAA files, all five RVMAT files and the world script before running AddonBuilder with prefix `Casper`.

## Verification status

Static path checks are addressed in source. This repository has not been compiled with DayZ Tools, and no client/server runtime test has been performed. The P3D named selections, face-to-selection assignments, visual appearance, actual attachment behavior, script compilation, damage/wetness behavior and IK must still be verified in DayZ Tools/Object Builder and in game. Do not treat this source-level correction as a confirmed runtime-tested release.
