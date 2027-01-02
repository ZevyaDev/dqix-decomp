#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_02087c30;
extern "C" int CanChangeMagicalMendingBuff_02087c30(Struct_02087c30* stats, unsigned char isLowering);
struct Struct_02087c84;
extern "C" int ChangeMagicalMendingBuff_02087c84(struct Struct_02087c84* stats, int stages);
void UpdateCombatantMagicalMending(int unused, int combatantId);
struct Struct_ov024_021dee84_4;
extern "C" unsigned short SelectMagicalMendingBuffMessage_ov024_021e9990(Struct_ov024_021dee84_4* actionRunner, int targetIndex, int actionData, unsigned char isLowering, signed char buff);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021dee84_5 {
	unsigned int unknown_0_0_ : 10;
	unsigned int secondMessageId_1_2_ : 10;
	unsigned int thirdMessageId_2_4_ : 10;
	unsigned int unknown_3_6_ : 2;
};
struct Struct_ov024_021dee84 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dee84_2 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; int successCount_14_; };
struct Struct_ov024_021dee84_3 { char unknown_0_[0x24]; struct Struct_ov024_021dee84_5 resultMessageIds_24_; char unknown_28_[0x8]; short stages_30_; };

// USA: ApplyMagicalMendingBuffEffect_ov024_021dee84
extern "C" ARM void* ApplyMagicalMendingBuffEffect_ov024_021dee84(struct Struct_ov024_021dee84_2* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dee84_3* actionData, int amount, int arg5, unsigned char arg6) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	int var1 = 0;
	int buff = var1;
	int var3 = var1;
	if (arg6) {
		int stages = actionData->stages_30_;
		if (stages < -2) stages = -2;
		if (stages > 2) stages = 2;
		if (stages < 0) var3 = 1;
		if (CanChangeMagicalMendingBuff_02087c30((struct Struct_02087c30*)target->currentStats_, var3)) {
			buff = ChangeMagicalMendingBuff_02087c84((struct Struct_02087c84*)target->currentStats_, (signed char)stages);
			UpdateCombatantMagicalMending((int)actionRunner->pBattle_10_, targetIndex);
			actionRunner->successCount_14_++;
			var1 = 1;
		}
	}
	unsigned short messageId = 0;
	if (var1) {
		messageId = SelectMagicalMendingBuffMessage_ov024_021e9990((struct Struct_ov024_021dee84_4*)actionRunner, targetIndex, (int)actionData, (unsigned char)var3, buff);
	} else {
		messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
	}
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	struct Struct_ov024_021dee84* targetFlags = (struct Struct_ov024_021dee84*)((char*)actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, 0, 0, targetFlags->isCriticalHit_0_7_ != 0);
	return result;
}
