class CfgPatches
{
    class Casper
    {
        units[] =
        {
            "Casper_100",
            "Casper_200",
            "Casper_400",
            "Casper_600",
            "Casper_800",
            "Casper_1000",
            "CasperShelf",
            "CasperShelfKit"
        };
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] =
        {
            "DZ_Data",
            "DZ_Characters",
            "DZ_Gear_Containers",
            "DZ_Gear_Camping"
        };
    };
};

class CfgMods
{
    class Casper
    {
        dir = "Casper";
        name = "Casper Cases";
        credits = "";
        author = "";
        authorID = "0";
        version = "2.0";
        type = "mod";
        dependencies[] = {"World"};

        class defs
        {
            class worldScriptModule
            {
                value = "";
                files[] = {"Casper/scripts/4_World"};
            };
        };
    };
};

// ======================================================
// INVENTORY SLOTS
// ======================================================

class CfgSlots
{
    class Slot_Case
    {
        name = "Case";
        displayName = "Кейс";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot01
    {
        name = "CasperShelfSlot01";
        displayName = "Шкаф — место 01";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot02
    {
        name = "CasperShelfSlot02";
        displayName = "Шкаф — место 02";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot03
    {
        name = "CasperShelfSlot03";
        displayName = "Шкаф — место 03";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot04
    {
        name = "CasperShelfSlot04";
        displayName = "Шкаф — место 04";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot05
    {
        name = "CasperShelfSlot05";
        displayName = "Шкаф — место 05";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot06
    {
        name = "CasperShelfSlot06";
        displayName = "Шкаф — место 06";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot07
    {
        name = "CasperShelfSlot07";
        displayName = "Шкаф — место 07";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot08
    {
        name = "CasperShelfSlot08";
        displayName = "Шкаф — место 08";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot09
    {
        name = "CasperShelfSlot09";
        displayName = "Шкаф — место 09";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot10
    {
        name = "CasperShelfSlot10";
        displayName = "Шкаф — место 10";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot11
    {
        name = "CasperShelfSlot11";
        displayName = "Шкаф — место 11";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot12
    {
        name = "CasperShelfSlot12";
        displayName = "Шкаф — место 12";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot13
    {
        name = "CasperShelfSlot13";
        displayName = "Шкаф — место 13";
        ghostIcon = "set:dayz_inventory image:Missing";
    };

    class Slot_CasperShelfSlot14
    {
        name = "CasperShelfSlot14";
        displayName = "Шкаф — место 14";
        ghostIcon = "set:dayz_inventory image:Missing";
    };
};

// ======================================================
// SHELF PROXY RESOURCES — 14 POSITIONS
// Shelf.p3d references slot01 through slot14. Each resource
// must exist under Casper/proxy and match the P3D proxy path.
// ======================================================

class CfgNonAIVehicles
{
    class ProxyAttachment;

    class ProxyCasperShelfSlot01 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot01";
        model = "\Casper\proxy\slot01.p3d";
    };

    class ProxyCasperShelfSlot02 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot02";
        model = "\Casper\proxy\slot02.p3d";
    };

    class ProxyCasperShelfSlot03 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot03";
        model = "\Casper\proxy\slot03.p3d";
    };

    class ProxyCasperShelfSlot04 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot04";
        model = "\Casper\proxy\slot04.p3d";
    };

    class ProxyCasperShelfSlot05 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot05";
        model = "\Casper\proxy\slot05.p3d";
    };

    class ProxyCasperShelfSlot06 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot06";
        model = "\Casper\proxy\slot06.p3d";
    };

    class ProxyCasperShelfSlot07 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot07";
        model = "\Casper\proxy\slot07.p3d";
    };

    class ProxyCasperShelfSlot08 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot08";
        model = "\Casper\proxy\slot08.p3d";
    };

    class ProxyCasperShelfSlot09 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot09";
        model = "\Casper\proxy\slot09.p3d";
    };

    class ProxyCasperShelfSlot10 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot10";
        model = "\Casper\proxy\slot10.p3d";
    };

    class ProxyCasperShelfSlot11 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot11";
        model = "\Casper\proxy\slot11.p3d";
    };

    class ProxyCasperShelfSlot12 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot12";
        model = "\Casper\proxy\slot12.p3d";
    };

