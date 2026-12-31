#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct SpriteList_0205a254;
struct SpriteAnimation_0205a254_2;
#if defined(jpn)
extern "C" void SetSpriteDrawPosition_020e27ec(SpriteList_0205a254*, int, short, short);
#endif
extern "C" void GetGuestListCursorPosition_ov003_021703f0(void*, short*, short*);
struct SpriteList_0205a330;

// USA: DrawGuestListCursor_ov003_0217033c
extern "C" ARM void DrawGuestListCursor_ov003_0217033c(char* guestList) {
    SpriteList_0205a254* spriteList = *(SpriteList_0205a254**)(guestList + 0xa4);
    if (spriteList == NULL) return;

    short x, y;
    GetGuestListCursorPosition_ov003_021703f0(guestList, &x, &y);

    SpriteAnimation_0205a254_2* sprite;
    if (x != 0 && y != 0) {
        ((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(0);
        sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
        if (sprite != NULL) {
            *(unsigned char*)((char*)sprite + 0x15) |= 8;
        }
        ((OBJSpriteSet::List*)((SpriteList_0205a330*)spriteList))->UpdateAll(2);
#if defined(jpn)
        SetSpriteDrawPosition_020e27ec(spriteList, 0, x, y);
#else
        short spriteX, spriteY;
        spriteY = y;
        spriteX = x;
        sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
        if (sprite != NULL) {
            *(short*)((char*)sprite + 0x4) = spriteX;
            *(short*)((char*)sprite + 0x6) = spriteY;
        }
#endif
        ((OBJSpriteSet*)(guestList + 0x68))->DrawAll();
        return;
    }
    sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) {
        *(unsigned char*)((char*)sprite + 0x15) &= ~8;
    }
}
