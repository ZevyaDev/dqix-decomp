#include <globaldefs.h>

struct Struct_020d76fc {
    unsigned char unknown_0_[0xa24];
    unsigned short usedMask_a24_;
    unsigned short visibleMask_a26_;
};

// USA: func_020d76fc
extern "C" ARM void func_020d76fc(struct Struct_020d76fc* arg0) {
    arg0->visibleMask_a26_ |= (unsigned short)(arg0->usedMask_a24_ & 0xf);
}
