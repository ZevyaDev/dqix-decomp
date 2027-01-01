#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0 {
    unsigned char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
    unsigned char unknown_b0_[0xbc - 0xb0];
    short unknown_bc_;
    short unknown_be_;
    unsigned char unknown_c0_[0xc4 - 0xc0];
    unsigned char unknown_c4_;
};
extern "C" TextWindow_0205d0e0* GetCursorTextWindow_0205d8c4(TextWindowManager_0205d81c*);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char*);

struct Sprite_0205a254_2 {
    char unknown_0_[4];
    short drawX_4_;
    short drawY_6_;
    unsigned short id_8_;
    char unknown_a_[0x15 - 0xa];
    unsigned char flags_15_;
    char unknown_16_[0x18 - 0x16];
};

struct SpriteList_0205a254;

struct SpriteList_0205a330;


// USA: DrawBattleMenuCursorSprite_ov000_02175544
extern "C" ARM void DrawBattleMenuCursorSprite_ov000_02175544(unsigned char* battleUI) {
#if defined(jpn)
    enum { Enum_ov000_02175544_7538 = 0x1faa, Enum_ov000_02175544_80 = 0x4c };
#else
    enum { Enum_ov000_02175544_7538 = 0x1d72, Enum_ov000_02175544_80 = 0x50 };
#endif
    if (!(*(unsigned short*)(battleUI + Enum_ov000_02175544_7538) & 0x100)) return;

    TextWindow_0205d0e0* cursorWindow = GetCursorTextWindow_0205d8c4((TextWindowManager_0205d81c*)(battleUI + 0x188));
    if (cursorWindow == NULL) return;
    if (cursorWindow->unknown_c4_ >= 0x1a) return;
    if (!IsTextWindowOpen_0204c7e0((unsigned char*)cursorWindow)) return;

    short x = cursorWindow->tileX_ac_ * 8;
    short y = cursorWindow->tileY_ae_ * 8;
    x += cursorWindow->unknown_bc_;
    y += cursorWindow->unknown_be_;

    SpriteList_0205a254* spriteList = *(SpriteList_0205a254**)(battleUI + 0x174);
    ((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(0);
    Sprite_0205a254_2* sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) sprite->flags_15_ |= 8;

    ((OBJSpriteSet::List*)((SpriteList_0205a330*)spriteList))->UpdateAll(*(int*)(battleUI + 0x94c));

    sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) {
        sprite->drawX_4_ = x - 8;
        sprite->drawY_6_ = y - 2;
    }

    ((OBJSpriteSet::List*)(spriteList))->SetSpriteOBJIndex(0, Enum_ov000_02175544_80);
    ((OBJSpriteSet*)(battleUI + 0x11c))->DrawAll();
}
