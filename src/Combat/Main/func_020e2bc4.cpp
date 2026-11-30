#include <globaldefs.h>

// USA: ReadMainDisplayWindows_020e2bc4
extern "C" ARM int ReadMainDisplayWindows_020e2bc4(void) {
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    return (*displayControl & 0xe000) >> 13;
}
