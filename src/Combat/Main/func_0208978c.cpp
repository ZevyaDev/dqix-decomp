#include <globaldefs.h>

struct Struct_0208978c {
    unsigned char unknown_0_[0x32];
    short lastAttackerIndex_32_;
    short previousAttackerIndex_34_;
};

// USA: func_0208978c
extern "C" ARM void func_0208978c(struct Struct_0208978c* arg0, short arg1) {
    arg0->previousAttackerIndex_34_ = arg0->lastAttackerIndex_32_;
    arg0->lastAttackerIndex_32_ = arg1;
}