    class ProxyCasperShelfSlot13 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot13";
        model = "\Casper\proxy\slot13.p3d";
    };

    class ProxyCasperShelfSlot14 : ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot14";
        model = "\Casper\proxy\slot14.p3d";
    };
};

// ======================================================
// ITEMS
// ======================================================

class CfgVehicles
{
    class Inventory_Base;
    class Container_Base;

    // Adds the Case slot to the existing vanilla SurvivorBase class.
    // No character proxy is registered, so the case stays invisible on the body.
    class SurvivorBase
    {
        attachments[] += {"Case"};

        class InventoryEquipment
        {
            playerSlots[] += {"Slot_Case"};
        };
    };

    class Casper_100 : Container_Base
    {
        scope = 2;
        displayName = "Casper Case 100";
        descriptionShort = "Кейс Casper на 100 слотов";
        model = "\Casper\model\Casper_Case_100.p3d";

        weight = 0;
        itemSize[] = {2, 2};
        itemsCargoSize[] = {20, 5};

        inventorySlot[] =
        {
            "Case",
            "CasperShelfSlot01",
            "CasperShelfSlot02",
            "CasperShelfSlot03",
            "CasperShelfSlot04",
            "CasperShelfSlot05",
            "CasperShelfSlot06",
            "CasperShelfSlot07",
            "CasperShelfSlot08",
            "CasperShelfSlot09",
            "CasperShelfSlot10",
            "CasperShelfSlot11",
            "CasperShelfSlot12",
            "CasperShelfSlot13",
            "CasperShelfSlot14"
        };

        varWetMin = 0;
        varWetMax = 0;
        openable = 0;
        soundImpactType = "metal";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\Casper\Data\Case_mini_BaseColor.100.paa"};
        hiddenSelectionsMaterials[] = {"\Casper\Data\case_mini_BaseColor.100.rvmat"};

        class AnimEvents
        {
            class SoundWeapon
            {
                class drop
                {
                    soundSet = "ammobox_drop_SoundSet";
                    id = 898;
                };

                class pickUpItem
                {
                    soundSet = "SmallProtectorCase_pickup_SoundSet";
                    id = 797;
                };
            };
        };
    };

    class Casper_200 : Container_Base
    {
        scope = 2;
        displayName = "Casper Case 200";
        descriptionShort = "Кейс Casper на 200 слотов";
        model = "\Casper\model\Casper_Case_200.p3d";

        weight = 0;
        itemSize[] = {2, 2};
        itemsCargoSize[] = {20, 10};

        inventorySlot[] =
        {
            "Case",
            "CasperShelfSlot01",
            "CasperShelfSlot02",
            "CasperShelfSlot03",
            "CasperShelfSlot04",
            "CasperShelfSlot05",
            "CasperShelfSlot06",
            "CasperShelfSlot07",
            "CasperShelfSlot08",
            "CasperShelfSlot09",
            "CasperShelfSlot10",
            "CasperShelfSlot11",
            "CasperShelfSlot12",
            "CasperShelfSlot13",
            "CasperShelfSlot14"
        };

        varWetMin = 0;
        varWetMax = 0;
        openable = 0;
        soundImpactType = "metal";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\Casper\Data\Case_mini_BaseColor.200.paa"};
        hiddenSelectionsMaterials[] = {"\Casper\Data\case_mini_BaseColor.200.rvmat"};

        class AnimEvents
        {
            class SoundWeapon
            {
                class drop
                {
                    soundSet = "ammobox_drop_SoundSet";
                    id = 898;
                };

                class pickUpItem
                {
                    soundSet = "SmallProtectorCase_pickup_SoundSet";
                    id = 797;
                };
            };
        };
    };

    class Casper_400 : Container_Base
    {
        scope = 2;
        displayName = "Casper Case 400";
        descriptionShort = "Кейс Casper на 400 слотов";
        model = "\Casper\model\Casper_Case_400.p3d";

