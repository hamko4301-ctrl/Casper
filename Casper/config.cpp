class CfgPatches
{
    class Casper
    {
        units[] =
        {
            "Casper_200",
            "Casper_400",
            "Casper_600",
            "Casper_800",
            "Casper_1000",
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

};

// ======================================================
// ITEMS
// ======================================================

class CfgVehicles
{
    class Inventory_Base;
    class Container_Base;
    class SurvivorBase;
    class Casper_Case : Container_Base {};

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

    class Casper_200 : Casper_Case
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

    class Casper_400 : Casper_Case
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

    class Casper_600 : Casper_Case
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

    class Casper_800 : Casper_Case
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

    class Casper_1000 : Casper_Case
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

    
};
