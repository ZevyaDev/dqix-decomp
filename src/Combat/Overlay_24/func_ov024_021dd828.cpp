#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CanBeConfused_020883ac(unsigned char* stats);
struct Struct_ov024_021dd828;
extern "C" int SelectConfusionMessage_ov024_021e9320(struct Struct_ov024_021dd828* actionRunner, int targetIndex, int isApplied);
extern "C" int CanPlayStatusDamageAnimation_ov024_021eb4b0(int actionRunner, int statusFlags, int statusBit);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
extern "C" void SetConfusion_020883cc(unsigned char* stats);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearMessageOfAvoidedEffect_ov024_021e8bf0(void* actionRunner, void* target, unsigned short* messageId);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021dd828_2 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dd828_3 { char unknown_0_[0x14]; int statusFlags_14_; };
struct Struct_ov024_021dd828_4 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; int successCount_14_; char unknown_18_[0x75 - 0x18]; unsigned char isEffectApplied_75_; };

// USA: ApplyConfusionEffect_ov024_021dd828
extern "C" ARM void* ApplyConfusionEffect_ov024_021dd828(struct Struct_ov024_021dd828_4* actionRunner, int actorIndex, int targetIndex, int actionData, int amount, int damageFlags, unsigned char isHit) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	int isApplied = 0;
	if (CanBeConfused_020883ac((unsigned char*)target->currentStats_) && isHit) {
		isApplied = 1;
	} else {
		actionRunner->isEffectApplied_75_ = 0;
	}
	unsigned short messageId = SelectConfusionMessage_ov024_021e9320((struct Struct_ov024_021dd828*)actionRunner, targetIndex, isApplied);
	union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } resultFlags;
	resultFlags.unknown_0_ = 0;
	resultFlags.unknown_4_ = 0;
	if (isApplied) {
		if (CanPlayStatusDamageAnimation_ov024_021eb4b0((int)actionRunner, ((struct Struct_ov024_021dd828_3*)target->currentStats_)->statusFlags_14_, 0x20)) {
			SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x2b);
		}
		SetConfusion_020883cc((unsigned char*)target->currentStats_);
		SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x17);
		actionRunner->successCount_14_++;
	}
	void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!result) return 0;
	ClearMessageOfAvoidedEffect_ov024_021e8bf0(actionRunner, actionRunner->pTarget_c_, &messageId);
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
	struct Struct_ov024_021dd828_2* targetFlags = (struct Struct_ov024_021dd828_2*)((char*)actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, resultFlags.unknown1_0_, targetFlags->isCriticalHit_0_7_ != 0);
	return result;
}
