#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern "C" int GetEnemyActionChoiceTiming_ov000_02159d94(void* battle, int enemyIndex);

struct Struct_ov024_021f66cc {
	char unknown_0_[0xc];
	unsigned short unknown_c_;
	unsigned short unknown_e_;
};

extern "C" struct Struct_ov024_021f66cc* FindActionData_02079e2c(char* actionTables, int actionId);

class Struct_ov024_021f66cc_2 {
public:
	void* pBattle_0_;
};

typedef int (Struct_ov024_021f66cc_2::*Type_02000c9c_16)(unsigned char id, struct Struct_ov024_021f66cc* move, int a3, int a4);

extern Type_02000c9c_16 gActionTargetSelectMethods_ov024_021ff790[];

// USA: SelectEnemyActionTargets_ov024_021f66cc
extern "C" ARM int SelectEnemyActionTargets_ov024_021f66cc(Struct_ov024_021f66cc_2* targetSelector, void* battle, int actionId, int actorIndex, int targetCount, int targetIndices) {
	targetSelector->pBattle_0_ = battle;
	GetEnemyByIndex_0200fea4(GameState::GetInstance(), actorIndex);
	struct Struct_ov024_021f66cc* actionData = FindActionData_02079e2c((char*)GetActionTables_020797dc(), (short)actionId);
	int methodIndex = 0;
	int actionChoiceTiming = GetEnemyActionChoiceTiming_ov000_02159d94(targetSelector->pBattle_0_, (short)actorIndex);
	switch (actionChoiceTiming) {
	case 1:
		methodIndex = actionData->unknown_c_;
		break;
	case 2:
		methodIndex = actionData->unknown_e_;
		break;
	}
	if (methodIndex >= 0xa1) {
		return (targetSelector->*gActionTargetSelectMethods_ov024_021ff790[0])(actorIndex, actionData, targetCount, targetIndices);
	}
	if (gActionTargetSelectMethods_ov024_021ff790[methodIndex] == 0) {
		return (targetSelector->*gActionTargetSelectMethods_ov024_021ff790[0])(actorIndex, actionData, targetCount, targetIndices);
	}
	return (targetSelector->*gActionTargetSelectMethods_ov024_021ff790[methodIndex])(actorIndex, actionData, targetCount, targetIndices);
}
