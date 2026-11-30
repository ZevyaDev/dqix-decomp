#include <globaldefs.h>

// USA: WriteSubDisplayLayers_020daf20
extern "C" ARM void WriteSubDisplayLayers_020daf20(int layers) {
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4001000;
    *displayControl = (*displayControl & ~0x1f00) | (layers << 8);
}
