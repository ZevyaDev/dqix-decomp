#include <globaldefs.h>

struct Struct_020e3004_2 {
    unsigned char ownerObjectIndex_0_;
    unsigned char lockId_1_;
    unsigned char state_2_;
    unsigned char waitCount_3_;
};

// USA: ResetWirelessLock_020e303c
extern "C" ARM void ResetWirelessLock_020e303c(struct Struct_020e3004_2* lock) {
    lock->ownerObjectIndex_0_ = 0;
    lock->lockId_1_ = 0;
    lock->state_2_ = 0;
    lock->waitCount_3_ = 0;
}
