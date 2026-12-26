# Casper mod audit — cases only

## Registered items
- Five cases: `Casper_200`, `Casper_400`, `Casper_600`, `Casper_800`, `Casper_1000`.
- Cargo grids: 20×10, 20×20, 20×30, 20×40 and 20×50.
- Shared base: `Casper_Case : Container_Base`.

## Player slot
- `Case` is registered in `CfgSlots`.
- `SurvivorBase.attachments[]` includes `Case`.
- `SurvivorBase.InventoryEquipment.playerSlots[]` includes `Slot_Case`.
- No character proxy is registered, so the case is not intended to render on the survivor model.

## Case behaviour
- Shared script base disables case damage on the server.
- Shared specialized weight method returns zero.
- Cargo rules block nesting Casper cases.
- Wetness limits are configured at zero; full water resistance still needs in-game validation.
- Temperature protection for stored items is not implemented.

## Removed from addon
- Casper shelf and shelf kit.
- Shelf placement and dismantling actions.
- Shelf attachment slots and proxy registrations.

## Verification status
- Static source checks performed on the case classes and player inventory slot.
- Not compiled with DayZ Tools.
- Not tested on a running DayZ client/server.
- Binary P3D/PAA/RVMAT assets are not included in this repository; local model paths, selections and materials still require validation.
