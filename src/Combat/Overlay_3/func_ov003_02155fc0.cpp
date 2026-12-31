#include <globaldefs.h>
#include "GameState/GameState.h"


// USA: IsAbbeyMemberDead_ov003_02155fc0
extern "C" ARM int IsAbbeyMemberDead_ov003_02155fc0(void* abbey, int memberIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* member = gameState->GetPartyMemberByIndex(memberIndex);
    int isDead;
    if (member != NULL) {
        unsigned int* statusFlags = *(unsigned int**)((char*)member + 0x130);
        isDead = (*statusFlags & 1) != 0;
    } else {
        isDead = 0;
    }
    return isDead;
}
