#include <globaldefs.h>

struct Struct_020e3004_2;
extern "C" void ResetWirelessLock_020e303c(struct Struct_020e3004_2* lock);

struct Struct_020e3004 {
    int locks_0_[8];
    unsigned char requestedLockIds_20_[8];
};

// USA: ResetWirelessLockTable_020e3004
extern "C" ARM void ResetWirelessLockTable_020e3004(struct Struct_020e3004 *lockTable) {
    int *lock = lockTable->locks_0_;
    unsigned char *requestSlot = lockTable->requestedLockIds_20_;
    int i = 0;
    for (; i < 8; ) {
        ResetWirelessLock_020e303c((struct Struct_020e3004_2*)lock);
        *requestSlot = 0;
        i++;
        lock++;
        requestSlot++;
    }
}
