// ============================================================================
// Casper Cases and Shelf — 4_World
// Six case variants share behavior; the shelf supports 14 case attachments.
// ============================================================================

class Casper_100 : Container_Base
{
    void Casper_100()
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

        if (parent && (parent.IsInherited(Casper_100) || parent.GetType() == "CasperShelf"))
            return false;

        return true;
    }

    override bool CanReceiveItemIntoCargo(EntityAI item)
    {
        if (!super.CanReceiveItemIntoCargo(item))
            return false;

        if (item && (item.IsInherited(Casper_100) || item.GetType() == "CasperShelf" || item.GetType() == "CasperShelfKit"))
            return false;

        return true;
    }

    override bool CanLoadItemIntoCargo(EntityAI item)
    {
        if (!super.CanLoadItemIntoCargo(item))
            return false;

        if (item && (item.IsInherited(Casper_100) || item.GetType() == "CasperShelf" || item.GetType() == "CasperShelfKit"))
            return false;

        return true;
    }
}

class Casper_200 : Casper_100 {};
class Casper_400 : Casper_100 {};
class Casper_600 : Casper_100 {};
class Casper_800 : Casper_100 {};
class Casper_1000 : Casper_100 {};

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

        pType.AddItemInHandsProfileIK("Casper_100", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_200", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_400", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_600", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_800", handWorkspace, pBehavior, handIK);
        pType.AddItemInHandsProfileIK("Casper_1000", handWorkspace, pBehavior, handIK);

        // The portable kit uses the vanilla Protector Case model too.
        pType.AddItemInHandsProfileIK("CasperShelfKit", handWorkspace, pBehavior, handIK);
    }
}

// ============================================================================
// SHELF — accepts only Casper cases and cannot be packed while occupied.
// ============================================================================

class CasperShelf : Container_Base
{
    bool CanBeDismantled()
    {
        if (!GetInventory())
            return false;

        return GetInventory().AttachmentCount() == 0;
    }

    override bool IsTakeable()
    {
        return false;
    }

    override bool CanPutInCargo(EntityAI parent)
    {
        return false;
    }

    override bool CanReceiveItemIntoCargo(EntityAI item)
    {
        return false;
    }

    override bool CanLoadItemIntoCargo(EntityAI item)
    {
        return false;
    }

    override bool CanReceiveAttachment(EntityAI attachment, int slotId)
    {
        if (!super.CanReceiveAttachment(attachment, slotId))
            return false;

        return attachment && attachment.IsInherited(Casper_100);
    }

    override bool CanLoadAttachment(EntityAI attachment)
    {
        if (!super.CanLoadAttachment(attachment))
            return false;

        return attachment && attachment.IsInherited(Casper_100);
    }
}

// ============================================================================
// PORTABLE KIT — uses vanilla wooden_case.p3d and KitBase placement.
// ============================================================================

class CasperShelfKit : KitBase
{
    override void OnPlacementComplete(Man player, vector position = "0 0 0", vector orientation = "0 0 0")
    {
        super.OnPlacementComplete(player, position, orientation);

        if (!g_Game || !g_Game.IsServer())
            return;

        // Create the real shelf directly at the final hologram transform.
        CasperShelf shelf = CasperShelf.Cast(g_Game.CreateObjectEx("CasperShelf", position, ECE_PLACE_ON_SURFACE));
        if (shelf)
        {
            shelf.SetPosition(position);
            shelf.SetOrientation(orientation);

            // ActionDeployObject consumes a KitBase after successful placement.
            HideAllSelections();
            return;
        }

        // If object creation fails, restore a kit; the original deployed kit
        // will be removed by the standard KitBase deployment action.
        EntityAI replacementKit = null;
        if (player)
            replacementKit = player.GetInventory().CreateInInventory("CasperShelfKit");

        if (!replacementKit)
            replacementKit = g_Game.CreateObjectEx("CasperShelfKit", position, ECE_PLACE_ON_SURFACE);

        if (replacementKit)
        {
            replacementKit.SetPosition(position);
            replacementKit.SetOrientation(orientation);
        }

        Print("[Casper] ERROR: failed to create CasperShelf; attempted to restore CasperShelfKit.");
    }
}
// ============================================================================
// DISMANTLE ACTION — only available when all 14 attachment slots are empty.
// ============================================================================

class ActionDismantleCasperShelfCB : ActionContinuousBaseCB
{
    override void CreateActionComponent()
    {
        m_ActionData.m_ActionComponent = new CAContinuousTime(UATimeSpent.DEFAULT_DECONSTRUCT);
    }
}

class ActionDismantleCasperShelf : ActionContinuousBase
{
    void ActionDismantleCasperShelf()
    {
        m_CallbackClass = ActionDismantleCasperShelfCB;
        m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_CRAFTING;
        m_FullBody = true;
        m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;
        m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
        m_Text = "Разобрать шкаф Casper";
    }

    override void CreateConditionComponents()
    {
        m_ConditionTarget = new CCTNonRuined(UAMaxDistances.DEFAULT);
        m_ConditionItem = new CCINotPresent();
    }

    override typename GetInputType()
    {
        return ContinuousInteractActionInput;
    }

    override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
    {
        if (!player || !target)
            return false;

        CasperShelf shelf = CasperShelf.Cast(target.GetObject());
        return shelf && shelf.CanBeDismantled();
    }

    override void OnFinishProgressServer(ActionData action_data)
    {
        super.OnFinishProgressServer(action_data);

        CasperShelf shelf = CasperShelf.Cast(action_data.m_Target.GetObject());
        if (!shelf || !shelf.CanBeDismantled())
            return;

        PlayerBase player = action_data.m_Player;
        if (!player)
            return;

        // Return the kit to inventory when possible; otherwise drop it beside
        // the shelf. The shelf is deleted only after the kit was created.
        EntityAI kit = player.GetInventory().CreateInInventory("CasperShelfKit");
        if (!kit)
            kit = g_Game.CreateObjectEx("CasperShelfKit", shelf.GetPosition(), ECE_PLACE_ON_SURFACE);

        if (kit)
            shelf.Delete();
        else
            Print("[Casper] ERROR: failed to return CasperShelfKit; shelf was kept.");
    }
}

// Add the action to the shelf entity.
modded class CasperShelf
{
    override void SetActions()
    {
        super.SetActions();
        AddAction(ActionDismantleCasperShelf);
    }
}

// Register the new action globally.
modded class ActionConstructor
{
    override void RegisterActions(TTypenameArray actions)
    {
        super.RegisterActions(actions);
        actions.Insert(ActionDismantleCasperShelf);
    }
}
