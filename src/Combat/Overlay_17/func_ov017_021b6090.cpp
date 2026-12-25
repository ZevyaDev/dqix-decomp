#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Graphics/Vector.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_02015ef4 { unsigned int unknown_0_[3]; };
extern "C" int func_0202ec84(void* camera, struct Struct_02015ef4* worldPosition, int* outX, int* outY);

struct SPRSprite_02015ef4_2;

struct Struct_ov017_021b6090 {
    char unknown_0_[0x16];
    unsigned char remainingTicks_16_;
    char unknown_17_[0x20 - 0x17];
    void* pLootSprite_20_;
    char unknown_24_[0x2c - 0x24];
    struct Struct_02015ef4 position_2c_;
    int riseAngle_38_;
};

// USA: DrawPotOrBarrelLootSprite_ov017_021b6090
extern "C" ARM void DrawPotOrBarrelLootSprite_ov017_021b6090(struct Struct_ov017_021b6090* task) {
    GameState* gameState = GameState::GetInstance();
    void* camera = func_020100bc(gameState);
    struct Struct_02015ef4 spritePosition = task->position_2c_;

    if (task->riseAngle_38_ < 0x191e) {
        task->riseAngle_38_ += gameState->GetTickCount() * 0x199;
    }

    spritePosition.unknown_0_[1] += fix32sin(task->riseAngle_38_);

    int screenX, screenY;
    if (camera != NULL) {
        func_0202ec84(camera, &spritePosition, &screenX, &screenY);
    }

    unsigned char* lootSprite = (unsigned char*)task->pLootSprite_20_;
    if (lootSprite == NULL) return;

    int spriteX = (screenX - 0xc) << 0xc;
    int spriteY = (screenY - 0x28) << 0xc;
    *(int*)(lootSprite + 0x1c) = spriteX;
    *(int*)(lootSprite + 0x20) = spriteY;
    *(int*)(lootSprite + 0x24) = 0;
    ((SPRSprite*)((struct SPRSprite_02015ef4_2*)lootSprite))->DrawAnimatedNoRotation(1);

    unsigned char remainingTicks = task->remainingTicks_16_;
    unsigned short alpha = (remainingTicks > 0x1f) ? 0x1f : remainingTicks;
    *(unsigned short*)(lootSprite + 0x82) = alpha;
}
