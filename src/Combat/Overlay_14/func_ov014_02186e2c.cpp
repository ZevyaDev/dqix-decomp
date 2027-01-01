#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct MenuLayout_0207fdcc_2;
struct TextWindow_0207fdcc;
extern "C" struct TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2*, int);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char*);
extern "C" void GetMenuLayoutTextPosition_020809c4(void*, int, int, short*, short*);

struct SpriteList_0205a254;
struct SpriteList_0205a330;

struct Struct_ov014_02186e2c {
    char unknown_0_[4];
    unsigned short drawX_4_;
    unsigned short drawY_6_;
    char unknown_8_[0x15 - 0x8];
    unsigned char flags_15_;
};


struct Struct_ov014_02186e2c_2 {
    char unknown_0_[0xc0];
    void* pMenuLayout_c0_;
    char unknown_c4_[0xd0 - 0xc4];
    short* pCursorTextId_d0_;
    char unknown_d4_[0xd8 - 0xd4];
    struct SpriteList_0205a254* pSpriteList_d8_;
    char unknown_dc_[0xf8 - 0xdc];
    char spriteSet_f8_[0x164 - 0xf8];
    int ticks_164_;
    char unknown_168_[0x170 - 0x168];
    short activeWindowId_170_;
};

// USA: DrawDefeatedMonsterListCursor_ov014_02186e2c
extern "C" ARM void DrawDefeatedMonsterListCursor_ov014_02186e2c(struct Struct_ov014_02186e2c_2* defeatedMonsterList) {
    struct TextWindow_0207fdcc* textWindow;
    struct Struct_ov014_02186e2c* sprite;
    short textX, textY;
    short drawX, drawY;

    if (defeatedMonsterList->pCursorTextId_d0_ == NULL) return;
    if (defeatedMonsterList->activeWindowId_170_ < 0) return;
    textWindow = FindMenuLayoutWindow_02081da8((struct MenuLayout_0207fdcc_2*)defeatedMonsterList->pMenuLayout_c0_, defeatedMonsterList->activeWindowId_170_);
    if (textWindow == NULL) return;
    if (IsTextWindowOpen_0204c7e0((unsigned char*)textWindow) == 0) return;

    GetMenuLayoutTextPosition_020809c4(defeatedMonsterList->pMenuLayout_c0_, defeatedMonsterList->activeWindowId_170_, *defeatedMonsterList->pCursorTextId_d0_, &textX, &textY);
    textX -= 0x10;
    textY -= 3;

    ((OBJSpriteSet::List*)(defeatedMonsterList->pSpriteList_d8_))->PlaySpriteAnimation(0);
    sprite = ((Struct_ov014_02186e2c*)((OBJSpriteSet::List*)(defeatedMonsterList->pSpriteList_d8_))->GetSprite(0));
    if (sprite != NULL) {
        sprite->flags_15_ |= 8;
    }
    ((OBJSpriteSet::List*)((struct SpriteList_0205a330*)defeatedMonsterList->pSpriteList_d8_))->UpdateAll(defeatedMonsterList->ticks_164_);
    drawY = textY;
    drawX = textX;
    sprite = ((Struct_ov014_02186e2c*)((OBJSpriteSet::List*)(defeatedMonsterList->pSpriteList_d8_))->GetSprite(0));
    if (sprite != NULL) {
        sprite->drawX_4_ = drawX;
        sprite->drawY_6_ = drawY;
    }
    ((OBJSpriteSet*)(&defeatedMonsterList->spriteSet_f8_))->DrawAll();
}
