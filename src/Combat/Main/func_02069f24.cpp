#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069f24 { void* pOutput_0_; };

// USA: ApplyUkeTag_02069f24
extern "C" ARM int ApplyUkeTag_02069f24(struct Struct_02069f24* output) {
    void* destination = output->pOutput_0_;
    unsigned short code = 0xff16;
    memcpy(destination, &code, 2);
    return 2;
}
