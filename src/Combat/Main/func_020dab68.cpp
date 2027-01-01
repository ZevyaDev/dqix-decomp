#include <globaldefs.h>
#include "Graphics/TextureArena.h"

struct Struct_020dab68 { int pAllocator_0_; int pTextureArena_4_; };

extern "C" int GetEffectManager_02057924(void);
extern "C" int AddEffectResource_02057e6c(int, int, int, int, int, int);

// USA: AddStarflightHornEffectResource_020dab68
extern "C" ARM int AddStarflightHornEffectResource_020dab68(struct Struct_020dab68* vehicleEffects, int fileData, int fileSize) {
    int effectManager = GetEffectManager_02057924();
    int allocator = vehicleEffects->pAllocator_0_;
    int textureArena = vehicleEffects->pTextureArena_4_;
    if (effectManager && allocator && textureArena) {
        ((TextureArena*)((char*)textureArena))->Restore();
        AddEffectResource_02057e6c(effectManager, 0x16, allocator, fileData, fileSize, textureArena);
        ((TextureArena*)((char*)textureArena))->Save();
        return 1;
    }
    return 0;
}
