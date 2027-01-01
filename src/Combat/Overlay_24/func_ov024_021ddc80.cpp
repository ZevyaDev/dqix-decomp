#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CanBeParalysed_0208824c(unsigned char* stats);
extern "C" void SetParalysis_0208826c(unsigned char* stats);
struct Struct_ov024_021ddc80_4;
extern "C" int SelectParalysisMessage_ov024_021e9464(struct Struct_ov024_021ddc80_4* actionRunner, int targetIndex, int isApplied);
struct Struct_ov024_021da670_6;
extern "C" int HasTension_ov024_021da998(struct Struct_ov024_021da670_6* combatant);
extern "C" int CanPlayStatusDamageAnimation_ov024_021eb4b0(int actionRunner, int statusFlags, int statusBit);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
struct Struct_ov024_021ddc80_5;
extern "C" void* AddTensionLostResult_ov024_021e8cfc(struct Struct_ov024_021ddc80_5* actionRunner, void* combatant, int flagIndex, int addRemovedMessage);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021ddc80_6 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021ddc80 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; int successCount_14_; };
struct Struct_ov024_021ddc80_2 { int unknown_0_; unsigned int id_4_0_ : 12; unsigned int unknown_5_4_ : 20; };
struct Struct_ov024_021ddc80_3 { char unknown_0_[0x14]; int statusFlags_14_; };

// USA: ApplyParalysisEffect_ov024_021ddc80
extern "C" ARM void* ApplyParalysisEffect_ov024_021ddc80(struct Struct_ov024_021ddc80* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021ddc80_2* actionData, int amount, int damageFlags, unsigned char isHit) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	int isApplied = 0;
	int isApplicable = CanBeParalysed_0208824c((unsigned char*)target->currentStats_);
	if (isApplicable != 0 && isHit != 0) {
		isApplied = 1;
	}
	unsigned short messageId = SelectParalysisMessage_ov024_021e9464((struct Struct_ov024_021ddc80_4*)actionRunner, targetIndex, isApplied);
	if (actionData->id_4_0_ == 0x393) {
		messageId = 0;
	}
	int hasTension = HasTension_ov024_021da998((struct Struct_ov024_021da670_6*)target);
	union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } resultFlags;
	resultFlags.unknown_0_ = 0;
	resultFlags.unknown_4_ = 0;
	if (isApplied) {
		if (CanPlayStatusDamageAnimation_ov024_021eb4b0((int)actionRunner, ((struct Struct_ov024_021ddc80_3*)target->currentStats_)->statusFlags_14_, 8)) {
			SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x2b);
		}
		SetParalysis_0208826c((unsigned char*)target->currentStats_);
		SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x18);
		actionRunner->successCount_14_++;
		if (hasTension) {
			AddTensionLostResult_ov024_021e8cfc((struct Struct_ov024_021ddc80_5*)actionRunner, target, 0, 0);
		}
	}
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
	if (messageId != 0) {
		AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	}
	struct Struct_ov024_021ddc80_6* targetFlags = (struct Struct_ov024_021ddc80_6*)((char*)actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, resultFlags.unknown1_0_, targetFlags->isCriticalHit_0_7_ != 0);
	return result;
}
