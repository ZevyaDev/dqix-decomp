#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"

struct TextureVRAMArea_02015ef4_5;

// USA: PushBACTResourceLevel_ov025_021e8a74
extern "C" ARM void PushBACTResourceLevel_ov025_021e8a74(void* bactResources) {
    unsigned char* bactResourceBytes = (unsigned char*)bactResources;
    if (bactResourceBytes[0x30] == 3) return;

    unsigned int freeSize = (*(SafeAllocator**)(bactResourceBytes + 0x10 + bactResourceBytes[0x30] * 4))->GetMaxPossibleAllocation();
    void* block = (*(SafeAllocator**)(bactResourceBytes + 0x10 + bactResourceBytes[0x30] * 4))->Allocate(freeSize);
    (*(SafeAllocator**)(bactResourceBytes + 0x10 + (bactResourceBytes[0x30] + 1) * 4))->CreateTypeB(block, freeSize, 4);

    unsigned char resourceLevel = bactResourceBytes[0x30];
    TextureVRAMArea_02015ef4_5* textureArena = *(TextureVRAMArea_02015ef4_5**)(bactResourceBytes + 0x20 + resourceLevel * 4);
    TextureVRAMArea_02015ef4_5* nextTextureArena = *(TextureVRAMArea_02015ef4_5**)(bactResourceBytes + 0x20 + (resourceLevel + 1) * 4);
    ((TextureArena*)(textureArena))->CreateDescendant((TextureArena*)(nextTextureArena));

    bactResourceBytes[0x30] = bactResourceBytes[0x30] + 1;
}
