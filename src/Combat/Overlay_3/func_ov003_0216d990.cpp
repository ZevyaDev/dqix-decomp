#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct TextWindow_0205d0e0 {
    char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
};

struct TextWindowManager_0205d81c;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" void GetTextWindowEntryRectArrays_0204f138(unsigned char* textWindow, unsigned char** outXs, unsigned char** outYs, unsigned char** outWidths,
                              unsigned char** outHeights);

extern "C" void* func_0202ae18(void);

struct Struct_ov003_0216d990 {
    unsigned char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
};

// USA: DrawCanvassWirelessIcon_ov003_0216d990
extern "C" ARM void DrawCanvassWirelessIcon_ov003_0216d990(char* reception) {
    void* wireless = func_0202ae18();
    if (*(short*)(reception + 4) != 2 || *(short*)(reception + 6) != 2) return;
    if (IsLocalWirelessOn_0202b7d8((int*)wireless) != 0) return;

    struct Struct_ov003_0216d990* wirelessIcon = 0;
#if defined(jpn)
    enum { Enum_ov003_0216d990_4780 = 0x113c, Enum_ov003_0216d990_4794 = 0x114a, Enum_ov003_0216d990_4716 = 0x10fc };
#else
    enum { Enum_ov003_0216d990_4780 = 0x12ac, Enum_ov003_0216d990_4794 = 0x12ba, Enum_ov003_0216d990_4716 = 0x126c };
#endif
    char* metatiles = *(char**)(reception + Enum_ov003_0216d990_4780);
    if (metatiles != 0 && *(unsigned short*)(reception + Enum_ov003_0216d990_4794) > 6) {
        wirelessIcon = (struct Struct_ov003_0216d990*)(metatiles + 0xf0);
    }
    if (wirelessIcon == 0) return;

#if defined(jpn)
    wirelessIcon->positionX_14_ = 0xde000;
    wirelessIcon->positionY_18_ = 0x14000;
#else
    struct TextWindow_0205d0e0* menuWindow = FindTextWindow_0205d81c(*(struct TextWindowManager_0205d81c**)(reception + 0x1000 + 0x2c0), 0);
    if (menuWindow == 0) return;

    short windowX = menuWindow->tileX_ac_ << 3;
    short windowY = menuWindow->tileY_ae_ << 3;
    short* entryXs;
    short* entryYs;
    short* entryWidths;
    short* entryHeights;
    GetTextWindowEntryRectArrays_0204f138((unsigned char*)menuWindow, (unsigned char**)&entryXs, (unsigned char**)&entryYs, (unsigned char**)&entryWidths,
                             (unsigned char**)&entryHeights);
    int iconX = entryXs[1] + entryWidths[1] + windowX;
    int iconY = entryYs[1] + windowY;
    iconX = (short)iconX;
    iconY = (short)iconY;
    wirelessIcon->positionX_14_ = (iconX + 2) << 12;
    wirelessIcon->positionY_18_ = (iconY - 2) << 12;
#endif
    ((OBJSpriteSet*)(reception + Enum_ov003_0216d990_4716))->DrawMetatile((OBJSpriteSet::Metatile*)(wirelessIcon));
}
