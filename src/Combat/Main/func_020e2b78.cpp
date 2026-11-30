#include <globaldefs.h>

// USA: WriteSubDisplayWindows_020e2b78
extern "C" ARM void WriteSubDisplayWindows_020e2b78(int windows) {
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4001000;
    *displayControl = (*displayControl & ~0xe000) | (windows << 13);
}