        weight = 0;
        itemSize[] = {2, 2};
        itemsCargoSize[] = {20, 20};

        inventorySlot[] =
        {
            "Case",
            "CasperShelfSlot01",
            "CasperShelfSlot02",
            "CasperShelfSlot03",
            "CasperShelfSlot04",
            "CasperShelfSlot05",
            "CasperShelfSlot06",
            "CasperShelfSlot07",
            "CasperShelfSlot08",
            "CasperShelfSlot09",
            "CasperShelfSlot10",
            "CasperShelfSlot11",
            "CasperShelfSlot12",
            "CasperShelfSlot13",
            "CasperShelfSlot14"
        };

        varWetMin = 0;
        varWetMax = 0;
        openable = 0;
        soundImpactType = "metal";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\Casper\Data\Case_mini_BaseColor.400.paa"};
        hiddenSelectionsMaterials[] = {"\Casper\Data\case_mini_BaseColor.400.rvmat"};

        class AnimEvents
        {
            class SoundWeapon
            {
                class drop
                {
                    soundSet = "ammobox_drop_SoundSet";
                    id = 898;
                };

                class pickUpItem
                {
                    soundSet = "SmallProtectorCase_pickup_SoundSet";
                    id = 797;
                };
            };
        };
    };

    class Casper_600 : Container_Base
    {
        scope = 2;
        displayName = "Casper Case 600";
        descriptionShort = "Кейс Casper на 600 слотов";
        model = "\Casper\model\Casper_Case_600.p3d";

        weight = 0;
        itemSize[] = {2, 2};
        itemsCargoSize[] = {20, 30};

        inventorySlot[] =
        {
            "Case",
            "CasperShelfSlot01",
            "CasperShelfSlot02",
            "CasperShelfSlot03",
            "CasperShelfSlot04",
            "CasperShelfSlot05",
            "CasperShelfSlot06",
            "CasperShelfSlot07",
            "CasperShelfSlot08",
            "CasperShelfSlot09",
            "CasperShelfSlot10",
            "CasperShelfSlot11",
            "CasperShelfSlot12",
            "CasperShelfSlot13",
            "CasperShelfSlot14"
        };

        varWetMin = 0;
        varWetMax = 0;
        openable = 0;
        soundImpactType = "metal";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\Casper\Data\Case_mini_BaseColor.600.paa"};
        hiddenSelectionsMaterials[] = {"\Casper\Data\case_mini_BaseColor.600.rvmat"};

        class AnimEvents
        {
            class SoundWeapon
            {
                class drop
                {
                    soundSet = "ammobox_drop_SoundSet";
                    id = 898;
                };

                class pickUpItem
                {
                    soundSet = "SmallProtectorCase_pickup_SoundSet";
                    id = 797;
                };
            };
        };
    };

    class Casper_800 : Container_Base
    {
        scope = 2;
        displayName = "Casper Case 800";
        descriptionShort = "Кейс Casper на 800 слотов";
        model = "\Casper\model\Casper_Case_800.p3d";

        weight = 0;
        itemSize[] = {2, 2};
        itemsCargoSize[] = {20, 40};

        inventorySlot[] =
        {
            "Case",
            "CasperShelfSlot01",
            "CasperShelfSlot02",
            "CasperShelfSlot03",
            "CasperShelfSlot04",
            "CasperShelfSlot05",
            "CasperShelfSlot06",
            "CasperShelfSlot07",
            "CasperShelfSlot08",
            "CasperShelfSlot09",
            "CasperShelfSlot10",
            "CasperShelfSlot11",
            "CasperShelfSlot12",
            "CasperShelfSlot13",
            "CasperShelfSlot14"
        };

        varWetMin = 0;
        varWetMax = 0;
        openable = 0;
        soundImpactType = "metal";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\Casper\Data\Case_mini_BaseColor.800.paa"};
        hiddenSelectionsMaterials[] = {"\Casper\Data\case_mini_BaseColor.800.rvmat"};

