#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CanBeSpellcastingBlocked_02088890(unsigned char* stats);
struct Struct_ov024_021dced0_2;
extern "C" int IsSpellcastingBlocked_ov024_021dd010(struct Struct_ov024_021dced0_2* combatant);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void SetSpellcastingBlock_020888a4(unsigned char* stats);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021dced0_3 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};
struct Struct_ov024_021dced0_4 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dced0_5 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; char unknown_14_[0x75 - 0x14]; unsigned char isEffectApplied_75_; };
struct Struct_ov024_021dced0 { char unknown_0_[0x20]; struct Struct_ov024_021dced0_3 messageIds_20_; struct Struct_ov024_021dced0_3 resultMessageIds_24_; };

// USA: ApplySpellcastingBlockedEffect_ov024_021dced0
extern "C" ARM void* ApplySpellcastingBlockedEffect_ov024_021dced0(struct Struct_ov024_021dced0_5* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dced0* actionData, int amount, int arg5, unsigned char arg6) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	unsigned short messageId = 0;
	if (CanBeSpellcastingBlocked_02088890((unsigned char*)target->currentStats_) && arg6) {
		if (IsSpellcastingBlocked_ov024_021dd010((struct Struct_ov024_021dced0_2*)target)) {
			messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, 0x19, 0x1a);
		} else {
			messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
		}
		SetSpellcastingBlock_020888a4((unsigned char*)target->currentStats_);
	} else {
		messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
		actionRunner->isEffectApplied_75_ = 0;
	}
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	struct Struct_ov024_021dced0_4* targetFlags = (struct Struct_ov024_021dced0_4*)((char*)actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, 0, 0, targetFlags->isCriticalHit_0_7_ != 0);
	return result;
}
