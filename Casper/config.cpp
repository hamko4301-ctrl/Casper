class CfgPatches
{
    class Casper
    {
        units[] = {"CasperShelf"};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"DZ_Data", "DZ_Gear_Camping"};
    };
};

class CfgSlots
{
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

    class CasperShelf: Container_Base
    {
        scope = 2;
        displayName = "Casper Shelf";
        descriptionShort = "Storage shelf for two Casper cases.";
        model = "\\Casper\\Model\\shelf\\Shelf.p3d";
        attachments[] =
        {
            "CasperShelfSlot1",
            "CasperShelfSlot2"
        };
    };
};
