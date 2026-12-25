# Casper mod audit — 2026-12-26

## Changes made in this audit

- Added `DZ_Characters` to `CfgPatches.requiredAddons[]` because `SurvivorBase` is patched to add the `Case` attachment slot.
- Changed the two `CfgNonAIVehicles.model` paths to use the archive's actual wrapper proxy files `Model/proxy/proxy.100.p3d` and `Model/proxy/proxy.200.p3d`.
- Limited the active classes to `Casper_100`, `Casper_200` and `CasperShelf`, matching the selected two-case scope.
- Added an override of `GetWeightSpecialized` to return zero for the case and all its contents, not merely the case's own `weight = 0` config value.
- Updated the main README to reflect the actual server-side `SetAllowDamage(false)` implementation and to identify unfinished temperature/water validation.
- Expanded the model and texture READMEs with the exact outstanding Object Builder path changes and the missing referenced texture.

## Source and configuration checks

- The two active case class names and cargo grid dimensions agree between `config.cpp` and the Enforce Script class hierarchy.
- The character slot name is `Case`; no character-model proxy is registered, matching the requirement that the attached case not render on the survivor model.
- The shelf exposes exactly two attachment slots.
- Shelf attachment validation accepts the two active case classes (through their shared base class) and rejects other items.
- The shelf rejects all Cargo insertion and saved Cargo loading, so ordinary items can only be placed in its two attachment slots.
- Cargo rules reject nested Casper cases and the shelf.
- Script class braces are balanced and every active configured scripted entity has a matching script class declaration.

## Archive findings that still block a clean final build

- `Shelf.p3d` currently contains proxy selections to the direct `Model/100/100` and `Model/200/200` paths. The config now registers the wrapper resources under `Model/proxy/`; the parent and wrapper proxy selections must be aligned in Object Builder as described in `Model/README.md`.
- The wrapper proxy P3Ds contain old absolute paths to the case P3Ds.
- The two active case P3Ds and the shelf P3D contain old absolute texture paths rooted at `P:\\moda\\Case 2.0\\textures\\...`.
- Both active case models also reference `p:\\moda\\casper\\data\\case_mini_basecolor.200.paa`; this texture is absent from the supplied archive. It must be obtained or the material assignment intentionally corrected after inspection.
- Binary P3D/PAA assets have not been uploaded to this repository and were not altered in this audit.

## Still requires testing

- AddonBuilder/DayZ Tools compilation and PBO inspection.
- Enforce Script compilation in the DayZ script compiler.
- In-game test of case creation, zero displayed weight, cargo restrictions, persistence after restart, shelf attachments, and non-rendering character slot.
- Full protection against water and temperature changes in contained items is not yet demonstrated. Current config only sets the case wetness limits to zero; complete environmental behavior must be confirmed in game.
- Shelf proxy orientation, geometry and visual display require Object Builder and in-game validation.

## References

- [Bohemia Interactive DayZ modding basics](https://community.bistudio.com/wiki/DayZ:Modding_Basics)
- [Bohemia Interactive DayZ modding structure](https://community.bistudio.com/wiki/DayZ:Modding_Structure)
- [DayZ Modding Wiki — P3D proxy system](https://stardz-team.github.io/DayZ-Modding-Wiki/en/04-file-formats/02-models.html)
- [DayZ Script API — Entity.GetWeightSpecialized](https://dayzexplorer.zeroy.com/class_entity.html)
- [Bohemia Interactive DayZ Script Diff — example GetWeightSpecialized override](https://github.com/BohemiaInteractive/DayZ-Script-Diff)
