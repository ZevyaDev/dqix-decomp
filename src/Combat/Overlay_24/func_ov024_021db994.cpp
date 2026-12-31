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
extern "C" ARM void* ApplyAgilityBuffEffect_ov024_021db994(struct Struct_ov024_021db994_2* arg0, int arg1, int arg2, struct Struct_ov024_021db994_3* arg3, int arg4, int arg5, unsigned char arg6) {
    GameObject* var0 = GetCombatantByID((int)arg0->pBattle_10_, arg2);
    if (!var0) return 0;
    int var1 = 0;
    int var2 = 0;
    int var3 = 0;
    int var4 = arg3->stages_30_;
    if (var4 < -2) var4 = -2;
    if (var4 > 2) var4 = 2;
    if (var4 < 0) var3 = 1;
    if (arg6 != 0) {
        if (!CanChangeAgilityBuff_02087954((struct Struct_02087954*)var0->currentStats_, (unsigned char)var3)) {
            arg0->unknown_75_ = 0;
        } else {
            var2 = ChangeAgilityBuff_020879a8((struct Struct_02087954*)var0->currentStats_, (signed char)var4);
            UpdateCombatantAgility((int)arg0->pBattle_10_, arg2);
            var1 = 1;
            arg0->successCount_14_++;
        }
    } else {
        arg0->unknown_75_ = 0;
    }
    void* var5 = GetNextActionResult_ov000_0215e958(arg0->pBattle_10_);
    if (!var5) return 0;
    unsigned short var6 = SelectAgilityBuffMessage_ov024_021e96e4(arg0, arg2, arg3, (unsigned char)var3, (signed char)var2, var1, arg6);
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(arg0, arg0->pTarget_c_, &var6);
    AddActionResultMessage_ov000_0215a88c(arg0->pBattle_10_, var5, var6);
    struct Struct_ov024_021db994* var7 = (struct Struct_ov024_021db994*)((char*)arg0->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(arg0->pBattle_10_, var5, var0, 0, 0, 0, var7->isCriticalHit_0_7_ != 0);
    return var5;
}
