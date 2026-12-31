#include <globaldefs.h>

struct Struct_0202ea20 {
    char unknown_0_[0x168];
    unsigned int flags_168_;
    char unknown_16c_[0x78];
    int shakeAmplitude_1e4_;
    int shakeTime_1e8_;
};

// USA: func_0202ea20
extern "C" ARM void func_0202ea20(struct Struct_0202ea20* arg0) {
    arg0->shakeAmplitude_1e4_ = 0;
    arg0->shakeTime_1e8_ = 0;
    arg0->flags_168_ &= ~0x4;
}
