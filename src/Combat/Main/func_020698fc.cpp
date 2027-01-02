#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyPadWaitNocurTag_020698fc
extern "C" ARM int ApplyPadWaitNocurTag_020698fc(void** output) {
    void* destination = *output;
    unsigned short code = 0xff1f;
    memcpy(destination, &code, 2);
    return 2;
}
