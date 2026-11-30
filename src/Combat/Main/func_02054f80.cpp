#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

struct BeffResource_02054f80 {
    int allocator_0_;
    int beffFile_4_;
    SignedAllocatorList unknown_8_[3];
    SignedAllocatorList unknown_2c_[3];
    SignedAllocatorList unknown_50_[3];
    SignedAllocatorList unknown_74_;
    SignedAllocatorList unknown_80_[3];
    SignedAllocatorList unknown_a4_;
    SignedAllocatorList unknown_b0_;
    SignedAllocatorList unknown_bc_;
    SignedAllocatorList unknown_c8_;
    SignedAllocatorList unknown_d4_;
    SignedAllocatorList unknown_e0_;
    SignedAllocatorList unknown_ec_;
    SignedAllocatorList unknown_f8_;
    SignedAllocatorList unknown_104_;
    SignedAllocatorList unknown_110_;
    SignedAllocatorList unknown_11c_;
};

// USA: InitBeffResource_02054f80
extern "C" ARM void InitBeffResource_02054f80(BeffResource_02054f80* beffResource) {
    beffResource->allocator_0_ = 0;
    beffResource->beffFile_4_ = 0;

    for (int i = 0; i < 3; i++) {
        beffResource->unknown_8_[i].Initialize(4);
        beffResource->unknown_2c_[i].Initialize(4);
        beffResource->unknown_50_[i].Initialize(4);
        beffResource->unknown_80_[i].Initialize(4);
    }

    beffResource->unknown_74_.Initialize(4);
    beffResource->unknown_a4_.Initialize(4);
    beffResource->unknown_b0_.Initialize(4);
    beffResource->unknown_bc_.Initialize(4);
    beffResource->unknown_c8_.Initialize(4);
    beffResource->unknown_d4_.Initialize(4);
    beffResource->unknown_e0_.Initialize(4);
    beffResource->unknown_ec_.Initialize(4);
    beffResource->unknown_f8_.Initialize(4);
    beffResource->unknown_104_.Initialize(4);
    beffResource->unknown_110_.Initialize(4);
    beffResource->unknown_11c_.Initialize(4);
}
