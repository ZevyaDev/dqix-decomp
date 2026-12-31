#include <globaldefs.h>

// USA: ClearRoughNTumble_02089144
extern "C" ARM void ClearRoughNTumble_02089144(unsigned char* stats) {
    ((int*)stats)[6] &= ~0x400;
    stats[0x79] = 0;
    stats[0x9c] = 0;
}
