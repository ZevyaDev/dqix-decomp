#include <globaldefs.h>
#include "GameState/GameState.h"

static inline BaseCombatStats* inline_02069120(GameObject* arg0) {
    return arg0->baseStats_;
}

// USA: ApplyLeaderTag_02069158
extern "C" ARM void ApplyLeaderTag_02069158(void* tag, int* dst) {
    GameState* gameState = GameState::GetInstance();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader == NULL) {
        return;
    }
    BaseCombatStats* baseStats = inline_02069120(currentLeader);
    *dst += sprintf((char*)(*dst), (const char*)baseStats);
}
