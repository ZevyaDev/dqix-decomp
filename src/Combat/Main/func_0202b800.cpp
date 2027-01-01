#include <globaldefs.h>


extern "C" int StartLocalWirelessLinkHostSearch_0202cd50(int (*hostFoundCallback)(void), void* hostAddress, int channel);
extern "C" int AddFoundLocalWirelessHost_0202ae4c(void);
extern char gDefaultWirelessHostAddress_020e73b4;

// USA: BeginLocalWirelessHostSearch_0202b800
extern "C" ARM int BeginLocalWirelessHostSearch_0202b800(int* wireless) {
    *wireless = 3;
    return StartLocalWirelessLinkHostSearch_0202cd50(AddFoundLocalWirelessHost_0202ae4c, &gDefaultWirelessHostAddress_020e73b4, 0);
}
