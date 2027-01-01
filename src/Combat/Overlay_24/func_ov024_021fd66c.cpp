#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_021fa76c;
extern "C" int IsAbleToAct_ov024_021fa76c(struct Struct_021fa76c* combatant);
extern "C" int CanBeParalysed_0208824c(unsigned char* stats);
struct Struct_ov024_021da670_7;
extern "C" int IsParalysed_ov024_021da9b0(struct Struct_ov024_021da670_7* combatant);
extern "C" int HasEnemyTrait_ov000_02156068(void* battle, int combatantIndex, int kind, int traitType);
extern "C" void AppendStatusChanceEffect_ov024_021fd088(void* tacticAI, float statusChance, int statusEffect);
struct Struct_ov024_021fd1bc;
extern "C" void SetStatusTacticOption_ov024_021fe6b4(struct Struct_ov024_021fd1bc* tacticAI, int statusOption);

struct Struct_ov024_021fd66c_2 { unsigned int id_0_0_ : 12; };
struct Struct_ov024_021fd66c_3 { unsigned int unknown_0_0_ : 7; unsigned int minHitChance_0_7_ : 7; };
struct Struct_ov024_021fd66c_4 {
	char unknown_0_[4];
	struct Struct_ov024_021fd66c_2 idWord_4_;
	char unknown_8_[0x14 - 8];
	struct Struct_ov024_021fd66c_3 hitChances_14_;
};

struct Struct_ov024_021fd66c_5 {
	char unknown_0_[0xa];
	unsigned short unknown_a_0_ : 7;
	unsigned short unknown_a_7_ : 4;
	unsigned short unknown_b_3_ : 1;
	unsigned short isMetalMonster_b_4_ : 1;
	unsigned short unknown_b_5_ : 3;
};

struct Struct_ov024_021fd66c {
	void* pBattle_0_;
	char unknown_4_[0x2c - 4];
	unsigned char unknown_2c_;
	char unknown_2d_[0x64c - 0x2d];
	struct Struct_ov024_021fd66c_4* pActionData_64c_;
	char unknown_650_[0x668 - 0x650];
	GameObject* pTarget_668_;
};

// USA: EvaluateParalysisAddedEffect_ov024_021fd66c
extern "C" ARM void EvaluateParalysisAddedEffect_ov024_021fd66c(struct Struct_ov024_021fd66c* tacticAI) {
	GameObject* target = tacticAI->pTarget_668_;
	if (!IsAbleToAct_ov024_021fa76c((struct Struct_021fa76c*)target)) return;
	if (!CanBeParalysed_0208824c((unsigned char*)target->currentStats_)) return;
	if (IsParalysed_ov024_021da9b0((struct Struct_ov024_021da670_7*)target)) return;
	struct Struct_ov024_021fd66c_4* actionData = tacticAI->pActionData_64c_;
	float minHitChance = (float)actionData->hitChances_14_.minHitChance_0_7_;
	unsigned char paralysisSusceptibility = *(unsigned char*)((char*)target->currentStats_ + 0x4e);
	float statusChance = minHitChance * ((float)paralysisSusceptibility / 100.0f);
	unsigned int actionId = actionData->idWord_4_.id_0_0_;
	if (actionId == 0x58) {
		if (target->obj3D_.unknown_0_ & 0x400) {
			struct Struct_ov024_021fd66c_5* monsterData = *(struct Struct_ov024_021fd66c_5**)((char*)target + 0x144);
			if (monsterData != NULL && monsterData->isMetalMonster_b_4_) {
				tacticAI->unknown_2c_ = 1;
				statusChance = 50.0f;
			}
		}
	} else if (actionId == 0x52) {
		if (!HasEnemyTrait_ov000_02156068(tacticAI->pBattle_0_, target->obj3D_.unknown_4_, 9, 0)) return;
	}
	if (statusChance > 100.0f) statusChance = 100.0f;
	SetStatusTacticOption_ov024_021fe6b4((struct Struct_ov024_021fd1bc*)tacticAI, 1);
	AppendStatusChanceEffect_ov024_021fd088(tacticAI, statusChance, 3);
}
