#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyJumpTargetTag_02069bac
extern "C" ARM int ApplyJumpTargetTag_02069bac(void** outputPosition, signed char* tagArgument) {
    void* output = *outputPosition;
    unsigned short jumpTargetCode = 0xffd0;
    jumpTargetCode += (unsigned short)(*tagArgument - 0x40);
    unsigned short writtenJumpTargetCode = jumpTargetCode;
    memcpy(output, &writtenJumpTargetCode, 2);
    return 2;
}
