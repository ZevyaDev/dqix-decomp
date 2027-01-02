#include <globaldefs.h>

struct Struct_020c2eb8 {
    volatile unsigned short squareRootControl_0_;
    unsigned char unknown_2_[6];
    volatile long long squareRootInput_8_;
};

// USA: func_020c2eb8
extern "C" ARM int Vector3fix_Length(int* vec) {
    struct Struct_020c2eb8* var0 = (struct Struct_020c2eb8*)0x40002b0;
    long long var1 = (long long)vec[0] * vec[0];
    var1 = (long long)vec[1] * vec[1] + var1 + (long long)vec[2] * vec[2];
    var0->squareRootControl_0_ = 1;
    var0->squareRootInput_8_ = var1 << 2;
    while (var0->squareRootControl_0_ & 0x8000) {}
    return (*(volatile int*)0x40002b4 + 1) >> 1;
}
