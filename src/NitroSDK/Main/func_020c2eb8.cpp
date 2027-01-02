#include <globaldefs.h>

struct Struct_020c2eb8 {
    volatile unsigned short squareRootControl_0_;
    unsigned char unknown_2_[6];
    volatile long long squareRootInput_8_;
};

// USA: func_020c2eb8
extern "C" ARM int Vector3fix_Length(int* vec) {
    struct Struct_020c2eb8* squareRootRegisters = (struct Struct_020c2eb8*)0x40002b0;
    long long lengthSquared = (long long)vec[0] * vec[0];
    lengthSquared = (long long)vec[1] * vec[1] + lengthSquared + (long long)vec[2] * vec[2];
    squareRootRegisters->squareRootControl_0_ = 1;
    squareRootRegisters->squareRootInput_8_ = lengthSquared << 2;
    while (squareRootRegisters->squareRootControl_0_ & 0x8000) {}
    return (*(volatile int*)0x40002b4 + 1) >> 1;
}
