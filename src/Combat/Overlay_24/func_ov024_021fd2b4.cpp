#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void AppendStatusChanceEffect_ov024_021fd088(void* tacticAI, float statusChance, int statusEffect);
struct Struct_ov024_021fd1bc;
extern "C" void SetStatusTacticOption_ov024_021fe6b4(struct Struct_ov024_021fd1bc* tacticAI, int statusOption);

struct Struct_ov024_021fd2b4 { unsigned int unknown_0_0_ : 7; unsigned int minHitChance_0_7_ : 7; };
struct Struct_ov024_021fd2b4_2 { char unknown_0_[0x14]; struct Struct_ov024_021fd2b4 hitChances_14_; char unknown_18_[0x1a]; short stages_32_; };

struct Struct_ov024_021fd2b4_3 {
	char unknown_0_[0x64c];
	struct Struct_ov024_021fd2b4_2* pActionData_64c_;
	char unknown_650_[0x668 - 0x64c - 4];
	GameObject* pTarget_668_;
};

// USA: EvaluateAttackDownAddedEffect_ov024_021fd2b4
extern "C" ARM void EvaluateAttackDownAddedEffect_ov024_021fd2b4(struct Struct_ov024_021fd2b4_3* tacticAI) {
	struct ModifiableCombatStats* stats = tacticAI->pTarget_668_->currentStats_;
	if (stats->attackBuff <= -2) return;
	short stages;
	unsigned char attackDownSusceptibility = *(unsigned char*)((char*)stats + 0x4f);
	if (attackDownSusceptibility == 0) return;
	struct Struct_ov024_021fd2b4_2* actionData = tacticAI->pActionData_64c_;
	stages = actionData->stages_32_;
	float minHitChance = (float)actionData->hitChances_14_.minHitChance_0_7_;
	float statusChance = minHitChance * ((float)attackDownSusceptibility / 100.0f);
	if (statusChance > 100.0f) statusChance = 100.0f;
	if (stages >= 0) return;
	SetStatusTacticOption_ov024_021fe6b4((struct Struct_ov024_021fd1bc*)tacticAI, 0xd);
	AppendStatusChanceEffect_ov024_021fd088(tacticAI, statusChance, 0x11);
}
