#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069f4c { void* pOutput_0_; };

// USA: ApplyYameTag_02069f4c
extern "C" ARM int ApplyYameTag_02069f4c(struct Struct_02069f4c* output) {
    void* destination = output->pOutput_0_;
    unsigned short code = 0xff17;
    memcpy(destination, &code, 2);
    return 2;
}
