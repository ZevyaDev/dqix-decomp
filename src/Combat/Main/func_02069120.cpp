#include <globaldefs.h>
#include "GameState/GameState.h"

static inline BaseCombatStats* inline_02069120(GameObject* arg0) {
    return arg0->baseStats_;
}

// USA: ApplyHeroTag_02069120
extern "C" ARM void ApplyHeroTag_02069120(void* tag, int* dst) {
    GameState* gameState = GameState::GetInstance();
    GameObject* firstPartyMember = gameState->GetPartyMemberByIndex(0);
    if (firstPartyMember == NULL) {
        return;
    }
    BaseCombatStats* baseStats = inline_02069120(firstPartyMember);
    *dst += sprintf((char*)(*dst), baseStats->unk);
}
