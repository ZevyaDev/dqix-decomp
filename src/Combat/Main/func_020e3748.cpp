#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

// USA: ReleaseJoinLockOfPlayer_020e3748
extern "C" ARM void ReleaseJoinLockOfPlayer_020e3748(unsigned char* joinLock, int playerIndex) {
    if (IsLocalWirelessOn_0202b7d8((int*)func_0202ae18())) {
        joinLock[1] &= ~(1 << playerIndex);
    }
}
