#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

// USA: AddJoinLockRequest_020e36c4
extern "C" ARM void AddJoinLockRequest_020e36c4(unsigned char* joinLock, int playerIndex) {
    if (IsLocalWirelessOn_0202b7d8((int*)func_0202ae18())) {
        joinLock[0] |= 1 << playerIndex;
    }
}
