#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_020885b4;
extern "C" int IsPoisoned_020885b4(struct Struct_020885b4* stats);
struct Struct_02088514;
extern "C" int IsEnvenomated_02088514(struct Struct_02088514* stats);
struct Struct_02088644;
extern "C" void ClearPoison_02088644(struct Struct_02088644* stats);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021dbc64_3 {
	unsigned int unknown_0_0_ : 10;
	unsigned int secondMessageId_1_2_ : 10;
	unsigned int thirdMessageId_2_4_ : 10;
	unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021dbc64_4 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dbc64_5 { char unknown_0_[0x1c]; struct Struct_ov024_021dbc64_4 flags_1c_; };
struct Struct_ov024_021dbc64 {
	char unknown_0_[0xc];
	struct Struct_ov024_021dbc64_5* pTarget_c_;
	void* pBattle_10_;
	int successCount_14_;
	char unknown_18_[0x75 - 0x18];
	unsigned char isEffectApplied_75_;
};
struct Struct_ov024_021dbc64_2 { char unknown_0_[0x24]; struct Struct_ov024_021dbc64_3 resultMessageIds_24_; };

// USA: ApplyCurePoisonEffect_ov024_021dbc64
extern "C" ARM void* ApplyCurePoisonEffect_ov024_021dbc64(struct Struct_ov024_021dbc64* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dbc64_2* actionData, int amount, int arg5, unsigned char arg6) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } var1;
	var1.unknown_0_ = 0;
	var1.unknown_4_ = 0;
	int messageId;
	if ((IsPoisoned_020885b4((struct Struct_020885b4*)target->currentStats_) || IsEnvenomated_02088514((struct Struct_02088514*)target->currentStats_)) && arg6 != 0) {
		messageId = 0x54;
		ClearPoison_02088644((struct Struct_02088644*)target->currentStats_);
		SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &var1, 0x11);
		actionRunner->successCount_14_++;
	} else {
		messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
		actionRunner->isEffectApplied_75_ = 0;
	}
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, var1.unknown1_0_, actionRunner->pTarget_c_->flags_1c_.isCriticalHit_0_7_ != 0);
	return result;
}
