#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" ARM void RequestPartyLineupScene_02012040(void* gameState) {
    GameState* gameStateView = static_cast<GameState*>(gameState);
    gameStateView->unk_397d[0x63d5 - 0x397d] = 1;
}
