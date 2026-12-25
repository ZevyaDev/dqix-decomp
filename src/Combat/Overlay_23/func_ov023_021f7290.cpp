#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/SPRSprite.h"
#include "Graphics/TextureArena.h"

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void* FindMenuTextureNode_ov011_0218466c(void* menu, unsigned short id);

struct Struct_ov023_021f7290 { char unknown_0_[8]; unsigned short heapId_8_; unsigned short textureNodeId_a_; };

// USA: LoadMenuObjectSprite_ov023_021f7290
extern "C" ARM void LoadMenuObjectSprite_ov023_021f7290(struct Struct_ov023_021f7290* object, void* menu, int fileData, int fileSize) {
    if (fileData == 0 || fileSize == 0) return;
    void* heap = func_ov011_021845f8(menu, object->heapId_8_);
    void* textureNode = FindMenuTextureNode_ov011_0218466c(menu, object->textureNodeId_a_);
    if (heap == NULL || textureNode == NULL) return;
    SafeAllocator* allocator = (SafeAllocator*)((char*)heap + 4);
    allocator->GetSizeWithLargestBlockRemoved();
    ((TextureArena*)((char*)textureNode + 4))->Restore();
    ((SPRSprite*)((char*)object + 0x20))->Reset();
    ((SPRSprite*)((char*)object + 0x20))->LoadFromSPR((const void*)(fileData), fileSize, (SafeAllocator*)((int)((char*)heap + 4)));
    ((TextureArena*)((char*)textureNode + 4))->Save();
    allocator->GetSizeWithLargestBlockRemoved();
}
