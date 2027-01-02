#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void* func_020d6c00(void);
extern "C" int func_02046708(struct GlobalFlags_02012de8* globalFlags, unsigned int mask);

struct Struct_02015ef4 { int unknown_0_; int unknown_4_; int unknown_8_; };
extern "C" ARM int func_0202ec84(void* camera, struct Struct_02015ef4* worldPosition, int* outX, int* outY);

struct SPRSprite_02015ef4_2;

struct Struct_0205337c {
    unsigned char unknown_0_[0x1c];
    int positionX_1c_;
    int positionY_20_;
    int positionZ_24_;
};

struct Struct_02000c9c_22 {
    signed char gestureIds_0_[5];
    signed char gestureIndex_5_;
    signed char* inline_0205337c() { return gestureIds_0_; }
    int inline_0205337c_2() const { return gestureIndex_5_; }
};

#if defined(jpn)
enum { Enum_0205337c_376 = 0x16c, Enum_0205337c_400 = 0x184 };
#else
enum { Enum_0205337c_376 = 0x178, Enum_0205337c_400 = 0x190 };
#endif

struct Struct_0205337c_2 {
    unsigned char unknown_0_[0x44];
    struct Struct_02015ef4 position_44_;
    unsigned char unknown_50_[Enum_0205337c_376 - 0x50];
    struct Struct_02000c9c_22 gestureQueue_178_;
    unsigned char unknown_17e_[Enum_0205337c_400 - Enum_0205337c_376 - 6];
    struct Struct_0205337c* pGestureSprite_190_;
};

// USA: DrawGestureSprite_0205337c
extern "C" ARM void DrawGestureSprite_0205337c(struct Struct_0205337c_2* partyMember) {
    if (func_02046708((struct GlobalFlags_02012de8*)func_020d6c00(), 2)) return;
    if (partyMember->pGestureSprite_190_ == NULL) return;

    void* camera = func_020100bc(GameState::GetInstance());
    *(volatile int*)0x4000444 = 0;

    struct Struct_02015ef4 worldPosition = partyMember->position_44_;
    worldPosition.unknown_4_ += 0x1b33;

    int screenX, screenY;
    func_0202ec84(camera, &worldPosition, &screenX, &screenY);
    screenX -= 0xc;
    screenY -= 0xc;

    int gestureIndex = partyMember->gestureQueue_178_.inline_0205337c_2();
    signed char* gestureIds = partyMember->gestureQueue_178_.inline_0205337c();
    int gestureId = gestureIds[gestureIndex];
    if (!(gestureId != 0xc && gestureId != 0xd && gestureId != 0xe)) {
        screenX -= 0xc;
        screenY -= 6;
    } else if (gestureId == 0x1e) {
        screenY += 4;
        screenX += 4;
    }

    int spriteX = screenX;
    int spriteY = screenY;
    struct Struct_0205337c* gestureSprite = partyMember->pGestureSprite_190_;
    gestureSprite->positionX_1c_ = spriteX << 12;
    gestureSprite->positionY_20_ = spriteY << 12;
    gestureSprite->positionZ_24_ = -0xa000;

    ((SPRSprite*)((struct SPRSprite_02015ef4_2*)partyMember->pGestureSprite_190_))->DrawAnimatedNoRotation(1);
    *(volatile int*)0x4000448 = 1;
}
