# Casper mod audit — 2026-12-26

## Full case set restored

- Registered all six variants: Casper_100, Casper_200, Casper_400, Casper_600, Casper_800 and Casper_1000.
- Configured cargo grids: 20×5, 20×10, 20×20, 20×30, 20×40 and 20×50.
- Added matching Enforce Script classes for all six variants. They inherit the shared case behavior from Casper_100.
- Kept the shelf at exactly two attachment slots: CasperShelfSlot1 and CasperShelfSlot2. Both slots accept any of the six case variants.
- Preserved the separate character attachment slot named Case and did not register a character-model proxy.

## Shared case behavior

- Shared base class disables damage server-side.
- Shared specialized weight calculation returns zero.
- Cargo rules prevent cases and the shelf from being nested inside case/shelf cargo.
- Shelf Cargo remains disabled; cases are installed only through its two attachment slots.
- Case wetness limits remain configured as zero. Full water-resistance behavior is not yet proven.
- Temperature protection of stored items is not implemented yet.

## Source/configuration checks

- All six configured class names are listed in CfgPatches.units[].
- All six config classes have matching script classes.
- Each variant points to its corresponding model path and grid dimensions.
- Shelf config exposes exactly two attachment slots and two proxy resource registrations.
- All six variants inherit from Casper_100, so shelf attachment validation accepts every variant through the shared base class.
- Character slot name remains Case; no character-model proxy is registered.

## Remaining asset/build work

- Binary P3D/PAA assets are not committed in this source-only repository.
- Confirm all six model files and texture files are present in the local addon source tree.
- Correct old absolute texture paths in all P3D materials using Object Builder.
- Correct the shelf and wrapper proxy internal references in Object Builder.
- Resolve the known missing case_mini_basecolor.200.paa reference after inspecting its material usage.
- Build and inspect the PBO with DayZ Tools.
- Compile Enforce Script and test all six cases, shelf attachments, persistence, cargo restrictions, weight, damage, wetness and temperature behavior in game.

No claim is made that the PBO has been compiled or that in-game tests have passed.
