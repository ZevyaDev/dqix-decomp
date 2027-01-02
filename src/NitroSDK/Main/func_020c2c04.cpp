#include <globaldefs.h>

extern "C" int fix32_GetSqrtResult(void);

struct Struct_020c2c04 {
    volatile unsigned short squareRootControl_0_;
    unsigned char unknown_2_[6];
    volatile int squareRootInputLow_8_;
    volatile int squareRootInputHigh_c_;
};

// USA: func_020c2c04
extern "C" ARM int fix32_Sqrt(int squareRootInput) {
    struct Struct_020c2c04* squareRootRegisters;
    if (squareRootInput <= 0) return 0;
    squareRootRegisters = (struct Struct_020c2c04*)0x40002b0;
    squareRootRegisters->squareRootControl_0_ = 1;
    squareRootRegisters->squareRootInputLow_8_ = 0;
    squareRootRegisters->squareRootInputHigh_c_ = squareRootInput;
    return fix32_GetSqrtResult();
}
