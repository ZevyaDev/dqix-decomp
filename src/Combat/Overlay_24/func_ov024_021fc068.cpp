#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_02010088;
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" int IsDead_02010088(struct Struct_02010088* object);
struct ActionEffectList_ov024_021f6a1c;
extern "C" void AppendActionEffect_ov024_021f6a1c(struct ActionEffectList_ov024_021f6a1c* effects, void* effect);
extern "C" void RankCandidateAction_ov024_021f9874(void* tacticAI, void* effects, int targetGroup, int targetIndex);

struct Struct_ov024_021fc068_5 {
	unsigned short currHP_0_;
	char unknown_2_[0x14 - 0x2];
	unsigned int statusFlags_14_;
};

struct Struct_ov024_021fc068_6 {
	char unknown_0_[4];
	short objectIndex_4_;
	char unknown_6_[0x138 - 0x6];
	struct Struct_ov024_021fc068_5* pCurrentStats_138_;
};

struct Struct_ov024_021fc068_6* GetCombatantByID(int unused, int id);

struct Struct_ov024_021fc068_7 {
	char unknown_0_[4];
	unsigned int id_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
	unsigned int unknown_8_0_ : 8;
	unsigned int targetSide_9_0_ : 2;
	unsigned int unknown_9_2_ : 22;
	char unknown_c_[0x10 - 0xc];
	unsigned int flags_10_;
	unsigned int unknown_14_0_ : 28;
	unsigned int targetScope_17_4_ : 4;
};

struct Struct_ov024_021fc068 {
	char unknown_0_[0x8e18];
	unsigned char* pBattleSetup_8e18_;
};

struct Struct_ov024_021fc068_2 {
	struct Struct_ov024_021fc068* pBattle_0_;
	short memberIndex_4_;
	char unknown_6_[2];
	struct Struct_ov024_021fc068_6* pMember_8_;
	char unknown_c_[0x128 - 0xc];
	int lowestHPMemberIndex_128_;
	char unknown_12c_[0x64c - 0x12c];
	struct Struct_ov024_021fc068_7* pActionData_64c_;
};

struct Struct_ov024_021fc068_3 {
	float amount_0_;
	unsigned char unknown_4_;
	unsigned char isEnemyTarget_5_;
	unsigned char targetIndex_6_;
	unsigned char chance_7_;
	unsigned char kind_8_;
	char unknown_9_[3];
};

struct Struct_ov024_021fc068_4 {
	char unknown_0_[0xc4];
	float unknown_c4_;
};

// USA: EvaluateReviveAction_ov024_021fc068
extern "C" ARM void EvaluateReviveAction_ov024_021fc068(struct Struct_ov024_021fc068_2* tacticAI) {
	struct Struct_ov024_021fc068_6* member = tacticAI->pMember_8_;
	func_02053c6c((unsigned char*)member);
	GetActionTables_020797dc();
	struct Struct_ov024_021fc068_7* actionData = tacticAI->pActionData_64c_;
	if (actionData->targetSide_9_0_ == 1) return;
	GetCombatantByID((int)tacticAI->pBattle_0_, (short)tacticAI->lowestHPMemberIndex_128_);
	float reviveChance = 50.0f;
	if (actionData->id_4_0_ == 0x27) {
		reviveChance = 100.0f;
	} else if (actionData->id_4_0_ == 0x26 || actionData->id_4_0_ == 0x54) {
		reviveChance = 50.0f;
	}
	struct Struct_ov024_021fc068_4 effects;
	memset(&effects, 0, sizeof(effects));
	memset(&effects, 0, sizeof(effects));
	for (int i = 0; i < 4; i++) {
		if (!IsPartyMemberInBattle_020a35e0(tacticAI->pBattle_0_->pBattleSetup_8e18_, i)) continue;
		if (actionData->targetScope_17_4_ == 1 && i != tacticAI->memberIndex_4_) continue;
		struct Struct_ov024_021fc068_6* target = GetCombatantByID((int)tacticAI->pBattle_0_, (short)i);
		if (!target) continue;
		if (!IsDead_02010088((struct Struct_02010088*)target)) continue;
		if ((actionData->flags_10_ & 0x400) && (target->pCurrentStats_138_->statusFlags_14_ & 0x200)) continue;
		struct Struct_ov024_021fc068_3 effect;
		effect.amount_0_ = (float)(target->pCurrentStats_138_->currHP_0_ / 2);
		effect.isEnemyTarget_5_ = 0;
		effect.targetIndex_6_ = i;
		effect.chance_7_ = (int)reviveChance;
		effect.kind_8_ = 5;
		AppendActionEffect_ov024_021f6a1c((struct ActionEffectList_ov024_021f6a1c*)&effects, &effect);
		if (actionData->targetScope_17_4_ == 2 || actionData->targetScope_17_4_ == 1) {
			RankCandidateAction_ov024_021f9874(tacticAI, &effects, 0, (unsigned char)target->objectIndex_4_);
			memset(&effects, 0, sizeof(effects));
		}
	}
	if (actionData->targetScope_17_4_ == 4 || actionData->targetScope_17_4_ == 3) {
		GetCombatantByID((int)tacticAI->pBattle_0_, 0);
		int targetIndex = (unsigned char)member->objectIndex_4_;
		if (actionData->targetScope_17_4_ == 3) targetIndex = 0xff;
		RankCandidateAction_ov024_021f9874(tacticAI, &effects, 0, targetIndex);
	}
}
