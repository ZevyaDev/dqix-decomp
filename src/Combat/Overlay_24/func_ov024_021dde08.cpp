#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_02087f24;
struct Struct_02087f78;
extern "C" int CanChangeEvasionBuff_02087f24(struct Struct_02087f24* stats, int isLowering);
extern "C" int ChangeEvasionBuff_02087f78(struct Struct_02087f78* stats, int stages);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021dde08_2 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};
struct Struct_ov024_021dde08_3 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dde08_4 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; };
struct Struct_ov024_021dde08 {
    char unknown_0_[0x20];
    struct Struct_ov024_021dde08_2 messageIds_20_;
    struct Struct_ov024_021dde08_2 resultMessageIds_24_;
    char unknown_28_[0x30 - 0x28];
    short stages_30_;
};

// USA: ApplyEvasionBuffEffect_ov024_021dde08
extern "C" ARM void* ApplyEvasionBuffEffect_ov024_021dde08(struct Struct_ov024_021dde08_4* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dde08* actionData, int amount, int arg5, unsigned char arg6) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	int var1 = 0;
	if (arg6 != 0) {
		int stages = actionData->stages_30_;
		if (stages < -2) stages = -2;
		if (stages > 2) stages = 2;
		int var3 = 0;
		if (stages < 0) var3 = 1;
		if (CanChangeEvasionBuff_02087f24((struct Struct_02087f24*)target->currentStats_, (unsigned char)var3)) {
			ChangeEvasionBuff_02087f78((struct Struct_02087f78*)target->currentStats_, (signed char)stages);
			var1 = 1;
		}
	}
	unsigned short messageId = 0;
	if (var1 != 0) {
		messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
	} else {
		messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
	}
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	struct Struct_ov024_021dde08_3* targetFlags = (struct Struct_ov024_021dde08_3*)((char*)actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, 0, 0, targetFlags->isCriticalHit_0_7_ != 0);
	return result;
}
