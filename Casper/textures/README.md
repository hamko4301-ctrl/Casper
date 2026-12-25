# Texture and material assets

Binary PAA and RVMAT files are local assets and are not included in this source-only repository.

## Configured case texture/material paths

- `Data/Case_mini_BaseColor.100.paa` and `Data/case_mini_BaseColor.100.rvmat`
- `Data/Case_mini_BaseColor.200.paa` and `Data/case_mini_BaseColor.200.rvmat`
- `Data/Case_mini_BaseColor.400.paa` and `Data/case_mini_BaseColor.400.rvmat`
- `Data/Case_mini_BaseColor.600.paa` and `Data/case_mini_BaseColor.600.rvmat`
- `Data/Case_mini_BaseColor.800.paa` and `Data/case_mini_BaseColor.800.rvmat`
- `Data/Case_mini_BaseColor.1000.paa` and `Data/case_mini_BaseColor.1000.rvmat`

Each case has its own `camo` selection and its own PAA/RVMAT config entry. The selection must exist in the corresponding P3D.

## Shelf texture/material

- `Data/shelf.paa`
- `Data/shelf.rvmat`

Check exact file-name casing and verify every RVMAT texture stage points to the intended PAA. Do not substitute unrelated assets for missing source textures. Rebuild the affected P3D/PAA/RVMAT resources with DayZ Tools after local inspection.
