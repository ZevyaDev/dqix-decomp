#include <globaldefs.h>

// USA: CanGainZeroMPCost_020890c0
extern "C" ARM int CanGainZeroMPCost_020890c0(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
