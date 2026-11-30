#include <globaldefs.h>
#include "World/Object3D.h"

struct EffectResource_020553ac {
    int id_0_;
    int pAllocator_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    char unknown_14_[0xc0 - 0x14];
    char unknown_c0_[0x1e8 - 0xc0];
    int hasBeffFile_1e8_;
    int pNext_1ec_;
};

extern "C" void InitBeffResource_02054f80(void* beffResource);

// USA: ResetEffectResource_020553ac
extern "C" ARM void ResetEffectResource_020553ac(struct EffectResource_020553ac* effect) {
    effect->id_0_ = -1;
    effect->pNext_1ec_ = 0;
    effect->pAllocator_4_ = 0;
    effect->unknown_8_ = 0;
    effect->unknown_c_ = 0;
    effect->unknown_10_ = 0;
    effect->hasBeffFile_1e8_ = 0;
    ((Object3D*)&effect->unknown_14_)->Initialize();
    InitBeffResource_02054f80(&effect->unknown_c0_);
}
