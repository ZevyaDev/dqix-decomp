#include <globaldefs.h>

// USA: ClearSuperHighTension_020881ac
extern "C" ARM void ClearSuperHighTension_020881ac(void* stats) {
    unsigned char* statsBytes = (unsigned char*)stats;
    *(int*)(statsBytes + 0x14) &= ~0x1000000;
    statsBytes[0x24] = 0;
}
