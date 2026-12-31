#include <globaldefs.h>
#include "Resource/GameResources.h"
#if defined(jpn)
enum { Enum_020db3a8_14104 = 0x3508 };
#else
enum { Enum_020db3a8_14104 = 0x3718 };
#endif


struct Struct_020db3a8 {
    unsigned char unknown_0_[0x54];
    unsigned char isMainScreenForced_54_;
};

// USA: UsesAlternateLoadingPaletteIndex_020db3a8
extern "C" ARM int UsesAlternateLoadingPaletteIndex_020db3a8(Struct_020db3a8* indicator) {
    if (indicator->isMainScreenForced_54_ == 1 && ((*(unsigned short*)0x4000304 & 0x8000) >> 15) == 1) {
        return 1;
    }
    int gameResources = (int)GetGameResources();
    int battleManager = *(int*)(gameResources + Enum_020db3a8_14104);
    return *(unsigned char*)(battleManager + 3) != 0;
}
