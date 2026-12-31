#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02055558 {
    int id_0_;
    int pAllocator_4_;
    int pTextureArena_8_;
    int pFileData_c_;
    int fileSize_10_;
    char object_14_[0xc0 - 0x14];
    char beffResource_c0_[4];
};

extern "C" void InitBeffResource_02054f80(void* beffResource);

// USA: InitPendingEffectResource_02055558
extern "C" ARM int InitPendingEffectResource_02055558(struct Struct_02055558* effect, int effectId, int allocator, int fileData, int fileSize, int textureArena) {
    ((Object3D*)&effect->object_14_)->Initialize();
    InitBeffResource_02054f80(&effect->beffResource_c0_);
    effect->id_0_ = effectId;
    effect->pAllocator_4_ = allocator;
    effect->pTextureArena_8_ = textureArena;
    effect->pFileData_c_ = fileData;
    effect->fileSize_10_ = fileSize;
    return 1;
}
