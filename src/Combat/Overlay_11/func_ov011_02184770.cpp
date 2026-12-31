#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
#include "Resource/Brightness.h"
#include "NitroSDK/Cache.h"

extern unsigned char g_fileScratchSpace[0x30000];

extern "C" int IsLocalWirelessHostDisconnected_ov017_021959b4(void);
extern "C" void DestroyMenuHeapTree_ov011_02184604(void* menu, unsigned char* heap);

struct BGControlSave_02074bd0;
extern "C" void RestoreMainBGControl_02074bd0(struct BGControlSave_02074bd0* save);
struct BGControlSave_02074bf4;
extern "C" void RestoreSubBGControl_02074bf4(struct BGControlSave_02074bf4* save);

extern "C" int LoadToMainBG1CharacterData(int arg0, int arg1, unsigned int arg2);
extern "C" void LoadToMainBG1ScreenData(void* p, int a, int b);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);


// USA: CloseMenu_ov011_02184770
extern "C" ARM void CloseMenu_ov011_02184770(char* menu) {
    if (IsLocalWirelessHostDisconnected_ov017_021959b4() != 0 && *(void(**)(void*))(menu + 0x1dc) != 0) {
        (*(void(**)(void*))(menu + 0x1dc))(menu);
    }
    *(void**)(menu + 0x1dc) = 0;
    DestroyMenuHeapTree_ov011_02184604(menu, (unsigned char*)menu);

    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    *displayControl = (*displayControl & ~0x1f00) | 0x100;

    RestoreMainBGControl_02074bd0((struct BGControlSave_02074bd0*)(menu + 0x194));
    RestoreSubBGControl_02074bf4((struct BGControlSave_02074bf4*)(menu + 0x194));

    volatile unsigned short* powerControlRegister = (volatile unsigned short*)0x4000304;
    int savedMainScreenOnTopBit = *(int*)(menu + 0x190);
    *powerControlRegister = (savedMainScreenOnTopBit << 15) | (*powerControlRegister & ~0x8000);

    BackgroundLoader::AddLockGlobal();
    BackgroundLoader::FreeAllocationsGlobal();

    void* blankBuffer = g_fileScratchSpace;
    memset(blankBuffer, 0, 0x600);
    CleanInvalidateCacheRange((const void*)(blankBuffer), 0x20);
    LoadToMainBG1CharacterData((int)blankBuffer, 0, 0x20);
    CleanInvalidateCacheRange((const void*)(blankBuffer), 0x600);
    LoadToMainBG1ScreenData(blankBuffer, 0, 0x600);

    unsigned int savedMainScreenLayers = *(unsigned int*)(menu + 0x1a8);
    volatile unsigned int* mainDisplayControl = (volatile unsigned int*)0x4000000;
    volatile unsigned int* subDisplayControl = (volatile unsigned int*)0x4001000;
    *mainDisplayControl = (savedMainScreenLayers << 8) | (*mainDisplayControl & ~0x1f00);
    unsigned int savedSubScreenLayers = *(unsigned int*)(menu + 0x1ac);
    *subDisplayControl = (savedSubScreenLayers << 8) | (*subDisplayControl & ~0x1f00);

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(menu + 0x118);
    ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(loadTaskId));

    BackgroundLoader::RemoveLockGlobal();
    ClearFlags04(GetGameResources(), 0xc0);
}
