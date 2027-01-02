#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" void RemoveMagicalEffects_ov024_021ea85c(void* actionRunner, int targetIndex, int addRemovedMessage);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021e02b0 {
    unsigned char unknown_0_0_ : 7;
    unsigned char unknown_0_7_ : 1;
};

struct Struct_ov024_021e02b0_2 {
    char unknown_0_[0xc];
    void* pTarget_c_;
    void* pBattle_10_;
    int successCount_14_;
    char unknown_18_[0x44 - 0x18];
    short firstAffectedTargetIndex_44_;
};

// USA: ApplyDisruptiveWaveEffect_ov024_021e02b0
extern "C" ARM void* ApplyDisruptiveWaveEffect_ov024_021e02b0(struct Struct_ov024_021e02b0_2* actionRunner, int actorIndex, int targetIndex, int actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } var1;
    var1.unknown_0_ = 0;
    var1.unknown_4_ = 0;
    if (arg6) {
        RemoveMagicalEffects_ov024_021ea85c(actionRunner, targetIndex, 0);
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &var1, 0x28);
        actionRunner->successCount_14_++;
        if (actionRunner->firstAffectedTargetIndex_44_ < 0) {
            actionRunner->firstAffectedTargetIndex_44_ = targetIndex;
        }
    }
    void* targetResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!targetResult) return 0;
    struct Struct_ov024_021e02b0* var3 = (struct Struct_ov024_021e02b0*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, targetResult, target, 0, var1.unknown1_0_, var3->unknown_0_7_ != 0);
    return targetResult;
}
