// Casper case and shelf inventory rules.
// The model files remain untouched; visual proxy placement is configured in the P3D assets.

modded class Casper_100
{
    void Casper_100()
    {
        // Uses the engine's configured container-damage invulnerability type.
        ProcessInvulnerabilityCheck("disableContainerDamage");
    }

    override bool CanPutInCargo(EntityAI parent)
    {
        if (!super.CanPutInCargo(parent))
            return false;

        if (parent && (parent.IsInherited(Casper_100) || parent.IsInherited(CasperShelf)))
            return false;

        return true;
    }

    override bool CanReceiveItemIntoCargo(EntityAI item)
    {
        if (!super.CanReceiveItemIntoCargo(item))
            return false;

        if (item && (item.IsInherited(Casper_100) || item.IsInherited(CasperShelf)))
            return false;

        return true;
    }
};

modded class CasperShelf
{
    override bool CanPutInCargo(EntityAI parent)
    {
        if (!super.CanPutInCargo(parent))
            return false;

        if (parent && parent.IsInherited(Casper_100))
            return false;

        return true;
    }

    override bool CanReceiveItemIntoCargo(EntityAI item)
    {
        if (!super.CanReceiveItemIntoCargo(item))
            return false;

        // Cases are accepted only in the two configured attachment slots, never in shelf cargo.
        if (item && (item.IsInherited(Casper_100) || item.IsInherited(CasperShelf)))
            return false;

        return true;
    }
};