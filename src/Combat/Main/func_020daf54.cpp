#include <globaldefs.h>

// USA: ReadSubDisplayLayers_020daf54
extern "C" ARM int ReadSubDisplayLayers_020daf54(void) {
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4001000;
    return (*displayControl & 0x1f00) >> 8;
}
