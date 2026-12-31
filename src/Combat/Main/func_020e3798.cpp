#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(void*);
extern "C" void ReleaseJoinLockOfPlayer_020e3748(unsigned char* joinLock, int playerIndex);
extern "C" void SendJoinLockCommand_ov017_021ced48(int, int);

// USA: ReleaseOwnJoinLock_020e3798
extern "C" ARM void ReleaseOwnJoinLock_020e3798(unsigned char* joinLock) {
    void* wireless = func_0202ae18();
    if (!IsLocalWirelessOn_0202b7d8((int*)wireless)) return;
    joinLock[2] = 0;
    if (IsNotLocalWirelessGuest_0202c508(wireless)) {
        ReleaseJoinLockOfPlayer_020e3748(joinLock, 0);
        return;
    }
    SendJoinLockCommand_ov017_021ced48(2, 0);
}
