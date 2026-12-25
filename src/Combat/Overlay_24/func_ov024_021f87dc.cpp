#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021f87dc {
    char unknown_0_[4];
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int mpCost_8_0_ : 8;
    unsigned int unknown_9_0_ : 24;
    char unknown_c_[0x18 - 0xc];
    unsigned int unknown_18_0_ : 12;
    unsigned int actionType_19_4_ : 4;
    unsigned int unknown_1a_0_ : 16;
};

extern "C" int HasZeroMPCost_ov024_021eadfc(GameObject* combatant);
extern "C" unsigned int GetSkillAdjustedMPCost_020dd290(void* member, unsigned int mpCost);

// USA: GetActionMPCost_ov024_021f87dc
extern "C" ARM int GetActionMPCost_ov024_021f87dc(GameObject* combatant, Struct_ov024_021f87dc* actionData, int* mpCost) {
    *mpCost = actionData->mpCost_8_0_;
    if (actionData->actionType_19_4_ == 2) {
        if (combatant != 0 && HasZeroMPCost_ov024_021eadfc(combatant)) {
            *mpCost = 0;
        } else if (actionData->id_4_0_ == 0x28) {
            *mpCost = 0x14;
            if (combatant->currentStats_->primaryStats.currMP > *mpCost) {
                *mpCost = combatant->currentStats_->primaryStats.currMP;
            }
        } else {
            *mpCost = GetSkillAdjustedMPCost_020dd290(combatant, *mpCost);
        }
    }
    return *mpCost;
}
