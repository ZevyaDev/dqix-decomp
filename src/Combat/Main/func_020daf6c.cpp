#include <globaldefs.h>

// USA: ReadMainDisplayLayers_020daf6c
extern "C" ARM int ReadMainDisplayLayers_020daf6c(void) {
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    return (*displayControl & 0x1f00) >> 8;
}
