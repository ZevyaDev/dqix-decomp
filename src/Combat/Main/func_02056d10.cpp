#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void ResetBeffEmitterAnimation_02056b48(void* emitter);

struct Struct_020556dc {
    unsigned char unknown_0_[0xc];
    unsigned char isLooped_c_;
    unsigned char unknown_d_[0x28 - 0xd];
    unsigned int pAllocator_28_;
    unsigned int pObject_2c_;
    unsigned int pBeffResource_30_;
    unsigned int pParticles_34_;
    unsigned char unknown_38_[0x39 - 0x38];
    unsigned char isKeptAfterEnd_39_;
    unsigned char isWrappedWithShip_3a_;
    unsigned char isWrappedWithStarflight_3b_;
    unsigned char unknown_3c_[0x40 - 0x3c];
    unsigned int baseScaleX_40_;
    unsigned int baseScaleY_44_;
    unsigned int baseScaleZ_48_;
    unsigned char unknown_4c_[0xc4 - 0x4c];
    unsigned char position_c4_[0xc];
    unsigned char rotation_d0_[0xc];
    unsigned char scale_dc_[0xc];
    unsigned char unknown_e8_[0x154 - 0xe8];
    unsigned int startDelay_154_;
};

// USA: ResetBeffEmitter_02056d10
extern "C" ARM void ResetBeffEmitter_02056d10(struct Struct_020556dc* emitter) {
    ResetBeffEmitterAnimation_02056b48(emitter);
    emitter->pBeffResource_30_ = 0;
    emitter->pObject_2c_ = 0;
    emitter->pAllocator_28_ = 0;
    emitter->isLooped_c_ = 0;
    emitter->isKeptAfterEnd_39_ = 0;
    emitter->isWrappedWithShip_3a_ = 0;
    emitter->isWrappedWithStarflight_3b_ = 0;
    emitter->baseScaleX_40_ = 0;
    emitter->baseScaleY_44_ = 0;
    emitter->baseScaleZ_48_ = 0;
    emitter->startDelay_154_ = 0;
    emitter->pParticles_34_ = 0;
    memset(emitter->position_c4_, 0, 0xc);
    memset(emitter->rotation_d0_, 0, 0xc);
    memset(emitter->scale_dc_, 0, 0xc);
}
