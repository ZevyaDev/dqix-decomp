#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov023_021e67f4_3 {
    char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
    char unknown_b0_[0xbc - 0xb0];
    short cursorMarkX_bc_;
    short cursorMarkY_be_;
};

struct Struct_ov023_021e67f4_2 {
    char unknown_0_[4];
    short drawX_4_;
    short drawY_6_;
    char unknown_8_[0x15 - 8];
    unsigned char flags_15_;
};

struct TextWindowManager_0205d81c;
struct SpriteList_0205a254;
struct SpriteList_0205a330;

extern "C" Struct_ov023_021e67f4_3* GetCursorTextWindow_0205d8c4(struct TextWindowManager_0205d81c* windowManager);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);

#if defined(jpn)
struct Struct_ov023_021e67f4 {
    char unknown_0_[0x90];
    char windowManager_ac_[0x1334 - 0x90];
    void* pSpriteSet_135c_;
    void* pSpriteList_1360_;
    char unknown_133c_[0x1368 - 0x133c];
    unsigned char isCursorShown_13a0_;
    char unknown_1369_[3];
    int ticks_13a4_;
};

#else
struct Struct_ov023_021e67f4 {
    char unknown_0_[0xac];
    char windowManager_ac_[0x135c - 0xac];
    void* pSpriteSet_135c_;
    void* pSpriteList_1360_;
    char unknown_1364_[0x13a0 - 0x1364];
    unsigned char isCursorShown_13a0_;
    char unknown_13a1_[3];
    int ticks_13a4_;
};

#endif
// USA: DrawProfileMenuCursorSprite_ov023_021e67f4
extern "C" ARM void DrawProfileMenuCursorSprite_ov023_021e67f4(Struct_ov023_021e67f4* profileMenu)
{
    if (profileMenu->isCursorShown_13a0_ == 0)
        return;
    Struct_ov023_021e67f4_3* cursorWindow = GetCursorTextWindow_0205d8c4((TextWindowManager_0205d81c*)profileMenu->windowManager_ac_);
    if (cursorWindow == NULL)
        return;
    if (!IsTextWindowOpen_0204c7e0((unsigned char*)cursorWindow))
        return;
    short x = cursorWindow->tileX_ac_ * 8;
    short y = cursorWindow->tileY_ae_ * 8;
    x += cursorWindow->cursorMarkX_bc_;
    y += cursorWindow->cursorMarkY_be_;
    ((OBJSpriteSet::List*)((SpriteList_0205a254*)profileMenu->pSpriteList_1360_))->PlaySpriteAnimation(0);
    Struct_ov023_021e67f4_2* sprite = ((Struct_ov023_021e67f4_2*)((OBJSpriteSet::List*)((SpriteList_0205a254*)profileMenu->pSpriteList_1360_))->GetSprite(0));
    if (sprite != NULL)
        sprite->flags_15_ |= 8;
    ((OBJSpriteSet::List*)((SpriteList_0205a330*)profileMenu->pSpriteList_1360_))->UpdateAll(profileMenu->ticks_13a4_);
    sprite = ((Struct_ov023_021e67f4_2*)((OBJSpriteSet::List*)((SpriteList_0205a254*)profileMenu->pSpriteList_1360_))->GetSprite(0));
    if (sprite != NULL)
    {
        sprite->drawX_4_ = x - 8;
        sprite->drawY_6_ = y - 2;
    }
    ((OBJSpriteSet*)(profileMenu->pSpriteSet_135c_))->DrawAll();
}
