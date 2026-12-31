#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_ov000_0215f1ac_2 { char unknown_0_[0x20]; unsigned short combatantIndex_20_; };
struct Struct_ov000_0215f1ac_3 { short actionId_0_; char unknown_2_[0x10 - 2]; Struct_ov000_0215f1ac_2* pFirstActor_10_; char unknown_14_[0x28 - 0x14]; };
struct Struct_ov000_0215f1ac_4 { char unknown_0_[0x8e20]; int turnCount_8e20_; char unknown_8e24_[0x8e78 - 0x8e24]; Struct_ov000_0215f1ac_3* pPlannedActions_8e78_; int plannedActionCount_8e7c_; };
struct Struct_ov000_0215f1ac_5 { char unknown_0_[0x10]; unsigned int flags_10_; char unknown_14_[0x2c - 0x14]; unsigned int unknown_2c_0_ : 14; unsigned int turnOrderClass_2d_6_ : 6; unsigned int unknown_2e_4_ : 12; };
struct BattleAction_ov000_0215440c_2;

extern "C" Struct_ov000_0215f1ac_5* FindActionData_02079e2c(char*, int);
extern "C" int IsFirstStrikeWeaponEquipped_02085180(unsigned char*);
extern "C" int GetUnwinnableBattleKind_ov000_0215fc60(char*);
extern "C" Struct_ov000_0215f1ac_2* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
extern "C" void CopyBattleAction_ov000_0215f500(Struct_ov000_0215f1ac_3*, Struct_ov000_0215f1ac_3*);
extern const int gEarlyTurnOrderClasses_ov000_02182aac[3];
extern int gLateTurnOrderClasses_ov000_02182a58[2];
#if defined(jpn)
struct Struct_ov000_0215f1ac { char unknown_0_[0x144]; unsigned char* pPartyMemberData_150_; };
#else
struct Struct_ov000_0215f1ac { char unknown_0_[0x150]; unsigned char* pPartyMemberData_150_; };
#endif

// USA: ReorderPlannedActions_ov000_0215f1ac
extern "C" ARM void ReorderPlannedActions_ov000_0215f1ac(Struct_ov000_0215f1ac_4* battle) {
    GameState* gameState = GameState::GetInstance();
    ActionTables_02108e10* actionTables = GetActionTables_020797dc();
    int firstStrikeCount = 0;
    for (int i = battle->plannedActionCount_8e7c_ - 1; i >= firstStrikeCount; i--) {
        Struct_ov000_0215f1ac_3* plannedAction = &battle->pPlannedActions_8e78_[i];
        Struct_ov000_0215f1ac_5* actionData = FindActionData_02079e2c((char*)actionTables, plannedAction->actionId_0_);
        if (!actionData || !(actionData->flags_10_ & 0x80000)) continue;
        unsigned short actorIndex = plannedAction->pFirstActor_10_->combatantIndex_20_;
        unsigned char isPartyMember = actorIndex <= 3;
        if (!isPartyMember) continue;
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
        if (!partyMember || !IsFirstStrikeWeaponEquipped_02085180(((Struct_ov000_0215f1ac*)partyMember)->pPartyMemberData_150_)) continue;
        Struct_ov000_0215f1ac_3 movedAction;
        memcpy(&movedAction, plannedAction, 0x28);
        memmove(battle->pPlannedActions_8e78_ + 1, battle->pPlannedActions_8e78_, i * 0x28);
        firstStrikeCount++;
        i++;
        memcpy(battle->pPlannedActions_8e78_, &movedAction, 0x28);
    }
    for (int i = 0; i < 3; i++) {
        int movedCount = 0;
        for (int j = battle->plannedActionCount_8e7c_ - 1; j >= movedCount; j--) {
            Struct_ov000_0215f1ac_3* plannedActions = battle->pPlannedActions_8e78_;
            Struct_ov000_0215f1ac_5* actionData = FindActionData_02079e2c((char*)actionTables, plannedActions[j].actionId_0_);
            if (!actionData || actionData->turnOrderClass_2d_6_ != gEarlyTurnOrderClasses_ov000_02182aac[i]) continue;
            Struct_ov000_0215f1ac_3 movedAction;
            memcpy(&movedAction, &plannedActions[j], 0x28);
            memmove(battle->pPlannedActions_8e78_ + 1, battle->pPlannedActions_8e78_, j * 0x28);
            movedCount++;
            j++;
            memcpy(battle->pPlannedActions_8e78_, &movedAction, 0x28);
        }
    }
    int lateTurnOrderClasses[1] = { gLateTurnOrderClasses_ov000_02182a58[1] };
    for (int i = 0; i < 1; i++) {
        int turnOrderClass;
        int remainingCount = battle->plannedActionCount_8e7c_;
        int j = 0;
        for (; j < remainingCount; j++) {
            turnOrderClass = lateTurnOrderClasses[i];
            Struct_ov000_0215f1ac_3* plannedActions = battle->pPlannedActions_8e78_;
            Struct_ov000_0215f1ac_5* actionData = FindActionData_02079e2c((char*)actionTables, plannedActions[j].actionId_0_);
            if (!actionData || actionData->turnOrderClass_2d_6_ != turnOrderClass) continue;
            Struct_ov000_0215f1ac_3 movedAction;
            memcpy(&movedAction, &plannedActions[j], 0x28);
            int plannedActionCount = battle->plannedActionCount_8e7c_;
            if (j < plannedActionCount - 1) {
                memmove(&battle->pPlannedActions_8e78_[j], &battle->pPlannedActions_8e78_[j + 1], (plannedActionCount - j - 1) * 0x28);
                remainingCount--;
                j--;
            }
            memcpy(&battle->pPlannedActions_8e78_[battle->plannedActionCount_8e7c_ - 1], &movedAction, 0x28);
        }
    }
    if (GetUnwinnableBattleKind_ov000_0215fc60((char*)battle)) {
        Struct_ov000_0215f1ac_3* partyMemberAction = battle->pPlannedActions_8e78_;
        Struct_ov000_0215f1ac_3* enemyAction = partyMemberAction + 1;
        Struct_ov000_0215f1ac_2* actor = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)partyMemberAction, 0);
        if (battle->plannedActionCount_8e7c_ == 1) {
            enemyAction = battle->pPlannedActions_8e78_;
            partyMemberAction = 0;
        } else if (actor && actor->combatantIndex_20_) {
            Struct_ov000_0215f1ac_3 swappedAction = *partyMemberAction;
            CopyBattleAction_ov000_0215f500(partyMemberAction, enemyAction);
            CopyBattleAction_ov000_0215f500(enemyAction, &swappedAction);
        }
        int turnCount = battle->turnCount_8e20_;
        actor = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)enemyAction, 0);
        if (actor && turnCount <= 1) enemyAction->actionId_0_ = turnCount == 0 ? 0x16e : 1;
        if (partyMemberAction) partyMemberAction->actionId_0_ = 0x1f7;
    }
}
