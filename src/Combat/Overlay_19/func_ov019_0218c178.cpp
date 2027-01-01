#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov019_0218c178_76 = 0x3c, Enum_ov019_0218c178_84 = 0x44 };
#else
enum { Enum_ov019_0218c178_76 = 0x4c, Enum_ov019_0218c178_84 = 0x54 };
#endif

#include "GameState/GameState.h"
#include "Graphics/OBJSpriteSet.h"

struct SpriteList_0205a254;
struct SpriteList_0205a330;

struct Struct_0205c96c {
    char unknown_0_[4];
    unsigned short drawX_4_;
    unsigned short drawY_6_;
    char unknown_8_[0xd];
    unsigned char flags_15_;
};

struct Struct_ov019_0218c178 {
    char unknown_0_[Enum_ov019_0218c178_76];
    int penFlags_4c_;
    char unknown_50_[0x40];
    struct SpriteList_0205a254* pSpriteList_90_;
};


// USA: DrawErrorScreenSaveIcon_ov019_0218c178
extern "C" ARM void DrawErrorScreenSaveIcon_ov019_0218c178(struct Struct_ov019_0218c178* gameResources) {
    GameState* gameState = GameState::GetInstance();
    if (gameResources->penFlags_4c_ & 1) {
        struct SpriteList_0205a254* spriteList = gameResources->pSpriteList_90_;
        if (spriteList != NULL) {
            struct Struct_0205c96c* sprite;
            ((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(1);
            sprite = ((Struct_0205c96c*)((OBJSpriteSet::List*)(spriteList))->GetSprite(1));
            if (sprite != NULL) {
                sprite->flags_15_ = sprite->flags_15_ | 8;
            }
            ((OBJSpriteSet::List*)((struct SpriteList_0205a330*)spriteList))->UpdateAll(gameState->GetTickCount());
            sprite = ((Struct_0205c96c*)((OBJSpriteSet::List*)(spriteList))->GetSprite(1));
            if (sprite != NULL) {
                sprite->drawX_4_ = 0xd7;
                sprite->drawY_6_ = 0x96;
            }
            ((OBJSpriteSet::List*)(spriteList))->SetSpriteOBJIndex(1, 0x24);
        }
        ((OBJSpriteSet*)((char*)gameResources + Enum_ov019_0218c178_84))->DrawAll();
    } else {
        struct SpriteList_0205a254* hiddenIconSpriteList = gameResources->pSpriteList_90_;
        if (hiddenIconSpriteList != NULL) {
            struct Struct_0205c96c* hiddenIconSprite = ((Struct_0205c96c*)((OBJSpriteSet::List*)(hiddenIconSpriteList))->GetSprite(1));
            if (hiddenIconSprite != NULL) {
                hiddenIconSprite->flags_15_ = hiddenIconSprite->flags_15_ & ~8;
            }
        }
    }
}
