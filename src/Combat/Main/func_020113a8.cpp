#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" ARM void SetOpenedChestBit_020113a8(void* gameState, int floor, int chestIndex) {
    GameState* gameStateView = static_cast<GameState*>(gameState);
    unsigned int bitIndex = (floor - 1) * 5 + chestIndex;
    unsigned int byteIndex = bitIndex / 8;
    unsigned char* openedChestBits = reinterpret_cast<unsigned char*>(
        &gameStateView->unk_397d[0x5cd0 - 0x397d]);
    openedChestBits[byteIndex] |= static_cast<unsigned char>(1 << (bitIndex - byteIndex * 8));
}
