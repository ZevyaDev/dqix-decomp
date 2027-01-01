#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4*);

struct WirelessLock_0208ab34_2 {
    unsigned char ownerObjectIndex_0_;
    unsigned char lockId_1_;
    unsigned char state_2_;
    unsigned char waitCount_3_;
};

struct Struct_020e30f0 {
    char unknown_0_[0xfc0];
    int isRecordShareFailed_fc0_;
};

extern "C" WirelessLock_0208ab34_2* FindWirelessLock_020e3054(WirelessLock_0208ab34_2* locks, int lockId);
extern "C" void ReleaseWirelessLock_020e3428(void* lockTable, int lockId);
extern "C" void RequestOwnWirelessLock_020e3328(void* lockTable, int lockId);

// USA: UpdateWirelessLockTable_020e30f0
extern "C" ARM void UpdateWirelessLockTable_020e30f0(WirelessLock_0208ab34_2* lockTable) {
    void* wireless = func_0202ae18();
    if (!IsLocalWirelessOn_0202b7d8((int*)wireless)) return;

    WirelessLock_0208ab34_2* lock = lockTable;
    int i;
    for (i = 0; i < 8; i++, lock++) {
        if (lock->state_2_ == 2 && ((Struct_020e30f0*)wireless)->isRecordShareFailed_fc0_ == 0) {
            if (lock->waitCount_3_ <= 0x1e) {
                lock->waitCount_3_ = lock->waitCount_3_ + 1;
            } else {
                unsigned char ownerObjectIndex = lock->ownerObjectIndex_0_;
                unsigned char lockId = lock->lockId_1_;
                ReleaseWirelessLock_020e3428(lockTable, lockId);
                lock->lockId_1_ = lockId;
                lock->ownerObjectIndex_0_ = ownerObjectIndex;
                lock->state_2_ = 4;
            }
        }
    }

    unsigned char* requestSlot = (unsigned char*)lockTable + 0x20;
    int j;
    for (j = 0; j < 8; j++, requestSlot++) {
        int requestedLockId = *requestSlot;
        if (requestedLockId == 0) continue;
        WirelessLock_0208ab34_2* requestedLock = FindWirelessLock_020e3054(lockTable, requestedLockId);
        if (requestedLock != NULL) {
            unsigned char status = requestedLock->state_2_;
            int protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless);
            if (requestedLock->ownerObjectIndex_0_ != protagonistObjectIndex && status == 1) status = 3;
            if (status == 1 || status == 4 || status == 5) {
                *requestSlot = 0;
            } else if (status != 2) {
                RequestOwnWirelessLock_020e3328(lockTable, requestedLockId);
            }
        } else {
            RequestOwnWirelessLock_020e3328(lockTable, requestedLockId);
        }
    }
}
