#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyPadWaitTag_02069884
extern "C" ARM int ApplyPadWaitTag_02069884(void** outputPosition) {
    void* output = *outputPosition;
    unsigned short padWaitCode = 0xff1d;
    memcpy(output, &padWaitCode, 2);
    return 2;
}
