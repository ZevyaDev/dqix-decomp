#include <globaldefs.h>

// USA: SetFreeMemoryEnd_020c86d4
extern "C" ARM void SetFreeMemoryEnd_020c86d4(int regionIndex, int freeEnd) {
    ((volatile int*)0x27ffdc4)[regionIndex] = freeEnd;
}
