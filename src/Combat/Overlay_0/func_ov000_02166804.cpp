#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x1a8
#define REGION_OFFSET_1 0xe34
#else
#define REGION_OFFSET_0 0x1bc
#define REGION_OFFSET_1 0xeb8
#endif

#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"

struct TextureVRAMArea_0203d028 {
    char unknown_0_[0x68];
};

struct Struct_ov000_02166804 {
    char unknown_0_[0x44 - sizeof(SafeAllocator)];
    SafeAllocator unknown_30_[2];
    char unknown_58_[REGION_OFFSET_0 - sizeof(struct TextureVRAMArea_0203d028) - 0x44 - sizeof(SafeAllocator)];
    struct TextureVRAMArea_0203d028 textureArenas_154_[2];
    char unknown_224_[REGION_OFFSET_1 - REGION_OFFSET_0 - sizeof(struct TextureVRAMArea_0203d028)];
    void* pEnemyModels_eb8_[4];
};

static inline SafeAllocator* inline_ov000_02166804(struct Struct_ov000_02166804* arg0, int arg1) {
    return &arg0->unknown_30_[arg1];
}

static inline struct TextureVRAMArea_0203d028* inline_ov000_02166804_2(struct Struct_ov000_02166804* arg0, int arg1) {
    return &arg0->textureArenas_154_[arg1];
}

// USA: UnloadBattleMonsters_ov000_02166804
extern "C" ARM void UnloadBattleMonsters_ov000_02166804(struct Struct_ov000_02166804* battleScene) {
    GameState* gameState = GameState::GetInstance();
    short i;
    for (i = 0xc0; i <= 0xc7; i++) {
        GameObject* enemy = gameState->GetGameObjectByIndex(i);
        if (enemy != NULL) {
            enemy->obj3D_.Destroy();
        }
    }
    for (int j = 0; j < 4; j++) {
        battleScene->pEnemyModels_eb8_[j] = NULL;
    }
    SafeAllocator* enemyAllocator = inline_ov000_02166804(battleScene, 1);
    struct TextureVRAMArea_0203d028* enemyTextureArena = inline_ov000_02166804_2(battleScene, 1);
    enemyAllocator->Reset();
    ((TextureArena*)(enemyTextureArena))->Reset();
}
