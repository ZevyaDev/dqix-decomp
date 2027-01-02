#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

// USA: CalculateAttackStatDamage_ov024_021d8b68
extern "C" ARM int CalculateAttackStatDamage_ov024_021d8b68(struct Random** damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
    GameState* gameState = GameState::GetInstance();
    GameObject* actor = gameState->GetCombatantByIndex(actorIndex);
    if (!actor) return baseDamage;
    unsigned short attack = actor->baseStats_->primaryStats.attack;
    struct Random* battle = *damageState;
    float multiplier = NextRandomFloatBetween(battle, 0.85f, 0.95f);
    return (int)((float)attack * multiplier);
}
