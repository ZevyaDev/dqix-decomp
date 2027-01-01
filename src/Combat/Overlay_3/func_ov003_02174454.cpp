#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02174454_4076 = 0xf68 };
enum { Enum_ov003_02174454_4084 = 0xf70 };
enum { Enum_ov003_02174454_728 = 0x228 };
enum { Enum_ov003_02174454_742 = 0x236 };
#else
enum { Enum_ov003_02174454_4076 = 0xfec };
enum { Enum_ov003_02174454_4084 = 0xff4 };
enum { Enum_ov003_02174454_728 = 0x2d8 };
enum { Enum_ov003_02174454_742 = 0x2e6 };
#endif

#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "NitroSDK/Cache.h"

extern "C" int GetMessageWindow_020421a0();

struct BGControlSave_02074bd0;
extern "C" void RestoreMainBGControl_02074bd0(struct BGControlSave_02074bd0* save);

extern "C" int LoadToMainBG1CharacterData(int arg0, int arg1, unsigned int arg2);

// USA: CloseShop_ov003_02174454
extern "C" ARM void CloseShop_ov003_02174454(char* shop) {
    unsigned char i;

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (*(int*)(shop + Enum_ov003_02174454_4076) >= 0) {
        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)(shop + Enum_ov003_02174454_4076)));
        *(int*)(shop + Enum_ov003_02174454_4076) = -1;
    }

    unsigned char* messageWindow = (unsigned char*)GetMessageWindow_020421a0();
    *(int*)(messageWindow + Enum_ov003_02174454_728) = 0;
    messageWindow[Enum_ov003_02174454_742] = 1;

    unsigned int* displayControl = (unsigned int*)0x4000000;
    *displayControl = (*displayControl & ~0x1f00) | 0x100;
    *(unsigned short*)0x4000050 = 0;
    RestoreMainBGControl_02074bd0((struct BGControlSave_02074bd0*)(shop + 0x24));

#if !defined(jpn)
    if (*(void**)(shop + Enum_ov003_02174454_4084) != 0)
#endif
    {
        memset(*(void**)(shop + Enum_ov003_02174454_4084), 0, 0x20);
        CleanInvalidateCacheRange((const void*)(*(void**)(shop + Enum_ov003_02174454_4084)), 0x20);
        LoadToMainBG1CharacterData((int)*(void**)(shop + Enum_ov003_02174454_4084), 0, 0x20);
    }
    *(void**)(shop + Enum_ov003_02174454_4084) = 0;

    if (*(void**)(shop + 4) == 0) return;

    for (i = 0; i < 6; i++) {
        ((SafeAllocator*)(*(char**)(shop + 4) + i * 0x14))->Destroy();
    }
}
