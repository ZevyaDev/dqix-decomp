#include <globaldefs.h>
#include "GameState/GameState.h"


// USA: UpdateAccoladeSweep_ov023_021ece9c
extern "C" ARM void UpdateAccoladeSweep_ov023_021ece9c(char* accoladeDisplay) {
    unsigned short flags = *(unsigned short*)(accoladeDisplay + 0x438);
    if (!(flags & 0x80)) return;

    unsigned char sweepState = *(unsigned char*)(accoladeDisplay + 0x433);
    if (sweepState == 0) {
        *(short*)(accoladeDisplay + 0x448) = (short)~0x23;
        *(unsigned char*)(accoladeDisplay + 0x43c) = 0;
        *(unsigned char*)(accoladeDisplay + 0x433) = *(unsigned char*)(accoladeDisplay + 0x433) + 1;
    }
    if (sweepState != 1) return;

    *(unsigned short*)(accoladeDisplay + 0x438) = *(unsigned short*)(accoladeDisplay + 0x438) | 1;

    GameState* gameState = GameState::GetInstance();
    unsigned int tickCount = gameState->GetTickCount();
    int counter = *(unsigned char*)(accoladeDisplay + 0x43c) + tickCount;
    *(unsigned char*)(accoladeDisplay + 0x43c) = (unsigned char)counter;

    float counterValue = (float)(unsigned int)(counter & 0xff);
    float progress = counterValue / 60.0f;
    float distance = progress * 292.0f;
    int sweepOffset = (int)distance;
    *(short*)(accoladeDisplay + 0x448) = (short)(sweepOffset - 0x24);

    if (*(short*)(accoladeDisplay + 0x448) > 0x100) {
        unsigned short newFlags = *(unsigned short*)(accoladeDisplay + 0x438);
        newFlags &= ~0x80;
        *(unsigned short*)(accoladeDisplay + 0x438) = newFlags;
        *(short*)(accoladeDisplay + 0x448) = (short)~0x23;
        *(unsigned char*)(accoladeDisplay + 0x43c) = 0;
        *(unsigned short*)(accoladeDisplay + 0x438) = *(unsigned short*)(accoladeDisplay + 0x438) | 2;
        *(unsigned char*)(accoladeDisplay + 0x433) = 0;
    }
}
