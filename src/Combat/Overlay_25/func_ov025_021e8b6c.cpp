#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"

struct SafeAllocator;
struct TextureVRAMArea_0203d028;

struct Struct_ov025_021e8b6c {
    char unknown_0_[0x10];
    SafeAllocator* pAllocators_10_[4];
    TextureVRAMArea_0203d028* pTextureArenas_20_[4];
    unsigned char resourceLevel_30_;
};

extern "C" void ReleaseBACTResourcesFromLevel_ov025_021e8bc4(Struct_ov025_021e8b6c*, unsigned int);

// USA: ResetCurrentBACTResourceLevel_ov025_021e8b6c
extern "C" ARM void ResetCurrentBACTResourceLevel_ov025_021e8b6c(Struct_ov025_021e8b6c* bactResources) {
    bactResources->pAllocators_10_[bactResources->resourceLevel_30_]->Reset();
    ((TextureArena*)(bactResources->pTextureArenas_20_[bactResources->resourceLevel_30_]))->Reset();
    ReleaseBACTResourcesFromLevel_ov025_021e8bc4(bactResources, bactResources->resourceLevel_30_);
}
