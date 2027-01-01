#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

struct WirelessLock_0208ab34_2 {
    unsigned char ownerObjectIndex_0_;
    unsigned char lockId_1_;
    unsigned char state_2_;
    unsigned char waitCount_3_;
};
extern "C" WirelessLock_0208ab34_2* FindWirelessLock_020e3054(WirelessLock_0208ab34_2* locks, int lockId);

struct Struct_020e3004_2 {
    unsigned char ownerObjectIndex_0_;
    unsigned char lockId_1_;
    unsigned char state_2_;
    unsigned char waitCount_3_;
};
extern "C" void ResetWirelessLock_020e303c(Struct_020e3004_2* lock);

struct LocalWireless_0202c540 { int state_0_; };
extern "C" ARM int IsLocalWirelessGuest_0202c540(LocalWireless_0202c540* wireless);

struct LocalWireless_0202c1a4 {
    char unknown_0_[0x1038];
    signed char protagonistObjectIndexByConsole_1038_[16];
};
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4* wireless);

extern "C" void SendWirelessLockRequestReleaseOrReply_ov017_021ceae4(unsigned char isRequestedOrGranted, unsigned char lockId, unsigned char ownerObjectIndex);

// USA: ReleaseWirelessLockOfOwner_020e33b4
extern "C" ARM void ReleaseWirelessLockOfOwner_020e33b4(WirelessLock_0208ab34_2* locks, int lockId, int ownerObjectIndex) {
    void* wireless = func_0202ae18();
    if (!IsLocalWirelessOn_0202b7d8((int*)wireless)) return;
    WirelessLock_0208ab34_2* lock = FindWirelessLock_020e3054(locks, lockId);
    if (lock == NULL) return;
    if (lock->ownerObjectIndex_0_ != ownerObjectIndex) return;
    ResetWirelessLock_020e303c((Struct_020e3004_2*)lock);
    if (!IsLocalWirelessGuest_0202c540((LocalWireless_0202c540*)wireless)) return;
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((LocalWireless_0202c1a4*)wireless);
    SendWirelessLockRequestReleaseOrReply_ov017_021ceae4(0, (unsigned char)lockId, (unsigned char)protagonistObjectIndex);
}
