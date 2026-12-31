#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" int* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

// USA: IsJoinLockGranted_020e37e8
extern "C" ARM int IsJoinLockGranted_020e37e8(unsigned char* joinLock) {
    if (IsLocalWirelessOn_0202b7d8(func_0202ae18())) {
        return joinLock[2];
    }
    return 1;
}
