#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct ActionResult_ov000_021584e8;
struct Struct_ov024_021ddf5c_4 { int lowBits_0_; int highBits_4_; };

extern "C" short RestoreCombatantMP_ov000_0215a1d4(void* battle, int combatantIndex, int amount, short* restoredAmount);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" struct ActionResult_ov000_021584e8* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, struct Struct_ov024_021ddf5c_4* flags, int flagIndex);
extern "C" void SetActionResult_ov000_0215ccbc(
    int battle, struct ActionResult_ov000_021584e8* result, GameObject* combatant, short amount, short currHP, short currMP,
    struct Struct_ov024_021ddf5c_4 flags, unsigned char isCriticalHit);

struct Struct_ov024_021ddf5c_5 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};
struct Struct_ov024_021ddf5c_6 { unsigned int id_0_0_ : 12; unsigned int unknown_1_4_ : 20; };
struct Struct_ov024_021ddf5c { char unknown_0_[0x1c]; unsigned char unknown_1c_0_ : 7; unsigned char isCriticalHit_1c_7_ : 1; };
struct Struct_ov024_021ddf5c_2 {
    char unknown_0_[0xc];
    struct Struct_ov024_021ddf5c* pTarget_c_;
    void* pBattle_10_;
    int successCount_14_;
};
struct Struct_ov024_021ddf5c_3 {
    char unknown_0_[4];
    struct Struct_ov024_021ddf5c_6 idWord_4_;
    char unknown_8_[0x18];
    struct Struct_ov024_021ddf5c_5 messageIds_20_;
    struct Struct_ov024_021ddf5c_5 resultMessageIds_24_;
};

static inline int inline_ov024_021ddf5c(int arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: ApplyRestoreMPEffect_ov024_021ddf5c
extern "C" ARM struct ActionResult_ov000_021584e8* ApplyRestoreMPEffect_ov024_021ddf5c(struct Struct_ov024_021ddf5c_2* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021ddf5c_3* actionData, int amount) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    unsigned short actionId = actionData->idWord_4_.id_0_0_;
    if (actionId == 0x19b || actionId == 0x22e) amount = target->currentStats_->primaryStats.maxMP;
    short restoredAmount = 0;
    short currMP = RestoreCombatantMP_ov000_0215a1d4(actionRunner->pBattle_10_, targetIndex, amount, &restoredAmount);
    int var4 = 0;
    if (!inline_ov024_021ddf5c(targetIndex) && target->currentStats_->primaryStats.currMP >= 0xff) var4 = 1;
    unsigned short messageId;
    if (restoredAmount > 0 || var4) {
        messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
        actionRunner->successCount_14_++;
    } else {
        messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
    }
    struct ActionResult_ov000_021584e8* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    struct Struct_ov024_021ddf5c_4 var7;
    var7.lowBits_0_ = 0;
    var7.highBits_4_ = 0;
    SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &var7, 0x22);
    unsigned short currHP = target->currentStats_->primaryStats.currHP;
    unsigned char var9;
    if (actionRunner->pTarget_c_->isCriticalHit_1c_7_) var9 = 1; else var9 = 0;
    SetActionResult_ov000_0215ccbc((int)actionRunner->pBattle_10_, result, target, -restoredAmount, currHP, currMP, var7, var9);
    return result;
}
