#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020546c8_10 {
    int pKey_0_;
    int pPrev_4_;
    int pNext_8_;
};

// USA: func_02054ef8
extern "C" ARM bool func_02054ef8(struct Struct_020546c8_10** arg0, SafeAllocator* arg1) {
    struct Struct_020546c8_10* var0;
    if (arg1 == NULL) return false;
    var0 = (struct Struct_020546c8_10*)arg1->Allocate(0xc);
    *arg0 = var0;
    if (var0 == NULL) return false;
    var0->pKey_0_ = 0;
    var0->pPrev_4_ = 0;
    var0->pNext_8_ = 0;
    return true;
}
