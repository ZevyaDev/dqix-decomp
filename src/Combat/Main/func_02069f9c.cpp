#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069f9c { void* pOutput_0_; };

// USA: ApplyCloseTag_02069f9c
extern "C" ARM int ApplyCloseTag_02069f9c(struct Struct_02069f9c* outputPosition) {
    void* output = outputPosition->pOutput_0_;
    unsigned short closeCode = 0xff03;
    memcpy(output, &closeCode, 2);
    return 2;
}
