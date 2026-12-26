// ============================================================================
// Casper Cases and Shelf — 4_World
// Five case variants share behavior; the shelf supports 14 case attachments.
// ============================================================================

class Casper_Case : Container_Base
{
    void Casper_Case()
    {
        if (g_Game && g_Game.IsServer())
            SetAllowDamage(false);
    }

    // Zero specialized weight for the case and stored cargo.
    override protected float GetWeightSpecialized(bool forceRecalc = false)
    {
        return 0;
    }

    override bool CanPutInCargo(EntityAI parent)
    {
        if (!super.CanPutInCargo(parent))
            return false;
        if (parent && parent.IsInherited(Casper_Case))
            return false;
        return true;
    }

    override bool CanReceiveItemIntoCargo(EntityAI item)
    {
        if (!super.CanReceiveItemIntoCargo(item))
            return false;
        if (item && item.IsInherited(Casper_Case))
            return false;
        return true;
    }

    override bool CanLoadItemIntoCargo(EntityAI item)
    {
        if (!super.CanLoadItemIntoCargo(item))
            return false;
        if (item && item.IsInherited(Casper_Case))
            return false;
        return true;
    }
}

class Casper_200 : Casper_Case {};
class Casper_400 : Casper_Case {};
class Casper_600 : Casper_Case {};
class Casper_800 : Casper_Case {};
class Casper_1000 : Casper_Case {};

// ============================================================================
// IN-HANDS IK — use the vanilla SmallProtectorCase grip/workspace.
// Without an explicit profile these custom Inventory_Base items fall back
// to the generic item pose, which can place the model incorrectly in hands.
// ============================================================================

modded class ModItemRegisterCallbacks
{
    override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
    {
        super.RegisterOneHanded(pType, pBehavior);

        string handWorkspace = "dz/anims/workspaces/player/player_main/player_main_1h.asi";
        string handIK = "dz/anims/anm/player/ik/gear/protector_case.anm";

        pType.AddItemInHandsProfileIK("Casper_200", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_400", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_600", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_800", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_1000", handWorkspace, pBehavior, handIK);
    }
}

// ============================================================================
