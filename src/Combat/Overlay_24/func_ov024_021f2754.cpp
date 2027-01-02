#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
extern "C" float GetHPRatio_ov024_021db358(GameObject* combatant);
extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(int battle, short* indices, int maxCount, int filterFlags);
extern "C" int PickRandomTarget_ov024_021ed890(struct Random** targetSelector, int* count, short* targetIndices);

struct Struct_ov024_021f2754 { int pBattle_0_; };
struct Struct_ov024_021feccc { short combatantIndices_0_[8]; };
extern struct Struct_ov024_021feccc gInitialEnemyCombatantIndices_ov024_021feccc;

// USA: SelectWhippingBoyTarget_ov024_021f2754
extern "C" ARM int SelectWhippingBoyTarget_ov024_021f2754(struct Struct_ov024_021f2754* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
	GameObject* actor = GetEnemyByID_ov000_021536f8(targetSelector->pBattle_0_, actorIndex);
	if (!actor) return 0;
	if (GetHPRatio_ov024_021db358(actor) < 0.5f) return 0;
	struct Struct_ov024_021feccc enemyIndices = gInitialEnemyCombatantIndices_ov024_021feccc;
	int enemyCount = CollectEnemyCombatantIndices_ov000_0215eb1c(targetSelector->pBattle_0_, enemyIndices.combatantIndices_0_, 8, 1);
	if (enemyCount <= 0) return 0;
	*count = 0;
	for (int i = 0; i < enemyCount; i++) {
		if (actorIndex == enemyIndices.combatantIndices_0_[i]) continue;
		GameObject* enemy = GetCombatantByID(targetSelector->pBattle_0_, enemyIndices.combatantIndices_0_[i]);
		if (!enemy) continue;
		if (*(short*)((char*)enemy->currentStats_ + 0x2c) >= 0) continue;
		int position = *count;
		*count = position + 1;
		targetIndices[position] = enemyIndices.combatantIndices_0_[i];
	}
	if (*count <= 0) return 0;
	PickRandomTarget_ov024_021ed890((struct Random**)targetSelector, count, targetIndices);
	return 1;
}
