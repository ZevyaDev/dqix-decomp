#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"

#if defined(jpn)
#define REGION_OFFSET_0 0x1a8
#define REGION_OFFSET_1 0x218
#define REGION_OFFSET_2 0xff0
#define REGION_OFFSET_3 0xff4
#define REGION_OFFSET_4 0xff1
#else
#define REGION_OFFSET_0 0x1bc
#define REGION_OFFSET_1 0x29c
#define REGION_OFFSET_2 0xe00
#define REGION_OFFSET_3 0xe04
#define REGION_OFFSET_4 0xe01
#endif



struct Struct_ov000_0216733c { unsigned int unknown_0_[2]; };
struct Struct_ov000_0216733c_2 {
    char unknown_0_[0x58];
    struct Struct_ov000_0216733c texturePaletteStateBase_58_;
    struct Struct_ov000_0216733c texturePaletteStateCurrent_60_;
};

// USA: AllocateEnemyPaletteSlots_ov000_0216733c
extern "C" ARM void AllocateEnemyPaletteSlots_ov000_0216733c(char* battleScene) {
    (int)GetGameResources();
    struct Struct_ov000_0216733c_2* enemyTextureArena = (struct Struct_ov000_0216733c_2*)(battleScene + REGION_OFFSET_0);
    enemyTextureArena->texturePaletteStateCurrent_60_ = enemyTextureArena->texturePaletteStateBase_58_;
    ((TextureArena*)(battleScene + REGION_OFFSET_0))->Restore();

    unsigned char encounterEnemyCount = *(unsigned char*)(*(char**)(battleScene + REGION_OFFSET_1) + 0x8000 + 0x1b0);
    int enemyCount = encounterEnemyCount;
    int slotSize;
    if (enemyCount > 5) {
        slotSize = 0x100;
        *(unsigned char*)(battleScene + 0x5000 + REGION_OFFSET_2) = 8;
    } else {
        *(unsigned char*)(battleScene + 0x5000 + REGION_OFFSET_2) = 5;
        slotSize = 0x190;
    }

    int i;
    for (i = 0; i < *(unsigned char*)(battleScene + 0x5000 + REGION_OFFSET_2); i++) {
        *(int*)(battleScene + i * 4 + 0x5000 + REGION_OFFSET_3) = ((int)FrameAllocateTexturePaletteVRAM(slotSize, 0, 0));
    }

    ((TextureArena*)(battleScene + REGION_OFFSET_0))->Save();
    *(unsigned char*)(battleScene + 0x5000 + REGION_OFFSET_4) = 0;
}
