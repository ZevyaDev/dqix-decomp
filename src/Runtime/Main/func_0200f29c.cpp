#include <globaldefs.h>

extern "C" void __sinit_020e5920();
extern "C" char ARM9_INIT_START[];

struct Struct_0200f29c { char unknown_0_[0xc]; void (*pUnwindTableStart_c_)(void); unsigned int pUnwindTableEnd_10_; };

// USA: SetUnwindTableBounds_0200f29c
extern "C" ARM int SetUnwindTableBounds_0200f29c(struct Struct_0200f29c* unwindInfo) {
    unwindInfo->pUnwindTableStart_c_ = __sinit_020e5920;
    unwindInfo->pUnwindTableEnd_10_ = (unsigned int)ARM9_INIT_START;
    return 1;
}
