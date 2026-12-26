#include <globaldefs.h>

struct Struct_0203ce00 {
    char unknown_0_[0x5c];
    unsigned int flags_5c_;
    int angle_60_;
    int targetFacing_64_;
};

// USA: func_0203ce00
extern "C" ARM int func_0203ce00(struct Struct_0203ce00* arg0) {
    if (arg0->flags_5c_ & 0x2) {
        return arg0->targetFacing_64_;
    }
    return arg0->angle_60_;
}
