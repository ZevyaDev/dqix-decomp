#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState* gameState);

// USA: AddPartyGold_0207d2c4
extern "C" ARM int AddPartyGold_0207d2c4(int itemContext, int goldAmount) {
    if (goldAmount < 0) {
        return 0;
    }
    GameState* gameState = GameState::GetInstance();
    char* party = (char*)GetParty_02010828(gameState);
    unsigned int goldLimit = 0x98967f;
    if (goldLimit - goldAmount >= *(unsigned int*)(party + 0xf6c)) {
        *(unsigned int*)(party + 0xf6c) += goldAmount;
    } else {
        *(unsigned int*)(party + 0xf6c) = goldLimit;
    }
    return 1;
}
