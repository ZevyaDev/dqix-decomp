#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_ov024_021da670_6;
extern "C" int HasTension_ov024_021da998(struct Struct_ov024_021da670_6* combatant);
struct Struct_ov024_021dd028_5;
extern "C" int HasSuperHighTension_ov024_021dd260(struct Struct_ov024_021dd028_5* combatant);
extern "C" void LowerTensionStage_02087704(void* stats);
extern "C" void SetActionResultFlag_ov000_02159eac(void* battle, void* flags, int flagIndex);
struct ActionRunner_ov024_021e2bd0;
extern "C" void* AddExtraTargetResult_ov024_021e8ca0(struct ActionRunner_ov024_021e2bd0* actionRunner, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, unsigned long long flags, int isCriticalHit);

struct Struct_ov024_021e373c { char unknown_0_[0x10]; void* pBattle_10_; };

// USA: ApplyLowerTensionStatus_ov024_021e373c
extern "C" ARM unsigned long long ApplyLowerTensionStatus_ov024_021e373c(struct Struct_ov024_021e373c* actionRunner, int attackerIndex, int targetIndex, int actionData, int amount) {
	if (amount <= 0) return 0;
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	if (!HasTension_ov024_021da998((struct Struct_ov024_021da670_6*)target) && !HasSuperHighTension_ov024_021dd260((struct Struct_ov024_021dd028_5*)target)) return 0;
	LowerTensionStage_02087704(target->currentStats_);
	int messageId = 0;
	int var2 = ((unsigned char*)target->currentStats_)[0x24];
	switch (var2) {
	case 0: messageId = 0x17f; break;
	case 1: messageId = 0x180; break;
	case 2: messageId = 0x181; break;
	case 3: messageId = 0x259; break;
	}
	union { struct { int unknown_0_; int unknown_4_; }; unsigned long long unknown1_0_; } resultFlags;
	resultFlags.unknown_0_ = 0;
	resultFlags.unknown_4_ = 0;
	SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 0x1d);
	if (var2 == 3) {
		SetActionResultFlag_ov000_02159eac(actionRunner->pBattle_10_, &resultFlags, 8);
	}
	void* extraResult = AddExtraTargetResult_ov024_021e8ca0((struct ActionRunner_ov024_021e2bd0*)actionRunner, messageId);
	if (extraResult) {
		SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, extraResult, target, 0, resultFlags.unknown1_0_, 0);
	}
	return resultFlags.unknown1_0_;
}
