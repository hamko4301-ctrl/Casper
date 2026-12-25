// Script-side classes mirror the active CfgVehicles classes in config.cpp.

class Casper_100 : Container_Base
{
    void Casper_100()
    {
        // Make the case indestructible on the server,
        // without relying on the global disableContainerDamage setting.
        if (g_Game && g_Game.IsServer())
            SetAllowDamage(false);
    }

    // The case and everything stored inside it contribute zero total weight.
    override protected float GetWeightSpecialized(bool forceRecalc = false)
    {
        return 0;
    }

    override bool CanPutInCargo(EntityAI parent)
    {
        if (!super.CanPutInCargo(parent))
            return false;

        // A Casper case cannot be placed inside another Casper case or the shelf.
        if (parent && (parent.IsInherited(Casper_100) || parent.GetType() == "CasperShelf"))
            return false;

        return true;
    }

    override bool CanReceiveItemIntoCargo(EntityAI item)
    {
        if (!super.CanReceiveItemIntoCargo(item))
            return false;

        // Do not allow any Casper case or shelf to be stored inside this case.
        if (item && (item.IsInherited(Casper_100) || item.GetType() == "CasperShelf"))
            return false;

        return true;
    }

    override bool CanLoadItemIntoCargo(EntityAI item)
    {
        if (!super.CanLoadItemIntoCargo(item))
            return false;

        // Apply the same restriction when the game restores saved cargo.
        if (item && (item.IsInherited(Casper_100) || item.GetType() == "CasperShelf"))
            return false;

        return true;
    }
}

class Casper_200 : Casper_100
{
}

class CasperShelf : Container_Base
{
    override bool CanPutInCargo(EntityAI parent)
    {
        if (!super.CanPutInCargo(parent))
            return false;

        // The shelf itself cannot be put into a Casper case or another shelf.
        if (parent && (parent.IsInherited(Casper_100) || parent.GetType() == "CasperShelf"))
            return false;

        return true;
    }

    override bool CanReceiveItemIntoCargo(EntityAI item)
    {
        if (!super.CanReceiveItemIntoCargo(item))
            return false;

        // Cases go into the two shelf attachment slots, never into shelf cargo.
        if (item && (item.IsInherited(Casper_100) || item.GetType() == "CasperShelf"))
            return false;

        return true;
    }

    override bool CanLoadItemIntoCargo(EntityAI item)
    {
        if (!super.CanLoadItemIntoCargo(item))
            return false;

        if (item && (item.IsInherited(Casper_100) || item.GetType() == "CasperShelf"))
            return false;

        return true;
    }

    override bool CanReceiveAttachment(EntityAI attachment, int slotId)
    {
        // Only Casper 100 and Casper 200 are valid shelf attachments.
        if (!attachment || !attachment.IsInherited(Casper_100))
            return false;

        return super.CanReceiveAttachment(attachment, slotId);
    }

    override bool CanLoadAttachment(EntityAI attachment)
    {
        // Enforce the same rule while loading saved attachments.
        if (!attachment || !attachment.IsInherited(Casper_100))
            return false;

        return super.CanLoadAttachment(attachment);
    }
}
