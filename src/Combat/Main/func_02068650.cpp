#include <globaldefs.h>
#include "GameState/GameState.h"
extern "C" void* GetParty_02010828(GameState*);

// USA: ChooseSoloTagBranch_02068650
extern "C" ARM int ChooseSoloTagBranch_02068650(GameState* gameState, void* window) {
    signed char memberCount = *(signed char*)((char*)window + 0x30);
    if (memberCount < 0) {
        memberCount = *(signed char*)((char*)GetParty_02010828(gameState) + 0xf7c);
    }
    return memberCount != 1;
}
