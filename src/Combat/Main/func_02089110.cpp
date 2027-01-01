#include <globaldefs.h>

// USA: CanGainRoughNTumble_02089110
extern "C" ARM int CanGainRoughNTumble_02089110(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
