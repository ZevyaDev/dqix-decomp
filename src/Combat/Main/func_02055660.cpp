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

// USA: func_02055660
extern "C" ARM int func_02055660(struct Struct_02055660* arg0, int arg1, int arg2, int arg3) {
    if (arg1 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (arg3 == 0) {
        return 0;
    }
    arg0->pAllocator_0_ = (void*)arg3;
    arg0->pObject_8_ = arg2;
    arg0->pBeffResource_c_ = arg1;
    if (AllocateBeffEmitter_020556dc(&arg0->pEffectInstance_4_, (SafeAllocator*)arg0->pAllocator_0_)) {
        SetBeffEmitterResources_020556cc((struct Struct_02055660_2*)arg0->pEffectInstance_4_, arg0->pBeffResource_c_, arg0->pObject_8_, (int)arg0->pAllocator_0_);
        StartBeffEmitter_02056d80(arg0->pEffectInstance_4_);
    }
    return 1;
}
