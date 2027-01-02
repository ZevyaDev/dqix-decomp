#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

struct Struct_ov024_021d9654 { struct Random* pBattle_0_; };

// USA: CalculateFullAttackStatDamage_ov024_021d9654
extern "C" ARM int CalculateFullAttackStatDamage_ov024_021d9654(struct Struct_ov024_021d9654* damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
	GameState* gameState = GameState::GetInstance();
	GameObject* actor = gameState->GetCombatantByIndex(actorIndex);
	if (!actor) return baseDamage;
	struct Random* random = damageState->pBattle_0_;
	if (NextRandomMax(random, 2) > 0) return 0;
	unsigned short attack = actor->baseStats_->primaryStats.attack;
	float multiplier = NextRandomFloatBetween(random, 0.95f, 1.05f);
	return (int)((float)attack * multiplier);
}
