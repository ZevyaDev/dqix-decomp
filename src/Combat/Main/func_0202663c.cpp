#include <globaldefs.h>

// USA: IsTreasureMarkerShown_0202663c
extern "C" ARM unsigned char IsTreasureMarkerShown_0202663c(unsigned char* subScreenDisplay) {
#if defined(jpn)
    return subScreenDisplay[0x90e];
#else
    return subScreenDisplay[0x9ba];
#endif
}
