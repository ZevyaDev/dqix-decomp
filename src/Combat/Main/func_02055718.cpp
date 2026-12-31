#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_02055660_2;
extern "C" bool AllocateBeffEmitter_020556dc(void** outEmitter, SafeAllocator* allocator);
extern "C" void SetBeffEmitterResources_020556cc(struct Struct_02055660_2* emitter, int beffResource, int object, int allocator);
extern "C" void StartBeffEmitter_02056d80(void* emitter);

struct Struct_02055718 {
    int pAllocator_0_;
    void* pEffectInstance_4_;
    int pObject_8_;
    int pBeffResource_c_;
};

// USA: StartLoadedBeffEffect_02055718
extern "C" ARM int StartLoadedBeffEffect_02055718(Struct_02055718* beffEffect, int object, int allocator) {
    if (object == 0) return 0;
    if (allocator == 0) return 0;
    beffEffect->pAllocator_0_ = allocator;
    beffEffect->pObject_8_ = object;
    if (AllocateBeffEmitter_020556dc(&beffEffect->pEffectInstance_4_, (SafeAllocator*)beffEffect->pAllocator_0_)) {
        SetBeffEmitterResources_020556cc((struct Struct_02055660_2*)beffEffect->pEffectInstance_4_, beffEffect->pBeffResource_c_, beffEffect->pObject_8_, beffEffect->pAllocator_0_);
        StartBeffEmitter_02056d80(beffEffect->pEffectInstance_4_);
    }
    return 1;
}
