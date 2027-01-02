#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_02087e18;
struct Struct_02087e6c;

extern "C" int CanChangeBreathResistanceBuff_02087e18(Struct_02087e18*, unsigned char);
extern "C" int ChangeBreathResistanceBuff_02087e6c(struct Struct_02087e6c* stats, int stages);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021ddaa0_2 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021ddaa0_3 {
    unsigned char unknown_0_0_ : 7;
    unsigned char isCriticalHit_0_7_ : 1;
};

struct Struct_ov024_021ddaa0_4 {
    char unknown_0_[0xc];
    void* pTarget_c_;
    void* pBattle_10_;
};

struct Struct_ov024_021ddaa0 {
    char unknown_0_[0x20];
    struct Struct_ov024_021ddaa0_2 messageIds_20_;
    struct Struct_ov024_021ddaa0_2 resultMessageIds_24_;
    char unknown_28_[0x30 - 0x28];
    short stages_30_;
};

// USA: ApplyBreathResistanceBuffEffect_ov024_021ddaa0
extern "C" ARM void* ApplyBreathResistanceBuffEffect_ov024_021ddaa0(struct Struct_ov024_021ddaa0_4* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021ddaa0* actionData, int amount, int damageFlags, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    int var1 = 0;
    int stage = 0;
    if (arg6) {
        int stages = actionData->stages_30_;
        if (stages < -2) stages = -2;
        if (stages > 2) stages = 2;
        int var4 = 0;
        if (stages < 0) var4 = 1;
        if (CanChangeBreathResistanceBuff_02087e18((struct Struct_02087e18*)target->currentStats_, var4)) {
            stage = ChangeBreathResistanceBuff_02087e6c((struct Struct_02087e6c*)target->currentStats_, (signed char)stages);
            var1 = 1;
        }
    }
    unsigned short messageId = 0;
    if (var1) {
        if (actionData->stages_30_ > 0) {
            switch (stage) {
                case 2: messageId = 0x1b0; break;
                case 0: messageId = 0x1af; break;
                default: messageId = 0x1b1; break;
            }
        } else {
            switch (stage) {
                case 0: messageId = 0x1af; break;
                default: messageId = 0x1ae; break;
            }
        }
    } else {
        messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
    }
    int precedingMessageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    if (precedingMessageId) {
        AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, precedingMessageId);
    }
    ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    struct Struct_ov024_021ddaa0_3* targetFlags = (struct Struct_ov024_021ddaa0_3*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, 0, 0, targetFlags->isCriticalHit_0_7_ != 0);
    return result;
}
