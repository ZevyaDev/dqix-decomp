#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_ov024_021dd534 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021dd534_2 {
    char unknown_0_[0x20];
    struct Struct_ov024_021dd534 unknown_20_;
    struct Struct_ov024_021dd534 resultMessageIds_24_;
    char unknown_28_[8];
    short unknown_30_;
};

struct Struct_ov024_021dd534_3 { unsigned short unknown_0_0_ : 6; unsigned short dazzleType_0_6_ : 3; unsigned short unknown_1_1_ : 7; };

struct Struct_ov024_021dd534_4 {
    char unknown_0_[0x14];
    int unknown_14_;
    char unknown_18_[0xa];
    struct Struct_ov024_021dd534_3 statusFields_22_;
};

struct Struct_ov024_021dd534_5 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };

struct Struct_ov024_021dd534_6 {
    char unknown_0_[0xc];
    void* pTarget_c_;
    void* pBattle_10_;
    char unknown_14_[0x61];
    unsigned char isEffectApplied_75_;
};

extern "C" int CanBeDazzled_02088840(unsigned char* stats);
extern "C" void SetDazzle_02088854(unsigned char* stats);
extern "C" int SelectDazzleMessage_ov024_021e9198(struct Struct_ov024_021dd534_6* actionRunner, int targetIndex, short dazzleType, int isApplied);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" int CanPlayStatusDamageAnimation_ov024_021eb4b0(int actionRunner, int statusFlags, int statusBit);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, unsigned long long* flags, int flagIndex);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(struct Struct_ov024_021dd534_6* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, GameObject* combatant, int amount, unsigned long long flags, int isCriticalHit);

// USA: ApplyDazzleEffect_ov024_021dd534
extern "C" ARM void* ApplyDazzleEffect_ov024_021dd534(struct Struct_ov024_021dd534_6* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dd534_2* actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    unsigned short messageId = 0;
    unsigned long long var2 = 0;
    int dazzleType = actionData->unknown_30_;
    if (CanBeDazzled_02088840((unsigned char*)target->currentStats_) && arg6) {
        messageId = SelectDazzleMessage_ov024_021e9198(actionRunner, targetIndex, dazzleType, 1);
        if (messageId == 0) {
            messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->unknown_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
        }
        if (CanPlayStatusDamageAnimation_ov024_021eb4b0((int)actionRunner, ((struct Struct_ov024_021dd534_4*)target->currentStats_)->unknown_14_, 0x40)) {
            SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &var2, 0x2b);
        }
        SetDazzle_02088854((unsigned char*)target->currentStats_);
        ((struct Struct_ov024_021dd534_4*)target->currentStats_)->statusFields_22_.dazzleType_0_6_ = (unsigned char)dazzleType;
    } else {
        messageId = SelectDazzleMessage_ov024_021e9198(actionRunner, targetIndex, dazzleType, 0);
        if (messageId == 0) {
            messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
        }
        actionRunner->isEffectApplied_75_ = 0;
    }
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    struct Struct_ov024_021dd534_5* targetFlags = (struct Struct_ov024_021dd534_5*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, var2, targetFlags->isCriticalHit_0_7_ != 0);
    return result;
}
