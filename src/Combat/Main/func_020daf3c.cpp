#include <globaldefs.h>

// USA: WriteMainDisplayLayers_020daf3c
extern "C" ARM void WriteMainDisplayLayers_020daf3c(int layers) {
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    *displayControl = (*displayControl & ~0x1f00) | (layers << 8);
}
