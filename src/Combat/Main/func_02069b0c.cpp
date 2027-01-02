#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyNoYesTag_02069b0c
extern "C" ARM int ApplyNoYesTag_02069b0c(void** outputPosition) {
    void* output = *outputPosition;
    unsigned short noYesCode = 0xff05;
    memcpy(output, &noYesCode, 2);
    return 2;
}
