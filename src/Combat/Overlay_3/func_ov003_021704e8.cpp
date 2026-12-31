#if defined(jpn)

#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"


struct SpriteAnimationList_0205a254;
struct SpriteAnimation_0205a254_2;
struct Struct_ov003_0216dee4;

extern "C" void func_ov003_021705d4(void* arg0, short* arg1, short* arg2);
extern "C" void DrawGuestListMetatileAt_ov003_0216dee4(struct Struct_ov003_0216dee4* spriteSet, int metatileIndex, int x, int y, int destinationObjIndex, int paletteIndex, int priority);
extern "C" void GetGuestMenuMarkPosition_ov003_0217063c(unsigned char* guestList, unsigned short* outX, unsigned short* outY);

#if defined(jpn)
extern "C" void SetSpriteAnimationPosition_020e27ec(SpriteAnimationList_0205a254*, int, short, short);
#endif

// USA: DrawGuestListSelectionMarks_ov003_021704e8
extern "C" ARM void DrawGuestListSelectionMarks_ov003_021704e8(char* guestList) {
    SpriteAnimationList_0205a254* spriteList = *(SpriteAnimationList_0205a254**)(guestList + 0xa4);
    if (spriteList == NULL) return;

    short rowMarkX, rowMarkY;
    func_ov003_021705d4(guestList, &rowMarkX, &rowMarkY);
    if (rowMarkX != 0 && rowMarkY != 0) {
#if defined(jpn)
        ((OBJSpriteSet::List*)(spriteList))->MaybePauseSpriteAnimation(2);
        SpriteAnimation_0205a254_2* sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(2));
        if (sprite != NULL) *(unsigned char*)((char*)sprite + 0x15) |= 8;
        SetSpriteAnimationPosition_020e27ec(spriteList, 2, rowMarkX, rowMarkY);
        ((OBJSpriteSet*)(guestList + 0x68))->DrawAll();
#else
        DrawGuestListMetatileAt_ov003_0216dee4((struct Struct_ov003_0216dee4*)(guestList + 0x68), 8, rowMarkX, rowMarkY, -1, 1, 3);
#endif
    } else {
        SpriteAnimation_0205a254_2* sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(2));
        if (sprite != NULL) {
            *(unsigned char*)((char*)sprite + 0x15) &= ~8;
        }
    }

    short menuMarkX, menuMarkY;
    GetGuestMenuMarkPosition_ov003_0217063c((unsigned char*)guestList, (unsigned short*)&menuMarkX, (unsigned short*)&menuMarkY);
    if (menuMarkX != 0 && menuMarkY != 0) {
#if defined(jpn)
        ((OBJSpriteSet::List*)(spriteList))->MaybePauseSpriteAnimation(3);
        SpriteAnimation_0205a254_2* sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(3));
        if (sprite != NULL) *(unsigned char*)((char*)sprite + 0x15) |= 8;
        SetSpriteAnimationPosition_020e27ec(spriteList, 3, menuMarkX, menuMarkY);
        ((OBJSpriteSet*)(guestList + 0x68))->DrawAll();
#else
        DrawGuestListMetatileAt_ov003_0216dee4((struct Struct_ov003_0216dee4*)(guestList + 0x68), 8, menuMarkX, menuMarkY, -1, 1, 3);
#endif
    } else {
        SpriteAnimation_0205a254_2* sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(3));
        if (sprite != NULL) {
            *(unsigned char*)((char*)sprite + 0x15) &= ~8;
        }
    }
}
