#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

extern "C" int TrySelectTacticOption_ov024_021fe698(void* tacticAI, int option);
extern "C" void EvaluateEnemyStatusAction_ov024_021fdf04(void* tacticAI, int statusEffect);
extern "C" void RankCandidateAction_ov024_021f9874(void* tacticAI, void* effects, int targetGroup, int targetIndex);

struct Struct_ov024_021fbf18 {
	char unknown_0_[4];
	unsigned int id_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
};

struct Struct_ov024_021fbf18_2 {
	char unknown_0_[6];
	unsigned char tactic_6_;
	char unknown_7_[1];
	GameObject* pMember_8_;
	int estimatedAttackCount_c_;
	char unknown_10_[0x64c - 0x10];
	struct Struct_ov024_021fbf18* pActionData_64c_;
};

// USA: EvaluateInactiveStatusAction_ov024_021fbf18
extern "C" ARM void EvaluateInactiveStatusAction_ov024_021fbf18(struct Struct_ov024_021fbf18_2* tacticAI) {
	unsigned int actionId = tacticAI->pActionData_64c_->id_4_0_;
	if (actionId == 0x1fc || actionId == 0x20f) {
		int isAllowed = 0;
		if (tacticAI->tactic_6_ == 2) isAllowed = 1;
		if (tacticAI->tactic_6_ == 0) return;
		if (tacticAI->estimatedAttackCount_c_ >= 3) isAllowed = 1;
		if (!isAllowed) return;
		if (!TrySelectTacticOption_ov024_021fe698(tacticAI, 0x12)) return;
		if (((unsigned char*)tacticAI->pMember_8_->currentStats_)[0x24] >= 3) return;
		char effects[0xc8];
		memset(effects, 0, 0xc8);
		*(float*)(effects + 0xc4) = 1000.0f;
		RankCandidateAction_ov024_021f9874(tacticAI, effects, 0, 0);
	} else {
		if (TrySelectTacticOption_ov024_021fe698(tacticAI, 1)) {
			EvaluateEnemyStatusAction_ov024_021fdf04(tacticAI, 8);
		}
	}
}
