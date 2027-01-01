#include <globaldefs.h>


#include "GameState/GameState.h"
#include "NitroSDK/Graphics.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct GlobalFlags_02012de8;

extern "C" void *GetBGVRAMManager_0203b628();
extern "C" void *GetZone3D_02012fe4();
extern "C" void *func_020d6c00();
extern "C" int func_02046708(GlobalFlags_02012de8 *globalFlags, unsigned int mask);
extern "C" void *func_0202ae18();
extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" void DrawMetatileAt_0202756c(void *subScreenDisplay, int positionX, int positionY, int metatileIndex, unsigned char destinationObjIndex, unsigned char priority,
                              unsigned short palette, unsigned char rotScaleDataIndex, int scaleX, int scaleY);

struct Struct_020e0f74 {
#if defined(jpn)
    unsigned char unknown_0_[0x6b9];
#else
    unsigned char unknown1_0_[0x765];
#endif
    unsigned char isTreasureMapInfoTextShown_765_;
    unsigned short minTurns_766_;
    unsigned char hasTreasureMapImage_768_;
};

#if defined(jpn)
enum { Enum_020e0f74_38 = 0x2b, Enum_020e0f74_51 = 0x38, Enum_020e0f74_65 = 0x3b, Enum_020e0f74_5 = 161, Enum_020e0f74_30 = 20, Enum_020e0f74_129 = 159 };
#else
enum { Enum_020e0f74_38 = 0x26, Enum_020e0f74_51 = 0x33, Enum_020e0f74_65 = 0x41, Enum_020e0f74_5 = 5, Enum_020e0f74_30 = 30, Enum_020e0f74_129 = 129 };
#endif

// USA: SetTreasureMapInfoLayersAndDrawSprites_020e0f74
extern "C" ARM void SetTreasureMapInfoLayersAndDrawSprites_020e0f74(void *display) {
    Struct_020e0f74 *subScreenDisplay = static_cast<Struct_020e0f74 *>(display);
    GameState::GetInstance();
    GetBGVRAMManager_0203b628();
    GetZone3D_02012fe4();
    if (func_02046708(static_cast<GlobalFlags_02012de8 *>(func_020d6c00()), 0x41)) {
        return;
    }

    if (subScreenDisplay->hasTreasureMapImage_768_) {
        DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | 0x1300;
    } else {
        DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | 0x200;
    }
    if (!subScreenDisplay->isTreasureMapInfoTextShown_765_) {
        return;
    }

    int *wireless = static_cast<int *>(func_0202ae18());
    int titleX      = 5;
    if (IsLocalWirelessOn_0202b7d8(wireless)) {
        titleX += 14;
    }
    DrawMetatileAt_0202756c(display, titleX << 12, 5 << 12, 0, 0x1f, 1, 0xff, 0xff, 0x1000, 0x1000);
    DrawMetatileAt_0202756c(display, 106 << 12, 130 << 12, 1, Enum_020e0f74_38, 1, 0xff, 0xff, 0x1000, 0x1000);

    if (subScreenDisplay->minTurns_766_ < 1000 && subScreenDisplay->minTurns_766_ != 0) {
        int minTurnsY = Enum_020e0f74_30;
        if (IsLocalWirelessOn_0202b7d8(wireless)) {
            minTurnsY += 11;
        }
        DrawMetatileAt_0202756c(display, Enum_020e0f74_5 << 12, minTurnsY << 12, 2, Enum_020e0f74_51, 1, 0xff, 0xff, 0x1000, 0x1000);
    }
    DrawMetatileAt_0202756c(display, 0, Enum_020e0f74_129 << 12, 3, Enum_020e0f74_65, 1, 0xff, 0xff, 0x1000, 0x1000);
}
