#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069ed4 { void* pOutput_0_; };

// USA: ApplyYesTag_02069ed4
extern "C" ARM int ApplyYesTag_02069ed4(struct Struct_02069ed4* output) {
    void* destination = output->pOutput_0_;
    unsigned short code = 0xff14;
    memcpy(destination, &code, 2);
    return 2;
}
