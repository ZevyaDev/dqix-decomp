#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Party_02048150;
extern "C" int IsInParty_02086ef0(Party_02048150* party, int objectIndex);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void IncrementQuestBattleCounter_ov000_0215a8d4(unsigned char* battle, int counterIndex);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021dc0b8_3 {
	unsigned int firstMessageId_0_0_ : 10;
	unsigned int secondMessageId_1_2_ : 10;
	unsigned int thirdMessageId_2_4_ : 10;
	unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021dc0b8_4 {
	char unknown_0_[4];
	unsigned int id_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
	char unknown_8_[0x20 - 0x8];
	struct Struct_ov024_021dc0b8_3 messageIds_20_;
	struct Struct_ov024_021dc0b8_3 resultMessageIds_24_;
	char unknown_28_[0x32 - 0x28];
	short inactiveCause_32_;
};

struct Struct_ov024_021dc0b8 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dc0b8_2 { char unknown_0_[0xc]; char* pTarget_c_; void* pBattle_10_; int successCount_14_; };

extern "C" unsigned long long ApplyActionAddedEffect_ov024_021e4b14(struct Struct_ov024_021dc0b8_2* actionRunner, int attackerIndex, int targetIndex, struct Struct_ov024_021dc0b8_4* actionData, int amount);
extern "C" unsigned short SelectInactiveMessage_ov024_021e9018(struct Struct_ov024_021dc0b8_2* actionRunner, int combatantIndex, int inactiveCause, int isTurnLost);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);

// USA: ApplyInactiveEffect_ov024_021dc0b8
extern "C" ARM void* ApplyInactiveEffect_ov024_021dc0b8(struct Struct_ov024_021dc0b8_2* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dc0b8_4* actionData, int amount, int damageFlags, unsigned char isHit) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	unsigned short messageId = 0;
	unsigned long long resultFlags = 0;
	int isCriticalHit = ((struct Struct_ov024_021dc0b8*)(actionRunner->pTarget_c_ + 0x1c))->isCriticalHit_0_7_ != 0;
	int isApplied = 0;
	if (isHit != 0) {
		resultFlags = ApplyActionAddedEffect_ov024_021e4b14(actionRunner, actorIndex, targetIndex, actionData, 1);
		if (resultFlags != 0) {
			messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
			void* party = GetParty_02010828(GameState::GetInstance());
			if (isCriticalHit && IsInParty_02086ef0((Party_02048150*)party, actorIndex) && actionData->id_4_0_ == 0xa9) {
				IncrementQuestBattleCounter_ov000_0215a8d4((unsigned char*)actionRunner->pBattle_10_, 5);
			}
			actionRunner->successCount_14_++;
			isApplied = 1;
		}
	}
	if (!isApplied) {
		messageId = SelectInactiveMessage_ov024_021e9018(actionRunner, targetIndex, actionData->inactiveCause_32_, 0);
		if (messageId == 0) {
			messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
		}
	}
	if (actionData->id_4_0_ == 0x20f) messageId = 0;
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	struct Struct_ov024_021dc0b8* targetFlags = (struct Struct_ov024_021dc0b8*)(actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, resultFlags, targetFlags->isCriticalHit_0_7_ != 0);
	return result;
}
