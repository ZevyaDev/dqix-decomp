#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct TextWindowManager_0205d81c;

struct Struct_ov023_021e68cc_3 {
    char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
};

struct Struct_ov023_021e68cc {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x22 - 0x1c];
    unsigned char destinationObjIndex_22_;
    char unknown_23_[0x25 - 0x23];
    unsigned char paletteIndex_25_;
    char unknown_26_[0x28 - 0x26];
};

#if defined(jpn)
struct Struct_ov023_021e68cc_2 {
    char unknown_0_[0x90];
#else
struct Struct_ov023_021e68cc_2 {
    char unknown_0_[0xac];
#endif

#if defined(jpn)
    char windowManager_ac_[0x1334 - 0x90];
#else
    char windowManager_ac_[0x135c - 0xac];
#endif

    void* pSpriteSet_135c_;
    char unknown_1360_[0x1364 - 0x1360];
    Struct_ov023_021e68cc* pMetatiles_1364_;
#if defined(jpn)

#else
    char unknown_1368_[0x1370 - 0x1368];
#endif

    unsigned char step_1370_;
    unsigned char activeWindowId_1371_;
#if defined(jpn)
    char unknown_1342_[0x1370 - 0x1342];
#else
    char unknown_1372_[0x13a8 - 0x1372];
#endif

    signed char pressedArrowIndex_13a8_;
    char unknown_13a9_[0x13ab - 0x13a9];
    unsigned char enabledArrowFlags_13ab_;
};

extern "C" Struct_ov023_021e68cc_3* FindTextWindow_0205d81c(TextWindowManager_0205d81c* windowManager, int windowId);

// USA: DrawProfileMenuArrows_ov023_021e68cc
extern "C" ARM void DrawProfileMenuArrows_ov023_021e68cc(Struct_ov023_021e68cc_2* profileMenu) {
#if defined(jpn)
 enum {Enum_ov023_021e68cc_19=0x11};
#else
 enum {Enum_ov023_021e68cc_19=0x13};
#endif
    unsigned char windowId = profileMenu->activeWindowId_1371_;
    if (windowId != 7 && windowId != 8 && windowId != 9)
        return;
    if (profileMenu->step_1370_ != 4)
        return;

    int x;
    signed char arrowIndex = 0;
    unsigned char objIndex = Enum_ov023_021e68cc_19;
    for (int i = 0; i < 3; i++) {
        Struct_ov023_021e68cc_3* textWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c*)profileMenu->windowManager_ac_, (unsigned char)(i + 7));
        x = ((short)(textWindow->tileX_ac_ * 8) + 10) << 12;
        short windowY = textWindow->tileY_ae_ * 8;
        for (int j = 0; j < 2; j++) {
            int offsetY = 0x10;
            int metatileIndex = 0xd;
            int pressedShift = 1;
            if (j == 1) {
                offsetY = 0x1c;
                metatileIndex = 0xe;
                pressedShift = -1;
            }
            Struct_ov023_021e68cc* metatile = &profileMenu->pMetatiles_1364_[metatileIndex];
            int y = windowY + offsetY;
            metatile->positionX_14_ = x;
            metatile->positionY_18_ = y << 12;
            metatile->destinationObjIndex_22_ = objIndex++;
            metatile->paletteIndex_25_ = 7;
            if (arrowIndex == profileMenu->pressedArrowIndex_13a8_) {
                metatile->positionX_14_ = x;
                metatile->positionY_18_ = (y - pressedShift) << 12;
            }
            if (!(profileMenu->enabledArrowFlags_13ab_ & (1 << arrowIndex)))
                metatile->paletteIndex_25_ = 0xd;
            ((OBJSpriteSet*)(profileMenu->pSpriteSet_135c_))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
            arrowIndex++;
        }
    }
    profileMenu->pressedArrowIndex_13a8_ = -1;
}
