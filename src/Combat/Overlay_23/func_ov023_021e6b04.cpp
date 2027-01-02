#include <globaldefs.h>
#include "Graphics/SpriteAffineTransform.h"
#include "Resource/CharacterCreationUI.h"
#include "Graphics/OBJSpriteSet.h"

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0 {
    unsigned char unknown_0_[0xac];
    short tileX_ac_, tileY_ae_;
};
extern "C" TextWindow_0205d0e0* FindTextWindow_0205d81c(TextWindowManager_0205d81c* windowManager, int windowId);

#if defined(jpn)
enum { Enum_ov023_021e6b04_4928 = 0x1340, Enum_ov023_021e6b04_172 = 0x90, Enum_ov023_021e6b04_4956 = 0x1334, Enum_ov023_021e6b04_4964 = 0x133c };
#else
enum { Enum_ov023_021e6b04_4976 = 0x1370, Enum_ov023_021e6b04_172 = 0xac, Enum_ov023_021e6b04_4956 = 0x135c, Enum_ov023_021e6b04_4964 = 0x1364 };
#endif

namespace {
struct Struct_ov023_021e6b04 {
    short x_0_, y_2_;
    unsigned char unknown_4_[0xe - 4];
    unsigned char sizeType_e_;
};
struct Struct_ov023_021e6b04_2 {
    Struct_ov023_021e6b04* pSelectedKey_0_;
};
struct Struct_ov023_021e6b04_3 {
    Struct_ov023_021e6b04_2* pKeyboard_0_;
    unsigned char unknown_4_[Enum_ov023_021e6b04_172 - 4];
    Struct_ov023_021d9c7c windowManager_ac_;
    unsigned char unknown_168_[Enum_ov023_021e6b04_4956 - Enum_ov023_021e6b04_172 - sizeof(Struct_ov023_021d9c7c)];
    SpriteSet_0205ac40* pSpriteSet_135c_;
    unsigned char unknown_1360_[Enum_ov023_021e6b04_4964 - Enum_ov023_021e6b04_4956 - 4];
    Metatile_0205ac40_2* pMetatiles_1364_;
#if !defined(jpn)
    unsigned char unknown_1368_[Enum_ov023_021e6b04_4976 - Enum_ov023_021e6b04_4964 - 4];
#endif
    unsigned char step_1370_;
    unsigned char activeWindowId_1371_;
#if defined(jpn)
    unsigned char unknown_1342_[0x13b8 - Enum_ov023_021e6b04_4928 - 2];
    int keyIndex_13b8_;
#endif
};
}

// USA: DrawKeyboardSelectedKey_ov023_021e6b04
// JPN: func_ov023_021e7074
extern "C" ARM void DrawKeyboardSelectedKey_ov023_021e6b04(char* profileMenu) {
    Struct_ov023_021e6b04_3* profileMenuView = ((Struct_ov023_021e6b04_3*)(profileMenu));
    if (profileMenuView->activeWindowId_1371_ != 0xe) return;
    if (profileMenuView->step_1370_ >= 0xa) return;

    TextWindow_0205d0e0* textWindow = FindTextWindow_0205d81c(((TextWindowManager_0205d81c*)(&profileMenuView->windowManager_ac_)), 0xe);
    if (textWindow == NULL) return;

#if defined(jpn)
    short tileX = textWindow->tileX_ac_;
    short tileY = textWindow->tileY_ae_;
    int keyIndex = profileMenuView->keyIndex_13b8_;
    int column = keyIndex / 7;
    int offsetX = column * 16 + 14;
    int offsetY = keyIndex % 7 * 16 + 28;
    if (column >= 5) offsetX += 8;
    if (column >= 10) offsetX += 16;
    Metatile_0205ac40_2* metatile;
    if (column >= 10) metatile = profileMenuView->pMetatiles_1364_ + 16;
    else metatile = profileMenuView->pMetatiles_1364_ + 15;
    short windowX = tileX << 3;
    int x = offsetX + windowX;
    short windowY = tileY << 3;
    int y = offsetY + windowY;
    metatile->position_14_[0] = x << 12;
    metatile->position_14_[1] = y << 12;
    metatile->priorityOverride_26_ = 2;
#else
    Struct_ov023_021e6b04_2* keyboard = profileMenuView->pKeyboard_0_;
    Struct_ov023_021e6b04* key = keyboard->pSelectedKey_0_;
    if (key == NULL) return;

    unsigned char sizeType = key->sizeType_e_;
    Metatile_0205ac40_2* metatiles = profileMenuView->pMetatiles_1364_;
    Metatile_0205ac40_2* metatile = metatiles + (sizeType + 15);
    short x = key->x_0_;
    short y = key->y_2_;
    metatile->position_14_[0] = x << 12;
    metatile->position_14_[1] = y << 12;
    metatile->priorityOverride_26_ = 0;
#endif
    ((OBJSpriteSet*)(profileMenuView->pSpriteSet_135c_))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
}
