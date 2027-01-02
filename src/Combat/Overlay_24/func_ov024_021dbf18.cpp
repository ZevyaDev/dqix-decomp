#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_ov024_021dbf18 {
	unsigned int unknown_0_0_ : 10;
	unsigned int secondMessageId_1_2_ : 10;
	unsigned int thirdMessageId_2_4_ : 10;
	unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021dbf18_2 { unsigned char unknown_0_0_ : 7; unsigned char unknown_0_7_ : 1; };
struct Struct_ov024_021dbf18_3 { char unknown_0_[0x1c]; struct Struct_ov024_021dbf18_2 unknown_1c_; };
struct Struct_ov024_021dbf18_4 { char unknown_0_[0xc]; struct Struct_ov024_021dbf18_3* pTarget_c_; void* pBattle_10_; int successCount_14_; };
struct Struct_ov024_021dbf18_5 { char unknown_0_[0x20]; struct Struct_ov024_021dbf18 unknown_20_; struct Struct_ov024_021dbf18 resultMessageIds_24_; };
struct Struct_ov024_021dbf18_6 { char unknown_0_[0x3b]; unsigned char unknown_3b_0_ : 1; unsigned char unknown_3b_1_ : 7; };

extern "C" unsigned long long ApplyActionAddedEffect_ov024_021e4b14(struct Struct_ov024_021dbf18_4* actionRunner, int attackerIndex, int targetIndex, struct Struct_ov024_021dbf18_5* actionData, int amount);
extern "C" int IsAsleep_020882f8(unsigned char* currentStats);
extern "C" void ClearSleep_02088390(void* stats);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
extern "C" int IsActionResultFlagSet_ov000_02159f18(void* battle, unsigned long long flags, int flagIndex);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

// USA: ApplyWakeUpEffect_ov024_021dbf18
extern "C" ARM void* ApplyWakeUpEffect_ov024_021dbf18(struct Struct_ov024_021dbf18_4* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dbf18_5* actionData, int amount, int arg5, unsigned char arg6) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	int messageId = 0;
	int var2 = 0;
	unsigned long long var3 = 0;
	if (arg6) {
		var3 = ApplyActionAddedEffect_ov024_021e4b14(actionRunner, actorIndex, targetIndex, actionData, 1);
		if (IsAsleep_020882f8((unsigned char*)target->currentStats_)) {
			messageId = 0x40;
			ClearSleep_02088390(target->currentStats_);
			if (var3 == 0) {
				SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &var3, 0x10);
			}
			((struct Struct_ov024_021dbf18_6*)target->currentStats_)->unknown_3b_0_ = 1;
			var2 = 1;
			actionRunner->successCount_14_++;
		}
	}
	if (IsActionResultFlagSet_ov000_02159f18(actionRunner->pBattle_10_, var3, 0x19)) {
		if (!var2) {
			actionRunner->successCount_14_++;
			var2 = 1;
		}
		messageId = 0x173;
	}
	if (!var2) {
		messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
	}
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, var3, actionRunner->pTarget_c_->unknown_1c_.unknown_0_7_ != 0);
	return result;
}
