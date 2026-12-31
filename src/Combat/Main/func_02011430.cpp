#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02011430;

extern "C" ARM int IsOpenedChestBitSet_02011430(Struct_02011430* gameState, int floor, int chestIndex) {
    GameState* gameStateView = reinterpret_cast<GameState*>(gameState);
    const unsigned char* openedChestBits = reinterpret_cast<const unsigned char*>(
        &gameStateView->unk_397d[0x5cd0 - 0x397d]);
    unsigned int bitIndex = chestIndex + (floor - 1) * 5;
    unsigned int byteIndex = bitIndex / 8;
    unsigned char mask = 1 << (bitIndex - byteIndex * 8);
    return (openedChestBits[byteIndex] & mask) != 0;
}
