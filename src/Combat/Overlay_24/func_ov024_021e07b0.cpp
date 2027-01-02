#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_ov024_021e07b0 {
    int unknown_0_;
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    char unknown_8_[0x1c];
    unsigned int unknown_24_0_ : 10;
    unsigned int unknown_25_2_ : 10;
    unsigned int thirdMessageId_26_4_ : 10;
    unsigned int unknown_27_6_ : 2;
};

struct Struct_ov024_021e07b0_2 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021e07b0_3 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; };

extern "C" unsigned long long ApplyActionAddedEffect_ov024_021e4b14(struct Struct_ov024_021e07b0_3* actionRunner, int attackerIndex, int targetIndex, struct Struct_ov024_021e07b0* actionData, int amount);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
struct Struct_ov024_021e04e0;
extern "C" int IsEnraged_ov024_021e05e4(struct Struct_ov024_021e04e0* combatant);
extern "C" void SetEnemyRageSubsided_020488cc(unsigned char* enemy, int hasRageSubsided);
extern "C" void ClearRage_02088e64(unsigned char* stats);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
struct Party_02048150;
extern "C" int IsInParty_02086ef0(struct Party_02048150* party, int objectIndex);
extern "C" void IncrementQuestBattleCounter_ov000_0215a8d4(unsigned char* battle, int counterIndex);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

// USA: ApplyClearRageEffect_ov024_021e07b0
extern "C" ARM void* ApplyClearRageEffect_ov024_021e07b0(struct Struct_ov024_021e07b0_3* actionRunner, unsigned char actorIndex, int targetIndex, struct Struct_ov024_021e07b0* actionData) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    unsigned long long resultFlags = ApplyActionAddedEffect_ov024_021e4b14(actionRunner, actorIndex, targetIndex, actionData, 1);
    void* actionResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!actionResult) return 0;
    int hasMessage = 0;
    if (IsEnraged_ov024_021e05e4((struct Struct_ov024_021e04e0*)target)) {
        int var4 = (targetIndex >= 0 && targetIndex <= 3);
        if (!var4) {
            SetEnemyRageSubsided_020488cc((unsigned char*)target, 1);
        }
        ClearRage_02088e64((unsigned char*)target->currentStats_);
        AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0x164);
        hasMessage = 1;
        if (IsInParty_02086ef0((struct Party_02048150*)GetParty_02010828(GameState::GetInstance()), actorIndex) && actionData->id_4_0_ == 0xc6) {
            IncrementQuestBattleCounter_ov000_0215a8d4((unsigned char*)actionRunner->pBattle_10_, hasMessage);
        }
    }
    if (resultFlags != 0) {
        if (!hasMessage) {
            AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, 0);
        }
        hasMessage = 1;
    }
    if (!hasMessage) {
        AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actionResult, (unsigned short)actionData->thirdMessageId_26_4_);
    }
    struct Struct_ov024_021e07b0_2* targetFlags = (struct Struct_ov024_021e07b0_2*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, actionResult, target, 0, resultFlags, targetFlags->isCriticalHit_0_7_ != 0);
    return actionResult;
}
