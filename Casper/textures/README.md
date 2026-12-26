# Texture and material assets

The five PAA textures and five RVMAT materials used by the current case classes are included in this repository under this directory.

## Configured assets

| Case | Texture | Material |
|---|---|---|
| 200 | `Case_mini_BaseColor.200.paa` | `case_mini_BaseColor.200.rvmat` |
| 400 | `Case_mini_BaseColor.400.paa` | `case_mini_BaseColor.400.rvmat` |
| 600 | `Case_mini_BaseColor.600.paa` | `case_mini_BaseColor.600.rvmat` |
| 800 | `Case_mini_BaseColor.800.paa` | `case_mini_BaseColor.800.rvmat` |
| 1000 | `Case_mini_BaseColor.1000.paa` | `case_mini_BaseColor.1000.rvmat` |

The item config references these files under the PBO prefix `Casper\textures\`. Each RVMAT Stage0 reference has been aligned to the corresponding PAA in this directory.

The additional `100` texture and material files are legacy assets and are not used by the five current case classes.

## Remaining visual checks

Open each PAA in TexView 2 and each RVMAT in a text editor or the DayZ Tools workflow. In Object Builder, confirm that the model faces use the intended material and that the `camo` named selection matches the config. A matching path alone does not prove the model's UVs, material assignments or visual result are correct.
