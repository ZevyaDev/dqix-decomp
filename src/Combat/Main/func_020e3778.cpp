#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" int* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

// USA: GrantJoinLock_020e3778
extern "C" ARM void GrantJoinLock_020e3778(unsigned char* joinLock) {
    if (IsLocalWirelessOn_0202b7d8(func_0202ae18())) {
        joinLock[2] = 1;
    }
}
