#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069f74 { void* pOutput_0_; };

// USA: ApplyEndTag_02069f74
extern "C" ARM int ApplyEndTag_02069f74(struct Struct_02069f74* outputPosition) {
    void* output = outputPosition->pOutput_0_;
    unsigned short endCode = 0xff01;
    memcpy(output, &endCode, 2);
    return 2;
}
