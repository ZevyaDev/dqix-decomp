#include <globaldefs.h>

// USA: ClearZeroMPCost_020890f4
extern "C" ARM void ClearZeroMPCost_020890f4(unsigned char* stats) {
    ((unsigned int*)stats)[6] &= ~0x200;
    stats[0x78] = 0;
    stats[0x9b] = 0;
}
