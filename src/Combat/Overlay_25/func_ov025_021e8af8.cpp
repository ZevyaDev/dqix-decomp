#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"

struct SafeAllocator;
struct TextureVRAMArea_0203d028;

struct Struct_ov025_021e8af8 {
    char unknown_0_[0x10];
    SafeAllocator* pAllocators_10_[4];
    TextureVRAMArea_0203d028* pTextureArenas_20_[4];
    unsigned char resourceLevel_30_;
};

extern "C" void _ZN13SafeAllocator7DestroyEv(SafeAllocator*, unsigned int);
extern "C" void ReleaseBACTResourcesFromLevel_ov025_021e8bc4(Struct_ov025_021e8af8*, unsigned int);

// USA: PopBACTResourceLevel_ov025_021e8af8
extern "C" ARM void PopBACTResourceLevel_ov025_021e8af8(Struct_ov025_021e8af8* bactResources) {
    if (bactResources->resourceLevel_30_ == 0) {
        return;
    }
    ReleaseBACTResourcesFromLevel_ov025_021e8bc4(bactResources, bactResources->resourceLevel_30_);
    void* block = bactResources->pAllocators_10_[bactResources->resourceLevel_30_]->GetSignedAllocator();
    _ZN13SafeAllocator7DestroyEv(bactResources->pAllocators_10_[bactResources->resourceLevel_30_], bactResources->resourceLevel_30_);
    bactResources->pAllocators_10_[bactResources->resourceLevel_30_ - 1]->Free(block);
    ((TextureArena*)(bactResources->pTextureArenas_20_[bactResources->resourceLevel_30_]))->Reset();
    bactResources->resourceLevel_30_--;
}
