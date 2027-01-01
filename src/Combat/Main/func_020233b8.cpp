#if !defined(jpn)
#include <globaldefs.h>
#include "std_library_functions.h"
#include "NitroSDK/Cache.h"

extern "C" int GetMessageWindow_020421a0(void);
extern "C" void WaitForVBlank_020c9820(void);
extern "C" void DrawTreasureMapNamePlateText_02023218(void* subScreenDisplay, void* tileBuffer, int tileOffset);
extern "C" int LoadToSubObjVRAM(void* buf, int a1, int a2);

// USA: UploadTreasureMapNamePlate_020233b8
extern "C" ARM int UploadTreasureMapNamePlate_020233b8(void* subScreenDisplay, int isWaitingForVBlank)
{
    void* messageWindow = (void*)GetMessageWindow_020421a0();
    int tileOffset = 0;
    int i = tileOffset;
    void* tileBuffer = *(void**)((char*)messageWindow + 0x60);
    int tileSize = 0x40;
    while (i < 0x13)
    {
        memcpy((char*)tileBuffer + tileOffset, (char*)subScreenDisplay + 0xbf0, tileSize);
        tileOffset += 0x40;
        i++;
    }

    DrawTreasureMapNamePlateText_02023218(subScreenDisplay, tileBuffer, 0);
    if (isWaitingForVBlank != 0)
    {
        WaitForVBlank_020c9820();
    }

    CleanInvalidateCacheRange((const void*)(tileBuffer), 0x4c0);
    LoadToSubObjVRAM(tileBuffer, 0x2c00, 0x4c0);

    return 1;
}

#endif
