#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/OBJSpriteSet.h"


struct SpriteList_0205a254;
struct Struct_ov023_021fb3c8_2 {
    char unknown_0_[0x15];
    unsigned char flags_15_;
};

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" void* GetMenuObjectSpriteSet_ov023_021fad18(void* object);

struct Struct_ov023_021fb3c8 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
    char unknown_d_[0x20 - 0xd];
    unsigned short spriteSetObjectId_20_;
    unsigned short spriteId_22_;
    unsigned short firstObjIndex_24_;
    char unknown_26_[0x28 - 0x26];
    short drawX_28_;
    short drawY_2a_;
};

// USA: UpdateMenuAnimatedSprite_ov023_021fb3c8
extern "C" ARM void UpdateMenuAnimatedSprite_ov023_021fb3c8(struct Struct_ov023_021fb3c8* menuAnimatedSprite, void* menu) {
    if (menuAnimatedSprite->flags_c_ & 8) {
        return;
    }
    GameState* gameState = GameState::GetInstance();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* spriteSetObject = FindMenuObjectById_ov023_021f6880(objectList, menuAnimatedSprite->spriteSetObjectId_20_);
    void* spriteSet = GetMenuObjectSpriteSet_ov023_021fad18(spriteSetObject);
    struct SpriteList_0205a254* spriteList = *(struct SpriteList_0205a254**)((char*)spriteSet + 0x3c);
    if (spriteList == NULL) {
        return;
    }
    ((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(menuAnimatedSprite->spriteId_22_);
    struct Struct_ov023_021fb3c8_2* sprite = ((Struct_ov023_021fb3c8_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(menuAnimatedSprite->spriteId_22_));
    if (sprite != NULL) {
        sprite->flags_15_ |= 8;
    }
    ((OBJSpriteSet::List*)(spriteList))->SetSpriteOBJIndex(menuAnimatedSprite->spriteId_22_, (unsigned char)menuAnimatedSprite->firstObjIndex_24_);
    unsigned int tickCount = gameState->GetTickCount();
    ((OBJSpriteSet::List*)(spriteList))->Update((unsigned char)menuAnimatedSprite->spriteId_22_, tickCount);
    short drawX, drawY;
    drawY = menuAnimatedSprite->drawY_2a_;
    drawX = menuAnimatedSprite->drawX_28_;
    struct Struct_ov023_021fb3c8_2* drawnSprite = ((Struct_ov023_021fb3c8_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(menuAnimatedSprite->spriteId_22_));
    if (drawnSprite != NULL) {
        *(short*)((char*)drawnSprite + 0x4) = drawX;
        *(short*)((char*)drawnSprite + 0x6) = drawY;
    }
    ((OBJSpriteSet*)(spriteSet))->DrawSprite((unsigned char)menuAnimatedSprite->spriteId_22_);
}
