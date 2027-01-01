#if defined(jpn)
enum { Enum_ov017_0219b43c_1584 = 0x420, Enum_ov017_0219b43c_11152 = 0x2980 };
#else
enum { Enum_ov017_0219b43c_1584 = 0x630, Enum_ov017_0219b43c_11152 = 0x2b90 };
#endif

#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_02015ef4 { unsigned int unknown_0_[3]; };
extern "C" int func_0202ec84(void* camera, struct Struct_02015ef4* worldPosition, int* outX, int* outY);

struct SPRSprite_0203a46c;
extern "C" void SetSPRSpritePosition_0203a46c(struct SPRSprite_0203a46c* sprite, int x, int y, int z);

struct SPRSprite_02017098_3;

struct Struct_ov017_0219b43c { unsigned char unknown_0_[0x88]; };

// USA: ShowEventSprite_ov017_0219b43c
extern "C" ARM void ShowEventSprite_ov017_0219b43c(char* gameResources, int spriteKind, struct Struct_02015ef4* worldPosition, int offsetX, int offsetY) {
    void* camera = func_020100bc(GameState::GetInstance());
    switch (spriteKind) {
    case 2:
        spriteKind = 2;
        break;
    case 5:
        spriteKind = 3;
        break;
    case 6:
        spriteKind = 4;
        break;
    case 14:
        spriteKind = 12;
        break;
    case 15:
        spriteKind = 13;
        break;
    case 16:
        spriteKind = 14;
        break;
    }

    int screenX, screenY;
    func_0202ec84(camera, worldPosition, &screenX, &screenY);

    struct Struct_ov017_0219b43c* eventSprite = (struct Struct_ov017_0219b43c*)(gameResources + Enum_ov017_0219b43c_11152) + spriteKind;
    *(struct Struct_ov017_0219b43c**)(gameResources + 0x3000 + Enum_ov017_0219b43c_1584) = eventSprite;

    switch (spriteKind) {
    default: {
        int animatedSpriteX = ((screenX - 0xc) + offsetX) << 0xc;
        int animatedSpriteY = ((screenY - 0x4c) + offsetY) << 0xc;
        SetSPRSpritePosition_0203a46c(*(struct SPRSprite_0203a46c**)(gameResources + 0x3000 + Enum_ov017_0219b43c_1584), animatedSpriteX, animatedSpriteY, 0);
        ((SPRSprite*)(*(struct SPRSprite_02017098_3**)(gameResources + 0x3000 + Enum_ov017_0219b43c_1584)))->SetAnimation(1);
        break;
    }
    case 0xc:
    case 0xd:
    case 0xe: {
        int stillSpriteX = ((screenX - 6) + offsetX) << 0xc;
        int stillSpriteY = ((screenY - 0x4c) + offsetY) << 0xc;
        SetSPRSpritePosition_0203a46c(*(struct SPRSprite_0203a46c**)(gameResources + 0x3000 + Enum_ov017_0219b43c_1584), stillSpriteX, stillSpriteY, 0);
        break;
    }
    }
}
