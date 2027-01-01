#include <globaldefs.h>

struct Struct_020e3004_2;
extern "C" void ResetWirelessLock_020e303c(struct Struct_020e3004_2* lock);

struct Struct_020e3544 {
    unsigned char ownerObjectIndex_0_;
    unsigned char unknown_1_[3];
};

// USA: ResetWirelessLocksOfOwner_020e3544
extern "C" ARM void ResetWirelessLocksOfOwner_020e3544(struct Struct_020e3544 *locks, int ownerObjectIndex) {
    int i;
    for (i = 0; i < 8; ) {
        if (locks->ownerObjectIndex_0_ == ownerObjectIndex) {
            ResetWirelessLock_020e303c((struct Struct_020e3004_2*)locks);
        }
        i++;
        locks++;
    }
}