        class AnimEvents
        {
            class SoundWeapon
            {
                class drop
                {
                    soundSet = "ammobox_drop_SoundSet";
                    id = 898;
                };

                class pickUpItem
                {
                    soundSet = "SmallProtectorCase_pickup_SoundSet";
                    id = 797;
                };
            };
        };
    };

    class Casper_1000 : Container_Base
    {
        scope = 2;
        displayName = "Casper Case 1000";
        descriptionShort = "Кейс Casper на 1000 слотов";
        model = "\Casper\model\Casper_Case_1000.p3d";

        weight = 0;
        itemSize[] = {2, 2};
        itemsCargoSize[] = {20, 50};

        inventorySlot[] =
        {
            "Case",
            "CasperShelfSlot01",
            "CasperShelfSlot02",
            "CasperShelfSlot03",
            "CasperShelfSlot04",
            "CasperShelfSlot05",
            "CasperShelfSlot06",
            "CasperShelfSlot07",
            "CasperShelfSlot08",
            "CasperShelfSlot09",
            "CasperShelfSlot10",
            "CasperShelfSlot11",
            "CasperShelfSlot12",
            "CasperShelfSlot13",
            "CasperShelfSlot14"
        };

        varWetMin = 0;
        varWetMax = 0;
        openable = 0;
        soundImpactType = "metal";

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\Casper\Data\Case_mini_BaseColor.1000.paa"};
        hiddenSelectionsMaterials[] = {"\Casper\Data\case_mini_BaseColor.1000.rvmat"};

        class AnimEvents
        {
            class SoundWeapon
            {
                class drop
                {
                    soundSet = "ammobox_drop_SoundSet";
                    id = 898;
                };

                class pickUpItem
                {
                    soundSet = "SmallProtectorCase_pickup_SoundSet";
                    id = 797;
                };
            };
        };
    };

    // ==================================================
    // CASPER SHELF KIT
    // Uses the vanilla handheld Protector Case model as the portable kit.
    // projectionTypename routes placement preview to the actual CasperShelf.
    // ==================================================

    class CasperShelfKit : Inventory_Base
    {
        scope = 2;
        displayName = "Комплект шкафа Casper";
        descriptionShort = "Комплект для установки шкафа Casper";

        // Use a compact vanilla handheld case, not the oversized world wooden crate.
        model = "\DZ\gear\containers\Protector_Case.p3d";

        // The hologram must be the actual shelf; otherwise KitBase looks for
        // a missing CasperShelfKitPlacing config class.
        projectionTypename = "CasperShelf";

        slopeTolerance = 0.4;
        yawPitchRollLimit[] = {45, 45, 45};
        rotationFlags = 17;
        weight = 5000;
        itemSize[] = {3, 4};
    };

    // ==================================================
    // CASPER SHELF — 14 CASE ATTACHMENT SLOTS
    // ==================================================

    class CasperShelf : Container_Base
    {
        scope = 2;
        displayName = "Casper Shelf";
        descriptionShort = "Шкаф для хранения 14 кейсов";
        model = "\Casper\model\Shelf.p3d";
        weight = 0;
        varWetMin = 0;
        varWetMax = 0;

        // Hologram settings are read from the projection entity (CasperShelf).
        hologramMaterial = "wooden_case";
        hologramMaterialPath = "dz\gear\camping\data";
        slopeTolerance = 0.4;
        yawPitchRollLimit[] = {45, 45, 45};

        attachments[] =
        {
            "CasperShelfSlot01",
            "CasperShelfSlot02",
            "CasperShelfSlot03",
            "CasperShelfSlot04",
            "CasperShelfSlot05",
            "CasperShelfSlot06",
            "CasperShelfSlot07",
            "CasperShelfSlot08",
            "CasperShelfSlot09",
            "CasperShelfSlot10",
            "CasperShelfSlot11",
            "CasperShelfSlot12",
            "CasperShelfSlot13",
            "CasperShelfSlot14"
        };

        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\Casper\Data\shelf.paa"};
        hiddenSelectionsMaterials[] = {"\Casper\Data\shelf.rvmat"};
    };
};
