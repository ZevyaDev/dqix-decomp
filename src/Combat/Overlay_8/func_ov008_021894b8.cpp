#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Cache.h"

extern "C" int GetFontLoader_02094a00(void);
struct FontLoader_02094ab0;
extern "C" void CancelFontLoad_02094ab0(struct FontLoader_02094ab0* loader);

struct BGControlSave_02074bd0;
extern "C" void RestoreMainBGControl_02074bd0(struct BGControlSave_02074bd0* save);

struct TextWindowManager_0205d1e0;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(struct TextWindowManager_0205d1e0*);
struct TextWindowManager_0205d274;
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(struct TextWindowManager_0205d274*);
struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(struct TextWindowManager_0205d2bc*);
extern "C" void ResetTextWindowManager_0205d048(void*);

extern "C" void LoadToMainBG1CharacterData(int, int, unsigned int);

// USA: DestroyBattleRecordsDialog_ov008_021894b8
extern "C" ARM void DestroyBattleRecordsDialog_ov008_021894b8(unsigned char* battleRecordsDialog) {
    CancelFontLoad_02094ab0((struct FontLoader_02094ab0*)GetFontLoader_02094a00());

    volatile unsigned int* mainDisplayControl = (volatile unsigned int*)0x4000000;
    *mainDisplayControl = (*mainDisplayControl & ~0x1f00) | 0x100;
    *(volatile unsigned short*)((char*)mainDisplayControl + 0x50) = 0;

    RestoreMainBGControl_02074bd0((struct BGControlSave_02074bd0*)battleRecordsDialog);

    ClearTextWindowManagerBGScreenData_0205d1e0((struct TextWindowManager_0205d1e0*)(battleRecordsDialog + 0x18));
    FlushTextWindowManagerBGScreenData_0205d274((struct TextWindowManager_0205d274*)(battleRecordsDialog + 0x18));
    CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((struct TextWindowManager_0205d2bc*)(battleRecordsDialog + 0x18));
    ResetTextWindowManager_0205d048((void*)(battleRecordsDialog + 0x18));

    if (*(void**)(battleRecordsDialog + 0x2a4) != 0) {
        memset(*(void**)(battleRecordsDialog + 0x2a4), 0, 0x20);
        CleanInvalidateCacheRange((const void*)(*(void**)(battleRecordsDialog + 0x2a4)), 0x20);
        LoadToMainBG1CharacterData((int)*(void**)(battleRecordsDialog + 0x2a4), 0, 0x20);
    }

    *(int*)(battleRecordsDialog + 0x2a0) = 0;
    *(int*)(battleRecordsDialog + 0x2a4) = 0;

    void* allocators[4];
    allocators[0] = battleRecordsDialog + 0x200;
    allocators[1] = battleRecordsDialog + 0x214;
    allocators[2] = battleRecordsDialog + 0x228;
    allocators[3] = battleRecordsDialog + 0x23c;

    for (int i = 0; i < 4; i++) {
        SafeAllocator* allocator = (SafeAllocator*)allocators[i];
        if (allocator->GetSignedAllocator()) {
            allocator->Destroy();
        }
    }
}
