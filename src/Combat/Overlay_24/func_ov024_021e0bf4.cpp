#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct ActionResult_ov000_021584e8;
struct Struct_ov024_021e0bf4 { int lowBits_0_; int highBits_4_; };

extern "C" short ReduceCombatantMP_ov000_0215a124(void* battle, int combatantIndex, int amount);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, struct Struct_ov024_021e0bf4* flags, int flagIndex);
extern "C" struct ActionResult_ov000_021584e8* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void SetActionResult_ov000_0215ccbc(
    int battle, struct ActionResult_ov000_021584e8* result, GameObject* combatant, short amount, short currHP, short currMP,
    struct Struct_ov024_021e0bf4 flags, unsigned char isCriticalHit);

struct Struct_ov024_021e0bf4_2 { char unknown_0_[0x1c]; unsigned char unknown_1c_0_ : 7; unsigned char isCriticalHit_1c_7_ : 1; };
struct Struct_ov024_021e0bf4_3 {
    char unknown_0_[0xc];
    struct Struct_ov024_021e0bf4_2* pTarget_c_;
    void* pBattle_10_;
    int successCount_14_;
};

// USA: ApplyReduceMPEffect_ov024_021e0bf4
extern "C" ARM struct ActionResult_ov000_021584e8* ApplyReduceMPEffect_ov024_021e0bf4(struct Struct_ov024_021e0bf4_3* actionRunner, int actorIndex, int targetIndex, int actionData, int amount) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    if (target->currentStats_->primaryStats.currMP < amount) amount = target->currentStats_->primaryStats.currMP;
    short currMP = ReduceCombatantMP_ov000_0215a124(actionRunner->pBattle_10_, targetIndex, amount);
    struct Struct_ov024_021e0bf4 resultFlags;
    resultFlags.lowBits_0_ = 0;
    resultFlags.highBits_4_ = 0;
    if (amount > 0) {
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 1);
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x2a);
    }
    if (amount > 0) actionRunner->successCount_14_++;
    struct ActionResult_ov000_021584e8* actionResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!actionResult) return 0;
    unsigned short currHP = target->currentStats_->primaryStats.currHP;
    unsigned char var5;
    if (actionRunner->pTarget_c_->isCriticalHit_1c_7_) var5 = 1; else var5 = 0;
    SetActionResult_ov000_0215ccbc((int)actionRunner->pBattle_10_, actionResult, target, amount, currHP, currMP, resultFlags, var5);
    return actionResult;
}
