#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)

struct SpriteList_0205a254;
struct Sprite_0205a254_2;

extern "C" void SetSpriteDrawPosition_020e27ec(SpriteList_0205a254*, int, short, short);

// JPN: DrawGuestListCloseButton_ov003_021702e4
extern "C" ARM void DrawGuestListCloseButton_ov003_021702e4(char* guestList) {
    if (guestList[1] == 0 || guestList[1] == 1) return;
    SpriteList_0205a254* spriteList = *(SpriteList_0205a254**)(guestList + 0xa4);
    if (spriteList == NULL) return;

    Sprite_0205a254_2* closeButtonSprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(1));
    if (*(short*)(guestList + 0xc) == 5)
        *(short*)((char*)closeButtonSprite + 0x10) = 0;
    else
        *(short*)((char*)closeButtonSprite + 0x10) = 1;
    ((OBJSpriteSet::List*)(spriteList))->MaybePauseSpriteAnimation(1);
    Sprite_0205a254_2* var2 = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(1));
    if (var2 != NULL) *(unsigned char*)((char*)var2 + 0x15) |= 8;
    SetSpriteDrawPosition_020e27ec(spriteList, 1, 0xd2, 0xb);
    ((OBJSpriteSet*)(guestList + 0x68))->DrawAll();
}

#endif
