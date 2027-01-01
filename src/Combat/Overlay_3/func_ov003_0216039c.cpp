#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_0216039c_804 = 0x20c };
enum { Enum_ov003_0216039c_820 = 0x21c };
enum { Enum_ov003_0216039c_808 = 0x210 };
enum { Enum_ov003_0216039c_908 = 0x274 };
enum { Enum_ov003_0216039c_1120 = 0x288 };
enum { Enum_ov003_0216039c_916 = 0x27c };
enum { Enum_ov003_0216039c_1136 = 0x298 };
enum { Enum_ov003_0216039c_1124 = 0x28c };
enum { Enum_ov003_0216039c_1160 = 0x2b0 };
enum { Enum_ov003_0216039c_1140 = 0x29c };
#else
enum { Enum_ov003_0216039c_804 = 0x324 };
enum { Enum_ov003_0216039c_820 = 0x334 };
enum { Enum_ov003_0216039c_808 = 0x328 };
enum { Enum_ov003_0216039c_908 = 0x38c };
enum { Enum_ov003_0216039c_1120 = 0x460 };
enum { Enum_ov003_0216039c_916 = 0x394 };
enum { Enum_ov003_0216039c_1136 = 0x470 };
enum { Enum_ov003_0216039c_1124 = 0x464 };
enum { Enum_ov003_0216039c_1160 = 0x488 };
enum { Enum_ov003_0216039c_1140 = 0x474 };
#endif

struct MenuLayout_0207fdcc_2;
struct YesNoWindow_020e28dc;
struct SpriteList_0205a254;
struct SpriteList_0205a330;
struct Sprite_0205a254_2 {
    char unknown_0_[0x15];
    unsigned char flags_15_;
};

extern "C" unsigned char* FindMenuLayoutWindow_02081da8(MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" int IsYesNoWindowOpen_020e28dc(YesNoWindow_020e28dc* yesNoWindow);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);
extern "C" void GetMenuLayoutTextPosition_020809c4(void* menuLayout, int windowId, int textId, short* outX, short* outY);
extern "C" void SetSpriteDrawPosition_020e27ec(SpriteList_0205a254* spriteList, int spriteId, short x, short y);

struct Struct_ov003_0216039c {
    char unknown_0_[Enum_ov003_0216039c_804];
    MenuLayout_0207fdcc_2* pMenuLayout_324_;
    char unknown_328_[Enum_ov003_0216039c_820 - Enum_ov003_0216039c_808];
    char spriteSet_334_[Enum_ov003_0216039c_908 - Enum_ov003_0216039c_820];
    SpriteList_0205a254* pAllocatedSpriteList_38c_;
    YesNoWindow_020e28dc* pYesNoWindow_390_;
    char unknown_394_[Enum_ov003_0216039c_1120 - Enum_ov003_0216039c_916];
    int ticks_460_;
    char unknown_464_[Enum_ov003_0216039c_1136 - Enum_ov003_0216039c_1124];
    short* pCursorTextId_470_;
    char unknown_474_[Enum_ov003_0216039c_1160 - Enum_ov003_0216039c_1140];
    short activeWindowId_488_;
};

// USA: DrawPattyPavoMenuCursor_ov003_0216039c
extern "C" ARM void DrawPattyPavoMenuCursor_ov003_0216039c(Struct_ov003_0216039c* pattyMenu) {
    if (pattyMenu->pCursorTextId_470_ == NULL || pattyMenu->activeWindowId_488_ < 0 || pattyMenu->pMenuLayout_324_ == NULL) {
        return;
    }
    unsigned char* textWindow = FindMenuLayoutWindow_02081da8(pattyMenu->pMenuLayout_324_, pattyMenu->activeWindowId_488_);
    if (textWindow == NULL) {
        return;
    }
    if (pattyMenu->pYesNoWindow_390_ != NULL && IsYesNoWindowOpen_020e28dc(pattyMenu->pYesNoWindow_390_) != 0) {
        ((OBJSpriteSet::List*)(pattyMenu->pAllocatedSpriteList_38c_))->SetSpriteOBJIndex(0, 0);
        ((OBJSpriteSet*)(pattyMenu->spriteSet_334_))->DrawAll();
        return;
    }
    if (IsTextWindowOpen_0204c7e0(textWindow) == 0) {
        return;
    }
    short x;
    short y;
    GetMenuLayoutTextPosition_020809c4(pattyMenu->pMenuLayout_324_, pattyMenu->activeWindowId_488_, *pattyMenu->pCursorTextId_470_, &x, &y);
    x -= 0x10;
    y -= 3;
    ((OBJSpriteSet::List*)(pattyMenu->pAllocatedSpriteList_38c_))->PlaySpriteAnimation(0);
    Sprite_0205a254_2* sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(pattyMenu->pAllocatedSpriteList_38c_))->GetSprite(0));
    if (sprite != NULL) {
        sprite->flags_15_ |= 8;
    }
    sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(pattyMenu->pAllocatedSpriteList_38c_))->GetSprite(1));
    if (sprite != NULL) {
        sprite->flags_15_ &= ~8;
    }
    ((OBJSpriteSet::List*)((SpriteList_0205a330*)pattyMenu->pAllocatedSpriteList_38c_))->UpdateAll(pattyMenu->ticks_460_);
    SetSpriteDrawPosition_020e27ec(pattyMenu->pAllocatedSpriteList_38c_, 0, x, y);
    ((OBJSpriteSet*)(pattyMenu->spriteSet_334_))->DrawAll();
}
