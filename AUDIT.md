# Casper mod audit — 14-slot shelf implementation

## Registered items
- Five cases: `Casper_200`, `Casper_400`, `Casper_600`, `Casper_800`, `Casper_1000`.
- Cargo grids: 20×10, 20×20, 20×30, 20×40 and 20×50.
- Portable deployment item: `CasperShelfKit`, using the vanilla `Protector_Case.p3d` handheld model and `projectionTypename = "CasperShelf"`.
- Installed structure: `CasperShelf`.

## Player slot
- `Case` is registered in `CfgSlots`.
- `SurvivorBase.attachments[]` includes `Case`.
- `SurvivorBase.InventoryEquipment.playerSlots[]` includes `Slot_Case` for the inventory UI.
- No character proxy is registered, so the case is not intended to render on the survivor model.

## Shelf attachments
- Shelf has 14 slots: `CasperShelfSlot01`–`CasperShelfSlot14`.
- All five remaining case types list all 14 slots in `inventorySlot[]`.
- 14 `CfgNonAIVehicles` proxy resources are registered: `slot01.p3d`–`slot14.p3d`.
- Shelf script accepts only items inheriting from `Casper_100`.
- Shelf cargo is disabled.
- Dismantling is blocked while any attachment is present.

## Placement and dismantling
- `CasperShelfKit` script extends vanilla `KitBase`.
- Standard DayZ hologram placement is used.
- The five remaining cases and portable kit are registered with the vanilla SmallProtectorCase in-hands profile: `dz/anims/workspaces/player/player_main/player_main_1h.asi` + `dz/anims/anm/player/ik/gear/protector_case.anm`.
- Placement creates `CasperShelf` at the final placement position and orientation.
- A custom timed action dismantles only an empty shelf.
- Dismantling returns a kit to inventory, with a ground fallback if inventory space is unavailable.
- The kit uses the vanilla wooden case model; no custom kit P3D is required.

## Case behaviour
- Shared script base disables case damage on the server.
- Shared specialized weight method returns zero.
- Cargo rules block nesting Casper cases, the shelf and the kit inside case cargo.
- Wetness limits are configured at zero; full water resistance still needs in-game validation.
- Temperature protection for stored items is not implemented.

## Verification status
- Static source checks performed: bracket balance, five case config classes, 14 slot declarations, 14 proxy registrations, per-case slot arrays, character inventory slot registration and custom action registration.
- Not compiled with DayZ Tools.
- Not tested on a running DayZ client/server.
- Binary P3D/PAA/RVMAT assets are not included in this repository; local model paths, proxy references, selections, materials, Geometry and View Geometry still require validation.
