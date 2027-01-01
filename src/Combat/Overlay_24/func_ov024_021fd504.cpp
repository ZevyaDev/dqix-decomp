#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void AppendStatusChanceEffect_ov024_021fd088(void* tacticAI, float statusChance, int statusEffect);
extern "C" void AppendAllyStatusEffect_ov024_021fd104(void* tacticAI, int statusEffect);
struct Struct_ov024_021fd1bc;
extern "C" void SetStatusTacticOption_ov024_021fe6b4(struct Struct_ov024_021fd1bc* tacticAI, int statusOption);

struct Struct_ov024_021fd504 { unsigned int unknown_0_0_ : 7; unsigned int minHitChance_0_7_ : 7; };
struct Struct_ov024_021fd504_2 { char unknown_0_[0x14]; struct Struct_ov024_021fd504 hitChances_14_; char unknown_18_[0x1a]; short stages_32_; };

struct Struct_ov024_021fd504_3 {
	char unknown_0_[0x64c];
	struct Struct_ov024_021fd504_2* pActionData_64c_;
	char unknown_650_[0x661 - 0x64c - 4];
	unsigned char isEnemyTarget_661_;
	char unknown_662_[0x668 - 0x661 - 1];
	GameObject* pTarget_668_;
};

// USA: EvaluateDefenseDownAddedEffect_ov024_021fd504
extern "C" ARM void EvaluateDefenseDownAddedEffect_ov024_021fd504(struct Struct_ov024_021fd504_3* tacticAI) {
	struct ModifiableCombatStats* stats = tacticAI->pTarget_668_->currentStats_;
	if (stats->defenseBuff <= -2) return;
	unsigned char defenseDownSusceptibility = *(unsigned char*)((char*)stats + 0x50);
	if (defenseDownSusceptibility == 0) return;
	if (tacticAI->isEnemyTarget_661_) {
		struct Struct_ov024_021fd504_2* actionData = tacticAI->pActionData_64c_;
		float minHitChance = (float)actionData->hitChances_14_.minHitChance_0_7_;
		float statusChance = minHitChance * ((float)defenseDownSusceptibility / 100.0f);
		if (statusChance > 100.0f) statusChance = 100.0f;
		if (actionData->stages_32_ >= 0) return;
		SetStatusTacticOption_ov024_021fe6b4((struct Struct_ov024_021fd1bc*)tacticAI, 0xd);
		AppendStatusChanceEffect_ov024_021fd088(tacticAI, statusChance, 0x12);
	} else {
		AppendAllyStatusEffect_ov024_021fd104(tacticAI, 0x12);
	}
}
