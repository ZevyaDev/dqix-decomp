#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02003c3c {
    char* pBuffer_0_;
    unsigned int bufferSize_4_;
    unsigned int writtenLength_8_;
};

// USA: func_02003c3c
extern "C" ARM int func_02003c3c(struct Struct_02003c3c* arg0, void* arg1, unsigned int arg2) {
    if (arg0->writtenLength_8_ + arg2 > arg0->bufferSize_4_) {
        arg2 = arg0->bufferSize_4_ - arg0->writtenLength_8_;
    }
    memcpy(arg0->pBuffer_0_ + arg0->writtenLength_8_, arg1, arg2);
    arg0->writtenLength_8_ += arg2;
    return 1;
}
