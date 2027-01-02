#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

int RoundUp(float);
extern "C" short HealCombatant_ov000_0215a16c(void*, int, int, short*);
extern "C" void* GetNextActionResult_ov000_0215e958(void*);
extern "C" void SetActionResultFlag_ov000_02159eac(void*, void*, int);
extern "C" void AddActionResultMessage_ov000_0215a88c(void*, void*, int);
extern "C" int CureAilmentsAndDebuffs_ov024_021eae14(void*, int);
extern "C" void SetActionResult_ov000_0215ccbc(void*, void*, GameObject*, short, short, short, unsigned long long, unsigned char);
struct Struct_ov024_021e13e0 { char unknown_0_[0x1c]; unsigned char unknown_1c_0_:7; unsigned char isCriticalHit_1c_7_:1; };
struct Struct_ov024_021e13e0_2 { char unknown_0_[0xc]; Struct_ov024_021e13e0* pTarget_c_; void* pBattle_10_; };

// USA: ApplyChoirOfAngelsEffect_ov024_021e13e0
extern "C" ARM void* ApplyChoirOfAngelsEffect_ov024_021e13e0(Struct_ov024_021e13e0_2* actionRunner, int actorIndex, int targetIndex) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    int healAmount = RoundUp(0.4f * (float)(unsigned int)target->currentStats_->primaryStats.maxHP);
    if (healAmount < 75) healAmount = 75;
    union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } resultFlags;
    resultFlags.unknown_0_ = 0;
    resultFlags.unknown_4_ = 0;
    short healedAmount = 0;
    short currHP = HealCombatant_ov000_0215a16c(actionRunner->pBattle_10_, targetIndex, healAmount, &healedAmount);
    void* actionResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!actionResult) return 0;
    int var6 = 0;
    if (healedAmount > 0) {
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x25);
        AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x1ba);
        AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x16);
        var6 = 1;
    }
    if (CureAilmentsAndDebuffs_ov024_021eae14(actionRunner, targetIndex) > 0) {
        if (!var6) {
            AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x1ba);
            var6 = 1;
        }
        AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x1bb);
    }
    if (!var6) AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x1f);
    unsigned short currMP = target->currentStats_->primaryStats.currMP;
    unsigned char var8;
    if (actionRunner->pTarget_c_->isCriticalHit_1c_7_) var8 = 1; else var8 = 0;
    SetActionResult_ov000_0215ccbc(actionRunner->pBattle_10_, actionResult, target, -healedAmount, currHP, currMP, resultFlags.unknown1_0_, var8);
    return actionResult;
}
