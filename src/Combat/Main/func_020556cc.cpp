#include <globaldefs.h>

struct Struct_02055660_2 {
    char unknown_0_[0x28];
    int pAllocator_28_;
    int pObject_2c_;
    int pBeffResource_30_;
};

// USA: SetBeffEmitterResources_020556cc
extern "C" ARM void SetBeffEmitterResources_020556cc(struct Struct_02055660_2* emitter, int beffResource, int object, int allocator) {
    emitter->pBeffResource_30_ = beffResource;
    emitter->pObject_2c_ = object;
    emitter->pAllocator_28_ = allocator;
}
