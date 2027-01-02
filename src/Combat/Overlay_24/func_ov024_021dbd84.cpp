#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CanBePutToSleep_0208830c(unsigned char* stats);
extern "C" void SetSleep_02088338(unsigned char* stats);
struct Struct_ov024_021dbd84_6;
extern "C" int SelectSleepMessage_ov024_021e929c(struct Struct_ov024_021dbd84_6* actionRunner, int targetIndex, int isApplied);
struct Struct_ov024_021da670_6;
extern "C" int HasTension_ov024_021da998(struct Struct_ov024_021da670_6* combatant);
extern "C" int CanPlayStatusDamageAnimation_ov024_021eb4b0(int actionRunner, int statusFlags, int statusBit);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
extern "C" void* AddTensionLostResult_ov024_021e8cfc(void* actionRunner, void* combatant, int flagIndex, int addRemovedMessage);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021dbd84_7 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};
struct Struct_ov024_021dbd84 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dbd84_2 {
    char unknown_0_[0xc];
    void* pTarget_c_;
    void* pBattle_10_;
    int successCount_14_;
    char unknown_18_[0x75 - 0x18];
    unsigned char unknown_75_;
};
struct Struct_ov024_021dbd84_3 { unsigned int id_0_0_ : 12; unsigned int unknown_1_4_ : 20; };
struct Struct_ov024_021dbd84_4 {
    char unknown_0_[4];
    struct Struct_ov024_021dbd84_3 idWord_4_;
    char unknown_8_[0x20 - 8];
    struct Struct_ov024_021dbd84_7 messageIds_20_;
    struct Struct_ov024_021dbd84_7 unknown_24_;
};
struct Struct_ov024_021dbd84_5 { char unknown_0_[0x14]; int statusFlags_14_; };

// USA: ApplySleepEffect_ov024_021dbd84
extern "C" ARM void* ApplySleepEffect_ov024_021dbd84(struct Struct_ov024_021dbd84_2* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dbd84_4* actionData, int amount, int arg5, unsigned char isHit) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    int isApplied = 0;
    union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } resultFlags;
    int var3 = CanBePutToSleep_0208830c((unsigned char*)target->currentStats_);
    if (var3 && isHit) isApplied = 1;
    resultFlags.unknown_0_ = 0;
    resultFlags.unknown_4_ = 0;
    unsigned short messageId = SelectSleepMessage_ov024_021e929c((struct Struct_ov024_021dbd84_6*)actionRunner, targetIndex, isApplied);
    int var5 = HasTension_ov024_021da998((struct Struct_ov024_021da670_6*)target);
    if (isApplied) {
        if (actionData->idWord_4_.id_0_0_ == 0x233) messageId = actionData->messageIds_20_.thirdMessageId_2_4_;
        if (CanPlayStatusDamageAnimation_ov024_021eb4b0((int)actionRunner, ((struct Struct_ov024_021dbd84_5*)target->currentStats_)->statusFlags_14_, 0x10)) {
            SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x2b);
        }
        SetSleep_02088338((unsigned char*)target->currentStats_);
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0xe);
        actionRunner->successCount_14_++;
        if (var5) AddTensionLostResult_ov024_021e8cfc(actionRunner, target, 0, 0);
    } else {
        actionRunner->unknown_75_ = 0;
    }
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    struct Struct_ov024_021dbd84* targetFlags = (struct Struct_ov024_021dbd84*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, resultFlags.unknown1_0_, targetFlags->isCriticalHit_0_7_ != 0);
    return result;
}
