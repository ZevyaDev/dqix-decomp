#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" bool AllocateBeffEmitter_020556dc(void** outEmitter, SafeAllocator* allocator);
struct Struct_02055660_2;
extern "C" void SetBeffEmitterResources_020556cc(struct Struct_02055660_2* emitter, int beffResource, int object, int allocator);
extern "C" void StartBeffEmitter_02056d80(void* emitter);

struct Struct_02055660 {
    void* pAllocator_0_;
    void* pEffectInstance_4_;
    int pObject_8_;
    int pBeffResource_c_;
};

// USA: StartBeffEffect_02055660
extern "C" ARM int StartBeffEffect_02055660(struct Struct_02055660* beffEffect, int beffResource, int object, int allocator) {
    if (beffResource == 0) {
        return 0;
    }
    if (object == 0) {
        return 0;
    }
    if (allocator == 0) {
        return 0;
    }
    beffEffect->pAllocator_0_ = (void*)allocator;
    beffEffect->pObject_8_ = object;
    beffEffect->pBeffResource_c_ = beffResource;
    if (AllocateBeffEmitter_020556dc(&beffEffect->pEffectInstance_4_, (SafeAllocator*)beffEffect->pAllocator_0_)) {
        SetBeffEmitterResources_020556cc((struct Struct_02055660_2*)beffEffect->pEffectInstance_4_, beffEffect->pBeffResource_c_, beffEffect->pObject_8_, (int)beffEffect->pAllocator_0_);
        StartBeffEmitter_02056d80(beffEffect->pEffectInstance_4_);
    }
    return 1;
}
