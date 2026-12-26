#include <globaldefs.h>

struct Struct_020415c4 {
    char unknown_0_[0x54];
    int rotationY_54_;
    char unknown_58_[0x54];
    unsigned short flags_ac_;
    char unknown_ae_[0x2];
    int targetFacing_b0_;
};

// USA: func_020415c4
extern "C" ARM int func_020415c4(struct Struct_020415c4* arg0) {
    if (arg0->flags_ac_ & 0x2) {
        return arg0->targetFacing_b0_;
    }
    return arg0->rotationY_54_;
}
