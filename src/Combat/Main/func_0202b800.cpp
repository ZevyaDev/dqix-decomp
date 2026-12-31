#include <globaldefs.h>


extern "C" int func_0202cd50(int (*arg0)(void), void* arg1, int arg2);
extern "C" int func_0202ae4c(void);
extern char gDefaultWirelessHostAddress_020e73b4;

// USA: BeginLocalWirelessHostSearch_0202b800
extern "C" ARM int BeginLocalWirelessHostSearch_0202b800(int* wireless) {
    *wireless = 3;
    return func_0202cd50(func_0202ae4c, &gDefaultWirelessHostAddress_020e73b4, 0);
}
