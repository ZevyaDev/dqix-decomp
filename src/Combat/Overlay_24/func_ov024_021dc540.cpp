#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_ov024_021dc540 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021dc540_2 {
    char unknown_0_[0x20];
    struct Struct_ov024_021dc540 messageIds_20_;
    struct Struct_ov024_021dc540 resultMessageIds_24_;
};

struct Struct_ov024_021dc540_3 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };

struct Struct_ov024_021dc540_4 {
    char unknown_0_[0xc];
    void* pTarget_c_;
    void* pBattle_10_;
};

struct ActionResult_ov000_021584e8;

extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" struct ActionResult_ov000_021584e8* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" short RestoreCombatantMP_ov000_0215a1d4(void* battle, int combatantIndex, int amount, short* restoredAmount);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, unsigned long long* flags, int flagIndex);
extern "C" int ReduceCombatantMP_ov000_0215a124(void* battle, int combatantIndex, int amount);
extern "C" void SetActionResult_ov000_0215ccbc(void* battle, struct ActionResult_ov000_021584e8* result, GameObject* combatant,
                            short amount, short currHP, short currMP, unsigned long long flags, unsigned char isCriticalHit);

static inline int inline_ov024_021dc540(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.currHP; }

static inline unsigned short inline_ov024_021dc540_2(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->currentStats_->primaryStats.maxMP; }

// USA: ApplyMPathyEffect_ov024_021dc540
extern "C" ARM struct ActionResult_ov000_021584e8* ApplyMPathyEffect_ov024_021dc540(struct Struct_ov024_021dc540_4* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dc540_2* actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* actor = GetCombatantByID((int)actionRunner->pBattle_10_, actorIndex);
    if (!actor) return 0;
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    int actorMP = actor->currentStats_->primaryStats.currMP;
    if (actorMP == 0) amount = 0;
    if (target->currentStats_->primaryStats.currMP >= inline_ov024_021dc540_2(target)) amount = 0;
    if (actorIndex == targetIndex) amount = 0;
    if (amount > actorMP) amount = actorMP;
    unsigned short messageId;
    if (arg6 && amount > 0) {
        messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
    } else {
        amount = 0;
        messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
    }
    struct ActionResult_ov000_021584e8* actionResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!actionResult) return 0;
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, messageId);
    unsigned long long resultFlags = 0;
    short restoredAmount = 0;
    short currMP = RestoreCombatantMP_ov000_0215a1d4(actionRunner->pBattle_10_, targetIndex, amount, &restoredAmount);
    if (restoredAmount != 0) {
        SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x22);
    }
    ReduceCombatantMP_ov000_0215a124(actionRunner->pBattle_10_, actorIndex, restoredAmount);
    struct Struct_ov024_021dc540_3* var8 = (struct Struct_ov024_021dc540_3*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResult_ov000_0215ccbc(actionRunner->pBattle_10_, actionResult, target, -restoredAmount, inline_ov024_021dc540(target), currMP, resultFlags, var8->isCriticalHit_0_7_ != 0);
    return actionResult;
}
