#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_02087860;
struct Struct_020878b4;
struct Struct_ov024_021db7c0_2;
struct Struct_ov024_021db7c0_3;

extern "C" unsigned long long ApplyActionAddedEffect_ov024_021e4b14(struct Struct_ov024_021db7c0_2* actionRunner, int attackerIndex, int targetIndex, struct Struct_ov024_021db7c0_3* actionData, int amount);
extern "C" int CanChangeDefenseBuff_02087860(Struct_02087860*, unsigned char);
extern "C" int ChangeDefenseBuff_020878b4(struct Struct_020878b4* stats, int stages);
void UpdateCombatantDefense(int unused, int combatantId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" unsigned short SelectDefenseBuffMessage_ov024_021e95d4(struct Struct_ov024_021db7c0_2* actionRunner, int targetIndex, struct Struct_ov024_021db7c0_3* actionData, unsigned char isLowering, signed char buff, int isDefenseChanged, unsigned char isHit);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021db7c0 {
    unsigned char unknown_0_0_ : 7;
    unsigned char isCriticalHit_0_7_ : 1;
};

struct Struct_ov024_021db7c0_2 {
    char unknown_0_[0xc];
    void* pTarget_c_;
    void* pBattle_10_;
    char unknown_14_[0x73 - 0x14];
    unsigned char unknown_73_;
    char unknown_74_;
    unsigned char isEffectApplied_75_;
};

struct Struct_ov024_021db7c0_3 {
    char unknown_0_[0x30];
    short stages_30_;
};

static inline int inline_ov000_02169850(int arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: ApplyDefenseBuffEffect_ov024_021db7c0
extern "C" ARM void* ApplyDefenseBuffEffect_ov024_021db7c0(struct Struct_ov024_021db7c0_2* actionRunner, short actorIndex, int targetIndex, struct Struct_ov024_021db7c0_3* actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    unsigned long long var1 = 0;
    int var2 = 0;
    int var3 = 0;
    int stages = actionData->stages_30_;
    int buff = 0;
    if (stages < -2) stages = -2;
    if (stages > 2) stages = 2;
    if (stages < 0) var3 = 1;
    if (arg6) {
        var1 = ApplyActionAddedEffect_ov024_021e4b14(actionRunner, actorIndex, targetIndex, actionData, 1);
        if (CanChangeDefenseBuff_02087860((struct Struct_02087860*)target->currentStats_, var3)) {
            buff = ChangeDefenseBuff_020878b4((struct Struct_020878b4*)target->currentStats_, (signed char)stages);
            UpdateCombatantDefense((int)actionRunner->pBattle_10_, targetIndex);
            var2 = 1;
        } else {
            actionRunner->isEffectApplied_75_ = 0;
        }
    } else {
        actionRunner->isEffectApplied_75_ = 0;
    }
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    unsigned short messageId = SelectDefenseBuffMessage_ov024_021e95d4(actionRunner, targetIndex, actionData, var3, buff, var2, arg6);
    if (var1 != 0 && !var2) {
        messageId = 0;
    }
    if (inline_ov000_02169850(targetIndex) && var2) {
        if (!var3) actionRunner->unknown_73_ = 1;
    }
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    struct Struct_ov024_021db7c0* targetFlags = (struct Struct_ov024_021db7c0*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, var1, targetFlags->isCriticalHit_0_7_ != 0);
    return result;
}
