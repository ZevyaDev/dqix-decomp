#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(int battle, short* indices, int maxCount, int filterFlags);
extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
extern "C" int PickRandomTarget_ov024_021ed890(struct Random** targetSelector, int* count, short* targetIndices);

extern unsigned short gInitialEnemyCombatantIndices_ov024_021fedbc;

struct Struct_ov024_021f6500 { int pBattle_0_; };

// USA: PickRandomUncoveredHootinghamGore_ov024_021f6500
extern "C" ARM int PickRandomUncoveredHootinghamGore_ov024_021f6500(struct Struct_ov024_021f6500* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
	short enemyIndices[8];
	unsigned short* destination = (unsigned short*)enemyIndices;
	unsigned short* source = &gInitialEnemyCombatantIndices_ov024_021fedbc;
	int remaining = 8;
	do {
		unsigned short* slot = destination++;
		*slot = *source++;
	} while (--remaining);

	int enemyCount = CollectEnemyCombatantIndices_ov000_0215eb1c(targetSelector->pBattle_0_, enemyIndices, 8, 1);
	if (enemyCount <= 0) return 0;

	*count = 0;
	for (int i = 0; i < enemyCount; i++) {
		GameObject* enemy = GetEnemyByID_ov000_021536f8(targetSelector->pBattle_0_, enemyIndices[i]);
		if (!enemy) continue;
		if (enemy->obj3D_.unknown_2_ != 0x13a) continue;
		if (*(short*)((char*)enemy->currentStats_ + 0x2c) > 0) continue;
		targetIndices[*count] = enemyIndices[i];
		*count = *count + 1;
	}

	if (*count <= 0) return 0;
	PickRandomTarget_ov024_021ed890((struct Random**)targetSelector, count, targetIndices);
	return 1;
}
