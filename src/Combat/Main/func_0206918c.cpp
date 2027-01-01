#include <globaldefs.h>
#include "GameState/GameState.h"

static inline BaseCombatStats* inline_02069120(GameObject* arg0) {
    return arg0->baseStats_;
}

// USA: ApplyAddresseeTag_0206918c
extern "C" ARM void ApplyAddresseeTag_0206918c(void* tagText, int* output) {
    GameState* gameState = GameState::GetInstance();
    GameObject* protagonist = gameState->GetProtagonist();
    if (protagonist == NULL) {
        return;
    }
    BaseCombatStats* baseStats = inline_02069120(protagonist);
    *output += sprintf((char*)(*output), (const char*)baseStats);
}
