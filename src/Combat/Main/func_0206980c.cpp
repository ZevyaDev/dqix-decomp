#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyAddTag_0206980c
extern "C" ARM int ApplyAddTag_0206980c(void** outputPosition) {
    void* output = *outputPosition;
    unsigned short addCode = 0xff0a;
    memcpy(output, &addCode, 2);
    return 2;
}
