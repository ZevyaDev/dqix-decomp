#include <globaldefs.h>

struct Struct_020e358c {
    unsigned char requestingPlayerMask_0_;
    unsigned char holdingPlayerMask_1_;
    unsigned char isGranted_2_;
};

// USA: ResetJoinLock_020e358c
extern "C" ARM void ResetJoinLock_020e358c(struct Struct_020e358c* joinLock) {
    joinLock->requestingPlayerMask_0_ = 0;
    joinLock->holdingPlayerMask_1_ = 0;
    joinLock->isGranted_2_ = 0;
}
