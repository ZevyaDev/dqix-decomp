#include <globaldefs.h>

// USA: FindFreeOBJPalette_ov023_021f6e5c
extern "C" ARM int FindFreeOBJPalette_ov023_021f6e5c(void* objectList, int isSubScreen) {
    int i;
    for (i = 0; i < 0x10; i++) {
        if ((*(unsigned short*)((char*)objectList + isSubScreen * 2 + 0x2c) & (1 << i)) == 0) {
            return i;
        }
    }
    return -1;
}
