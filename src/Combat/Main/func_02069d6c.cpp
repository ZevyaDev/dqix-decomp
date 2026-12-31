#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069d6c { void* pOutput_0_; };

// USA: func_02069d6c
extern "C" ARM int func_02069d6c(struct Struct_02069d6c* arg0) {
    void* var0 = arg0->pOutput_0_;
    unsigned short var1 = 0xff11;
    memcpy(var0, &var1, 2);
    return 2;
}
