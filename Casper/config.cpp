class CfgPatches
{
    class Casper
    {
        units[] = {"Casper_100", "Casper_200", "Casper_400", "Casper_600", "Casper_800", "Casper_1000", "CasperShelf"};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"DZ_Data", "DZ_Characters", "DZ_Gear_Containers"};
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
        version = "1.0";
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

class CfgSlots
{
    class Slot_Case
    {
        name = "Case";
        displayName = "Case";
    };

    class Slot_CasperShelfSlot1
    {
        name = "CasperShelfSlot1";
        displayName = "Casper Shelf Slot 1";
    };

    class Slot_CasperShelfSlot2
    {
        name = "CasperShelfSlot2";
        displayName = "Casper Shelf Slot 2";
    };
};

class CfgNonAIVehicles
{
    class ProxyAttachment;

    class ProxyCasperShelfSlot1: ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot1";
        model = "\\Casper\\Model\\proxy\\proxy.100.p3d";
    };

    class ProxyCasperShelfSlot2: ProxyAttachment
    {
        scope = 2;
        inventorySlot = "CasperShelfSlot2";
        model = "\\Casper\\Model\\proxy\\proxy.200.p3d";
    };
};

class CfgVehicles
{
    class Container_Base;

    class SurvivorBase
    {
        attachments[] += {"Case"};
    };

    class Casper_100: Container_Base
    {
        scope = 2;
        displayName = "Casper 100";
        descriptionShort = "Casper storage case - 100 slots.";
        model = "\\Casper\\Model\\100\\100.p3d";
        weight = 0;
        varWetMin = 0;
        varWetMax = 0;
        itemsCargoSize[] = {20, 5};
        inventorySlot[] = {"Case", "CasperShelfSlot1", "CasperShelfSlot2"};
    };

    class Casper_200: Casper_100
    {
        displayName = "Casper 200";
        descriptionShort = "Casper storage case - 200 slots.";
        model = "\\Casper\\Model\\200\\200.p3d";
        itemsCargoSize[] = {20, 10};
    };

    class Casper_400: Casper_100
    {
        displayName = "Casper 400";
        descriptionShort = "Casper storage case - 400 slots.";
        model = "\\Casper\\Model\\400\\400.p3d";
        itemsCargoSize[] = {20, 20};
    };

    class Casper_600: Casper_100
    {
        displayName = "Casper 600";
        descriptionShort = "Casper storage case - 600 slots.";
        model = "\\Casper\\Model\\600\\600.p3d";
        itemsCargoSize[] = {20, 30};
    };

    class Casper_800: Casper_100
    {
        displayName = "Casper 800";
        descriptionShort = "Casper storage case - 800 slots.";
        model = "\\Casper\\Model\\800\\800.p3d";
        itemsCargoSize[] = {20, 40};
    };

    class Casper_1000: Casper_100
    {
        displayName = "Casper 1000";
        descriptionShort = "Casper storage case - 1000 slots.";
        model = "\\Casper\\Model\\1000\\1000.p3d";
        itemsCargoSize[] = {20, 50};
    };

    class CasperShelf: Container_Base
    {
        scope = 2;
        displayName = "Casper Shelf";
        descriptionShort = "Storage shelf for two Casper cases.";
        model = "\\Casper\\Model\\shelf\\Shelf.p3d";
        attachments[] = {"CasperShelfSlot1", "CasperShelfSlot2"};
    };
};
