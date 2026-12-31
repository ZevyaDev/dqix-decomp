#include <globaldefs.h>

// USA: SetKnightWatch_02089174
extern "C" ARM void SetKnightWatch_02089174(unsigned char* stats) {
    stats[0x7c] = 3;
    stats[0x9f] = 0;
    ((int*)stats)[6] |= 0x800;
}
