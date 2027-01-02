#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyPageTag_02069790
extern "C" ARM int ApplyPageTag_02069790(void** outputPosition) {
    void* output = *outputPosition;
    unsigned short pageCode = 0xff0d;
    memcpy(output, &pageCode, 2);
    return 2;
}
