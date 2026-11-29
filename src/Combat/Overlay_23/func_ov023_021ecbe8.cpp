#include <globaldefs.h>
#include "GameState/GameState.h"


// USA: UpdateAccoladeBanner_ov023_021ecbe8
extern "C" ARM void UpdateAccoladeBanner_ov023_021ecbe8(char* accoladeDisplay) {
#if defined(jpn)
    enum { Enum_ov023_021ecbe8_580 = 0x15c };
#else
    enum { Enum_ov023_021ecbe8_580 = 0x244 };
#endif
    if (!(*(unsigned short*)(accoladeDisplay + 0x438) & 0x40)) return;

    unsigned char bannerState = *(unsigned char*)(accoladeDisplay + 0x433);
    if (bannerState == 0) {
        unsigned char entryIndex = *(unsigned char*)(accoladeDisplay + 0x28);
        char* entries = *(char**)(accoladeDisplay + 0x20);
        unsigned int plateType = (*(unsigned int*)(entries + entryIndex * Enum_ov023_021ecbe8_580)) >> 30;

        switch (plateType) {
        case 0:
            *(unsigned char*)(accoladeDisplay + 0x43d) = 0;
            *(short*)(accoladeDisplay + 0x440) = 3;
            *(short*)(accoladeDisplay + 0x442) = 3;
            *(short*)(accoladeDisplay + 0x444) = 0x1a;
            *(short*)(accoladeDisplay + 0x446) = 7;
            break;
        case 1:
            *(unsigned char*)(accoladeDisplay + 0x43d) = 1;
            *(short*)(accoladeDisplay + 0x440) = 3;
            *(short*)(accoladeDisplay + 0x442) = 3;
            *(short*)(accoladeDisplay + 0x444) = 0x1a;
            *(short*)(accoladeDisplay + 0x446) = 7;
            break;
        case 2:
            *(unsigned char*)(accoladeDisplay + 0x43d) = 2;
            *(short*)(accoladeDisplay + 0x440) = 0;
            *(short*)(accoladeDisplay + 0x442) = 1;
            *(short*)(accoladeDisplay + 0x444) = 0x20;
            *(short*)(accoladeDisplay + 0x446) = 0xb;
            break;
        }

        *(short*)(accoladeDisplay + 0x43a) = 0x60;
        *(short*)(accoladeDisplay + 0x43e) = (short)((*(short*)(accoladeDisplay + 0x43a) - (*(short*)(accoladeDisplay + 0x442) << 3) - 0x41) / 8 + 2);
        if (*(short*)(accoladeDisplay + 0x43e) <= 0) *(short*)(accoladeDisplay + 0x43e) = 0;
        *(unsigned char*)(accoladeDisplay + 0x433) = *(unsigned char*)(accoladeDisplay + 0x433) + 1;
    }

    if (bannerState == 1) {
        GameState* gameState = GameState::GetInstance();
        unsigned int tickCount = gameState->GetTickCount();

        int counter = *(unsigned char*)(accoladeDisplay + 0x43c) + (int)tickCount;
        *(unsigned char*)(accoladeDisplay + 0x43c) = (unsigned char)counter;
        float progress = (float)(unsigned int)(counter & 0xff) / 60.0f;
        float one = 1.0f;
        float slideOffset = (float)*(short*)(accoladeDisplay + 0x43a);
        float easeFactor = progress - one;
        float scaledOffset = slideOffset * easeFactor;
        *(short*)(accoladeDisplay + 0x43a) = (short)(scaledOffset * (progress - one));

        *(short*)(accoladeDisplay + 0x43e) = (short)((*(short*)(accoladeDisplay + 0x43a) - (*(short*)(accoladeDisplay + 0x442) << 3) - 0x41) / 8 + 2);
        if (*(short*)(accoladeDisplay + 0x43e) <= 0) *(short*)(accoladeDisplay + 0x43e) = 0;

        if (*(short*)(accoladeDisplay + 0x43a) < 1) {
            *(short*)(accoladeDisplay + 0x43a) = 0;
            *(unsigned char*)(accoladeDisplay + 0x433) = *(unsigned char*)(accoladeDisplay + 0x433) + 1;
        }
    }

    if (bannerState != 2) return;

    *(unsigned short*)(accoladeDisplay + 0x438) = *(unsigned short*)(accoladeDisplay + 0x438) & ~0x40;
    *(unsigned char*)(accoladeDisplay + 0x433) = 0;
}
