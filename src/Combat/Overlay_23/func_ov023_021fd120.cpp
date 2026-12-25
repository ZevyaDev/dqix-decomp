#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "Graphics/TextureArena.h"

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void* FindMenuTextureNode_ov011_0218466c(void* menu, unsigned short id);
struct ObjectArchiveLoadInfo;
struct Struct_0203d028_18;

struct Struct_ov023_021fd120 { char unknown_0_[8]; unsigned short heapId_8_; unsigned short textureNodeId_a_; };

// USA: LoadMenuObjectModel_ov023_021fd120
extern "C" ARM void LoadMenuObjectModel_ov023_021fd120(struct Struct_ov023_021fd120* object, void* menu, int fileData, int fileSize) {
    if (fileData == 0 || fileSize == 0) return;
    void* heap = func_ov011_021845f8(menu, object->heapId_8_);
    void* textureNode = FindMenuTextureNode_ov011_0218466c(menu, object->textureNodeId_a_);
    if (heap == NULL || textureNode == NULL) return;
    SafeAllocator* allocator = (SafeAllocator*)((char*)heap + 4);
    allocator->GetSizeWithLargestBlockRemoved();
    ((TextureArena*)((char*)textureNode + 4))->Restore();
    ((Object3D*)((char*)object + 0x20))->Initialize();
    struct Struct_ov023_021fd120_2 { int unknown_0_; int pFileData_4_; int fileSize_8_; void* pAllocator_c_; int unknown_10_; int unknown_14_; int unknown_18_; int unknown_1c_; } loadInfo;
    loadInfo.pFileData_4_ = fileData;
    loadInfo.fileSize_8_ = fileSize;
    loadInfo.pAllocator_c_ = allocator;
    ((Object3D*)((int)((char*)object + 0x20)))->LoadFromCHRArchive((ObjectArchiveLoadInfo*)((int)&loadInfo));
    ((Object3D*)((char*)object + 0x20))->MaybeSetBCFGAnimation(0, 0);
    ((Object3D*)((struct Struct_0203d028_18*)((char*)object + 0x20)))->SetScale(0x10a, 0x10a, 0x10a);
    ((TextureArena*)((char*)textureNode + 4))->Save();
    allocator->GetSizeWithLargestBlockRemoved();
}
