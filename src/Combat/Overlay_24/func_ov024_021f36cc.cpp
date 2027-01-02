#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "Util/Random.h"

extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(int battle, short* indices, int maxCount, int filterFlags);
extern "C" int IsAsleep_020882f8(unsigned char* currentStats);
struct Struct_ov024_021da670_7;
extern "C" int IsParalysed_ov024_021da9b0(struct Struct_ov024_021da670_7* combatant);
struct Struct_ov024_021de124;
extern "C" int IsConfused_ov024_021de25c(struct Struct_ov024_021de124* combatant);
struct Struct_ov024_021da670_8;
extern "C" int IsInactive_ov024_021da9c8(struct Struct_ov024_021da670_8* combatant);
struct Struct_ov024_021dd028_5;
extern "C" int HasSuperHighTension_ov024_021dd260(struct Struct_ov024_021dd028_5* combatant);
extern "C" int PickRandomTarget_ov024_021ed890(struct Random** targetSelector, int* count, short* targetIndices);

struct Struct_ov024_021fedec { short combatantIndices_0_[8]; };
extern struct Struct_ov024_021fedec gInitialEnemyCombatantIndices_ov024_021fedec;

// USA: PickRandomOtherEnemyTarget_ov024_021f36cc
extern "C" ARM int PickRandomOtherEnemyTarget_ov024_021f36cc(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
	struct Struct_ov024_021fedec enemyIndices = gInitialEnemyCombatantIndices_ov024_021fedec;

	int enemyCount = CollectEnemyCombatantIndices_ov000_0215eb1c(*targetSelector, enemyIndices.combatantIndices_0_, 8, 1);
	if (enemyCount <= 0) return 0;

	*count = 0;
	for (int i = 0; i < enemyCount; i++) {
		if (actorIndex == enemyIndices.combatantIndices_0_[i]) continue;
		GameObject* enemy = GetCombatantByID(*targetSelector, enemyIndices.combatantIndices_0_[i]);
		if (!enemy) continue;
		if (IsAsleep_020882f8((unsigned char*)enemy->currentStats_)) continue;
		if (IsParalysed_ov024_021da9b0((struct Struct_ov024_021da670_7*)enemy)) continue;
		if (IsConfused_ov024_021de25c((struct Struct_ov024_021de124*)enemy)) continue;
		if (IsInactive_ov024_021da9c8((struct Struct_ov024_021da670_8*)enemy)) continue;
		if (HasSuperHighTension_ov024_021dd260((struct Struct_ov024_021dd028_5*)enemy)) continue;
		int position = *count;
		*count = position + 1;
		targetIndices[position] = enemyIndices.combatantIndices_0_[i];
	}
	if (*count <= 0) return 0;
	PickRandomTarget_ov024_021ed890((struct Random**)targetSelector, count, targetIndices);
	return 1;
}
