#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_02087b3c;
extern "C" int CanChangeMagicalMightBuff_02087b3c(struct Struct_02087b3c* stats, int isLowering);
struct Struct_02087b90;
extern "C" int ChangeMagicalMightBuff_02087b90(struct Struct_02087b90* stats, int stages);
void UpdateCombatantMagicalMight(int unused, int combatantId);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);

struct Struct_ov024_021df284 {
    char unknown_0_[0x24];
    unsigned int : 10;
    unsigned int secondMessageId_25_2_ : 10;
    unsigned int thirdMessageId_26_4_ : 10;
    unsigned int : 2;
    char unknown_28_[0x8];
    short stages_30_;
};
struct Struct_ov024_021df284_2 { char unknown_0_[0x1c]; unsigned char unknown_1c_0_ : 7; unsigned char isCriticalHit_1c_7_ : 1; };
struct Struct_ov024_021df284_3 {
    char unknown_0_[0xc];
    struct Struct_ov024_021df284_2* pTarget_c_;
    void* pBattle_10_;
    int successCount_14_;
};

extern "C" unsigned long long ApplyActionAddedEffect_ov024_021e4b14(struct Struct_ov024_021df284_3* actionRunner, short attackerIndex, int targetIndex, struct Struct_ov024_021df284* actionData, int amount);
extern "C" int SelectMagicalMightBuffMessage_ov024_021e9904(struct Struct_ov024_021df284_3* actionRunner, int targetIndex, struct Struct_ov024_021df284* actionData, unsigned char isLowering, signed char buff);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(struct Struct_ov024_021df284_3* actionRunner, struct Struct_ov024_021df284_2* target, unsigned short* messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

// USA: ApplyMagicalMightBuffEffect_ov024_021df284
extern "C" ARM void* ApplyMagicalMightBuffEffect_ov024_021df284(struct Struct_ov024_021df284_3* actionRunner, short actorIndex, int targetIndex, struct Struct_ov024_021df284* actionData, int amount, int damageFlags, unsigned char isHit) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    bool isApplied = false;
    int isLowering = 0;
    unsigned long long addedEffectFlags = 0;
    unsigned short messageId = 0;
    if (isHit != 0) {
        addedEffectFlags = ApplyActionAddedEffect_ov024_021e4b14(actionRunner, actorIndex, targetIndex, actionData, 1);
        int stages = actionData->stages_30_;
        if (stages < -2) stages = -2;
        if (stages > 2) stages = 2;
        if (stages < 0) isLowering = 1;
        if (CanChangeMagicalMightBuff_02087b3c((struct Struct_02087b3c*)target->currentStats_, (unsigned char)isLowering)) {
            int stage = ChangeMagicalMightBuff_02087b90((struct Struct_02087b90*)target->currentStats_, (signed char)stages);
            UpdateCombatantMagicalMight((int)actionRunner->pBattle_10_, targetIndex);
            isApplied = true;
            messageId = SelectMagicalMightBuffMessage_ov024_021e9904(actionRunner, targetIndex, actionData, isLowering, (signed char)stage);
            actionRunner->successCount_14_++;
        }
    }
    if (!isApplied && addedEffectFlags == 0) {
        messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->secondMessageId_25_2_, actionData->thirdMessageId_26_4_);
    }
    if (addedEffectFlags != 0 && !isApplied) {
        messageId = 0;
    }
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, 0, 0, actionRunner->pTarget_c_->isCriticalHit_1c_7_ != 0);
    return result;
}
