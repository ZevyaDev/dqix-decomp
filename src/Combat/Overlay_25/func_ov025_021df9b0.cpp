#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ResetTargetArrows_ov025_021df9b0
extern "C" ARM void ResetTargetArrows_ov025_021df9b0(void* targetArrows) {
    char* targetArrowBytes = (char*)targetArrows;
    *(int*)(targetArrowBytes + 0x158) = 0;
    *(int*)(targetArrowBytes + 0x15c) = 0;
    *(int*)(targetArrowBytes + 0x160) = 0;
    *(int*)(targetArrowBytes + 0x164) = 0;
    *(int*)(targetArrowBytes + 0x168) = 0;
    *(int*)(targetArrowBytes + 0x16c) = 0;
    *(unsigned char*)(targetArrowBytes + 0x18a) = 0;
    *(unsigned char*)(targetArrowBytes + 0x18b) = 0;
    *(int*)(targetArrowBytes + 0x170) = 1;
    memset(targetArrowBytes + 0x176, 0, 0x14);
}
