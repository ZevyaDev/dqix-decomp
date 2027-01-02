#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int TryEnrageEnemy_ov024_021eb08c(void* actionRunner, int actorIndex, int enemyIndex, int rageTrigger);
extern "C" void QueueRageAction_ov000_0215a908(void* battle, int enemyIndex);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021e0b48 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021e0b48_2 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; };

// USA: ApplyEnrageEffect_ov024_021e0b48
extern "C" ARM void* ApplyEnrageEffect_ov024_021e0b48(struct Struct_ov024_021e0b48_2* actionRunner, int actorIndex, int targetIndex) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	if (TryEnrageEnemy_ov024_021eb08c(actionRunner, actorIndex, targetIndex, 0x11) != 0) {
		QueueRageAction_ov000_0215a908(actionRunner->pBattle_10_, targetIndex);
	}
	void* actionResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!actionResult) return 0;
	struct Struct_ov024_021e0b48* targetFlags = (struct Struct_ov024_021e0b48*)((char*)actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, actionResult, target, 0, 0, 0, targetFlags->isCriticalHit_0_7_ != 0);
	return actionResult;
}
