#include <globaldefs.h>

// USA: CanGainKnightWatch_02089160
extern "C" ARM int CanGainKnightWatch_02089160(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
