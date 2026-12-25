#include <globaldefs.h>

extern int gLocalWirelessLink_021015a0[];

// USA: GetLocalWirelessLinkError_0202d6b8
extern "C" ARM int GetLocalWirelessLinkError_0202d6b8(void) {
    return gLocalWirelessLink_021015a0[0x12];
}
