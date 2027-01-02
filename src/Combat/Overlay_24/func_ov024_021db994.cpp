#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_02087954;
extern "C" int CanChangeAgilityBuff_02087954(struct Struct_02087954* stats, int isLowering);
extern "C" int ChangeAgilityBuff_020879a8(struct Struct_02087954* stats, int stages);
void UpdateCombatantAgility(int a, int id);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021db994 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021db994_2 {
    char unknown_0_[0xc];
    void* pTarget_c_;
    void* pBattle_10_;
    int successCount_14_;
    char unknown_18_[0x75 - 0x18];
    unsigned char unknown_75_;
};
struct Struct_ov024_021db994_3 { char unknown_0_[0x30]; short stages_30_; };

extern "C" int SelectAgilityBuffMessage_ov024_021e96e4(struct Struct_ov024_021db994_2* actionRunner, int targetIndex,
    struct Struct_ov024_021db994_3* actionData, int isLowering, signed char buff,
    int isAgilityChanged, unsigned char isHit);

// USA: ApplyAgilityBuffEffect_ov024_021db994
extern "C" ARM void* ApplyAgilityBuffEffect_ov024_021db994(struct Struct_ov024_021db994_2* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021db994_3* actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    int var1 = 0;
    int buff = 0;
    int var3 = 0;
    int stages = actionData->stages_30_;
    if (stages < -2) stages = -2;
    if (stages > 2) stages = 2;
    if (stages < 0) var3 = 1;
    if (arg6 != 0) {
        if (!CanChangeAgilityBuff_02087954((struct Struct_02087954*)target->currentStats_, (unsigned char)var3)) {
            actionRunner->unknown_75_ = 0;
        } else {
            buff = ChangeAgilityBuff_020879a8((struct Struct_02087954*)target->currentStats_, (signed char)stages);
            UpdateCombatantAgility((int)actionRunner->pBattle_10_, targetIndex);
            var1 = 1;
            actionRunner->successCount_14_++;
        }
    } else {
        actionRunner->unknown_75_ = 0;
    }
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    unsigned short messageId = SelectAgilityBuffMessage_ov024_021e96e4(actionRunner, targetIndex, actionData, (unsigned char)var3, (signed char)buff, var1, arg6);
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    struct Struct_ov024_021db994* targetFlags = (struct Struct_ov024_021db994*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, 0, 0, targetFlags->isCriticalHit_0_7_ != 0);
    return result;
}
