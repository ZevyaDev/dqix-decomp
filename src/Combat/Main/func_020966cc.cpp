#include <globaldefs.h>

struct Struct_020966cc {
    char unknown_0_[0x224];
    unsigned char isTouchActive_224_;
    unsigned char isTouchHeld_225_;
    unsigned char unknown_226_;
};

// USA: func_020966cc
extern "C" ARM void func_020966cc(struct Struct_020966cc* arg0) {
    arg0->isTouchActive_224_ = 0;
    arg0->isTouchHeld_225_ = 0;
    arg0->unknown_226_ = 0;
}
