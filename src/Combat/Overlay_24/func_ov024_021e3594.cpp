#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"
#include "Util/Random.h"

struct Struct_ov024_021e3594 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021e3594_2 { char unknown_0_[0x1c]; struct Struct_ov024_021e3594 flags_1c_; };
struct Struct_ov024_021e3594_3 { char unknown_0_[0xc]; struct Struct_ov024_021e3594_2* pTarget_c_; void* pBattle_10_; };
struct Struct_ov024_021e3594_4 {
	char unknown_0_[4];
	unsigned int id_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
	char unknown_8_[0x32 - 8];
	short stages_32_;
};
struct Struct_ov024_021e3594_5 { char unknown_0_[0x50]; unsigned char defenseDownSusceptibility_50_; };

struct Struct_02087860;
extern "C" int CanChangeDefenseBuff_02087860(Struct_02087860* stats, unsigned char isLowering);
struct Struct_020878b4;
extern "C" int ChangeDefenseBuff_020878b4(struct Struct_020878b4* stats, int stages);
void UpdateCombatantDefense(int unused, int combatantId);
extern "C" int SelectDefenseBuffMessage_ov024_021e95d4(struct Struct_ov024_021e3594_3* actionRunner, int targetIndex, struct Struct_ov024_021e3594_4* actionData, unsigned char isLowering, signed char buff, unsigned char isDefenseChanged, unsigned char isHit);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
struct ActionRunner_ov024_021e2bd0;
extern "C" void* AddExtraTargetResult_ov024_021e8ca0(struct ActionRunner_ov024_021e2bd0* actionRunner, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

// USA: ApplyDefenseBuffStatus_ov024_021e3594
extern "C" ARM unsigned long long ApplyDefenseBuffStatus_ov024_021e3594(struct Struct_ov024_021e3594_3* actionRunner, int attackerIndex, int targetIndex, struct Struct_ov024_021e3594_4* actionData, int amount) {
	if (amount <= 0) return 0;
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	int roll = NextRandomMax((struct Random*)actionRunner->pBattle_10_, 100);
	int stages = actionData->stages_32_;
	if (stages < -2) stages = -2;
	if (stages > 2) stages = 2;
	int isLowering = 0;
	if (stages < 0) {
		if (actionData->id_4_0_ != 0xad) {
			unsigned char defenseDownSusceptibility = ((struct Struct_ov024_021e3594_5*)target->currentStats_)->defenseDownSusceptibility_50_;
			if (defenseDownSusceptibility == 0) return 0;
			if (!actionRunner->pTarget_c_->flags_1c_.isCriticalHit_0_7_) {
				float chance = defenseDownSusceptibility;
				if (roll >= defenseDownSusceptibility) return 0;
			}
		}
		isLowering = 1;
	}
	int isDefenseChanged = 0;
	int buff = 0;
	if (CanChangeDefenseBuff_02087860((struct Struct_02087860*)target->currentStats_, isLowering)) {
		buff = ChangeDefenseBuff_020878b4((struct Struct_020878b4*)target->currentStats_, (signed char)stages);
		UpdateCombatantDefense((int)actionRunner->pBattle_10_, targetIndex);
		isDefenseChanged = 1;
	}
	union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } resultFlags;
	resultFlags.unknown_0_ = 0;
	resultFlags.unknown_4_ = 0;
	if (isDefenseChanged) {
		int messageId = SelectDefenseBuffMessage_ov024_021e95d4(actionRunner, targetIndex, actionData, isLowering, buff, 1, 1);
		SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x1e);
		void* extraResult = AddExtraTargetResult_ov024_021e8ca0((struct ActionRunner_ov024_021e2bd0*)actionRunner, messageId);
		if (extraResult) {
			SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, extraResult, target, 0, 0, 0, 0);
		}
	}
	return resultFlags.unknown1_0_;
}
