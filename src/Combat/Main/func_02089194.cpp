#include <globaldefs.h>

// USA: ClearKnightWatch_02089194
extern "C" ARM void ClearKnightWatch_02089194(unsigned char* stats) {
    ((int*)stats)[6] &= ~0x800;
    stats[0x7c] = 0;
    stats[0x9f] = 0;
}
