#include <globaldefs.h>

// USA: ReadMainActiveComponents_020dc020
extern "C" ARM int ReadMainActiveComponents_020dc020(void) {
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    return (*displayControl & 0x1f00) >> 8;
}
