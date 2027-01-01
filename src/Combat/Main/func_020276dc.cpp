#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Cache.h"

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int GetPartyMemberHPLevel_02027bd0(int memberIndex);
extern "C" int LoadToSubObjStandardPalette(int arg0, int arg1, unsigned int arg2);

extern unsigned char gPartyHPLevelColorIndices_020e703e[];
extern unsigned short gPartyHPLevelColors_020e7044[] __attribute__((aligned(4)));

struct Struct_020fdc4c_8 {
    unsigned short hpLevelColor_0_;
    char unknown_2_[0x12];
};
extern struct Struct_020fdc4c_8 gStagedPartyHPLevelColor_020fdc4c;
#if defined(jpn)
#define data_020fdc50 data_020fdc54
#endif
extern char data_020fdc50[];

struct Struct_020276dc {
    unsigned char hpLevelColorIndices_0_;
};

// USA: UpdatePartyHPLevelColors_020276dc
extern "C" ARM void UpdatePartyHPLevelColors_020276dc(Struct_020276dc* subScreenDisplay) {
    GameState* gameState = GameState::GetInstance();
    unsigned i;
    unsigned short hpLevelColors[4];
    for (i = 0; i < 4; i++) {
        int colorIndices;
        int indexShift;
        int previousColorIndex;
        unsigned char colorIndex;

        int remainingCount;

        if (GetPartyMemberBaseByIndex_0200ff1c(gameState, i) == 0) continue;
        colorIndex = gPartyHPLevelColorIndices_020e703e[GetPartyMemberHPLevel_02027bd0(i)];
        colorIndices = subScreenDisplay->hpLevelColorIndices_0_;
        indexShift = i << 1;
        previousColorIndex = (colorIndices >> indexShift) & 3;
        if (previousColorIndex == colorIndex) continue;

        subScreenDisplay->hpLevelColorIndices_0_ &= ~(3 << indexShift);
        subScreenDisplay->hpLevelColorIndices_0_ |= colorIndex << indexShift;
        {
            const unsigned short* sourceColor = gPartyHPLevelColors_020e7044;
            unsigned short* destinationColor = hpLevelColors;
            remainingCount = 4;
            do { *destinationColor++ = *sourceColor++; } while (--remainingCount);
        }
        gStagedPartyHPLevelColor_020fdc4c.hpLevelColor_0_ = hpLevelColors[colorIndex];
        CleanInvalidateCacheRange((const void*)(data_020fdc50 - 4), 2);
        LoadToSubObjStandardPalette((int)(data_020fdc50 - 4), i * 32 + 0x1e, 2);
    }
}
