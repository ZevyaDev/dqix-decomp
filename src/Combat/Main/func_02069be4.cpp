#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyJumpTag_02069be4
extern "C" ARM int ApplyJumpTag_02069be4(void** outputPosition, signed char* tagArgument) {
    void* output = *outputPosition;
    unsigned short jumpCode = 0xffe0;
    jumpCode += (unsigned short)(*tagArgument - 0x40);
    unsigned short writtenJumpCode = jumpCode;
    memcpy(output, &writtenJumpCode, 2);
    return 2;
}
