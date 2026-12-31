#include <globaldefs.h>
#include "Combat/MenuNodeChain.h"
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/BGLayer.h"

#if defined(jpn)
enum { Enum_ov003_02167370_100 = 0x34 };
enum { Enum_ov003_02167370_96 = 0x30 };
#else
enum { Enum_ov003_02167370_100 = 0x64 };
enum { Enum_ov003_02167370_96 = 0x60 };
#endif

struct BGControlSave_02074bf4;
extern "C" void RestoreSubBGControl_02074bf4(struct BGControlSave_02074bf4* save);
extern "C" int DisableSubBGVRAMBanks(void);
extern "C" void MapVRAMBanksToSubBG(int);
extern "C" void MapVRAMBanksToSubObj(int value);
struct BGLayer_02020cb8_3;
struct TextWindow_0204c754;
extern "C" void ResetTextWindow_0204c754(struct TextWindow_0204c754* textWindow);

// USA: CloseMemberInfoPanel_ov003_02167370
extern "C" ARM void CloseMemberInfoPanel_ov003_02167370(char* memberInfoPanel) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (*(int*)(memberInfoPanel + Enum_ov003_02167370_100) >= 0) {
        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)(memberInfoPanel + Enum_ov003_02167370_100)));
        *(int*)(memberInfoPanel + Enum_ov003_02167370_100) = -1;
    }

    volatile unsigned int* bgOffsets = (volatile unsigned int*)0x4001010;
    bgOffsets[0] = 0;
    bgOffsets[1] = 0;

    if (*(void**)(memberInfoPanel + 0x10) != 0) {
        CancelMenuLayout_0207f8bc(*(MenuLayout_0207f7f0**)(memberInfoPanel + 0x10));
    }
    RestoreSubBGControl_02074bf4((struct BGControlSave_02074bf4*)(memberInfoPanel + 0x1c));

    volatile unsigned int* subDisplayControl = (volatile unsigned int*)0x4001000;
    *subDisplayControl = (*subDisplayControl & ~0x1f00) | (*(int*)(memberInfoPanel + Enum_ov003_02167370_96) << 8);

    DisableSubBGVRAMBanks();
    MapVRAMBanksToSubBG(*(int*)(memberInfoPanel + 0x14));
    MapVRAMBanksToSubObj(*(int*)(memberInfoPanel + 0x18));

    if (*(void**)(memberInfoPanel + 8) != 0) {
        ((BGLayer*)(*(struct BGLayer_02020cb8_3**)(memberInfoPanel + 8)))->MaybeDestroy();
        *(int*)(memberInfoPanel + 8) = 0;
    }
    if (*(void**)(memberInfoPanel + 0xc) != 0) {
        ResetTextWindow_0204c754(*(struct TextWindow_0204c754**)(memberInfoPanel + 0xc));
        *(int*)(memberInfoPanel + 0xc) = 0;
    }
    if (*(void**)(memberInfoPanel + 0x10) != 0) {
        CancelMenuLayout_0207f8bc(*(MenuLayout_0207f7f0**)(memberInfoPanel + 0x10));
        *(int*)(memberInfoPanel + 0x10) = 0;
    }
    if (*(int*)memberInfoPanel != 0) {
        *(int*)memberInfoPanel = 0;
    }
    if (*(int*)(memberInfoPanel + 4) == 0) return;

    for (int i = 0; i < 3; i++) {
        if (((SafeAllocator*)(*(char**)(memberInfoPanel + 4) + i * 0x14))->GetSignedAllocator() != 0) {
            ((SafeAllocator*)(*(char**)(memberInfoPanel + 4) + i * 0x14))->Destroy();
        }
    }
}
