#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CanChangeAttackBuff_0208776c(void* stats, int isLowering);
struct Struct_020877c0;
extern "C" int ChangeAttackBuff_020877c0(struct Struct_020877c0* stats, int stages);
void UpdateCombatantAttack(int unused, int combatantId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);

struct Struct_ov024_021db5ec {
    char unknown_0_[0x30];
    short stages_30_;
};
struct Struct_ov024_021db5ec_2 { char unknown_0_[0x1c]; unsigned char unknown_1c_0_ : 7; unsigned char unknown_1c_7_ : 1; };
struct Struct_ov024_021db5ec_3 {
    char unknown_0_[0xc];
    struct Struct_ov024_021db5ec_2* pTarget_c_;
    void* pBattle_10_;
    char unknown_14_[0x72 - 0x14];
    unsigned char unknown_72_;
    char unknown_73_[2];
    unsigned char isEffectApplied_75_;
};

extern "C" unsigned long long ApplyActionAddedEffect_ov024_021e4b14(struct Struct_ov024_021db5ec_3* actionRunner, short attackerIndex, int targetIndex, struct Struct_ov024_021db5ec* actionData, int amount);
extern "C" int SelectAttackBuffMessage_ov024_021e94c4(struct Struct_ov024_021db5ec_3* actionRunner, int targetIndex, struct Struct_ov024_021db5ec* actionData, unsigned char isLowering, signed char buff, unsigned char isAttackChanged, unsigned char isHit);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(struct Struct_ov024_021db5ec_3* actionRunner, struct Struct_ov024_021db5ec_2* target, unsigned short* messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, GameObject* combatant, int amount, unsigned long long flags, unsigned char isCriticalHit);

// USA: ApplyAttackBuffEffect_ov024_021db5ec
extern "C" ARM void* ApplyAttackBuffEffect_ov024_021db5ec(struct Struct_ov024_021db5ec_3* actionRunner, short actorIndex, int targetIndex, struct Struct_ov024_021db5ec* actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    unsigned long long var1 = 0;
    bool var2 = false;
    int var3 = 0;
    int stages = actionData->stages_30_;
    int buff = 0;
    if (stages < -2) stages = -2;
    if (stages > 2) stages = 2;
    if (stages < 0) var3 = 1;
    if (arg6 != 0) {
        var1 = ApplyActionAddedEffect_ov024_021e4b14(actionRunner, actorIndex, targetIndex, actionData, 1);
        if (CanChangeAttackBuff_0208776c(target->currentStats_, (unsigned char)var3)) {
            buff = ChangeAttackBuff_020877c0((struct Struct_020877c0*)target->currentStats_, (signed char)stages);
            UpdateCombatantAttack((int)actionRunner->pBattle_10_, targetIndex);
            var2 = true;
        } else {
            actionRunner->isEffectApplied_75_ = 0;
        }
    } else {
        actionRunner->isEffectApplied_75_ = 0;
    }
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    unsigned short messageId = SelectAttackBuffMessage_ov024_021e94c4(actionRunner, targetIndex, actionData, var3, (signed char)buff, var2, arg6);
    if (var1 != 0 && !var2) {
        messageId = 0;
    }
    int var8 = (targetIndex >= 0 && targetIndex <= 3);
    if (var8 && var2) {
        if (var3 == 0) actionRunner->unknown_72_ = 1;
    }
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, var1, actionRunner->pTarget_c_->unknown_1c_7_ != 0);
    return result;
}
