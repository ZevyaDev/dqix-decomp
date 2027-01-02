#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyEndRTurnTag_02069e0c
extern "C" ARM int ApplyEndRTurnTag_02069e0c(void** output) {
    void* destination = *output;
    unsigned short code = 0xff02;
    memcpy(destination, &code, 2);
    return 2;
}
