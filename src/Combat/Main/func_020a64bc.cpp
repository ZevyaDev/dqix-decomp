#include <globaldefs.h>

struct Struct_020a64bc {
    int scrollX_0_;
    int scrollY_4_;
    signed char scrollSpeedX_8_;
    signed char scrollSpeedY_9_;
    signed char unknown_a_;
    signed char unknown_b_;
    int loadTaskId_c_;
};

// USA: func_020a64bc
extern "C" ARM void func_020a64bc(struct Struct_020a64bc* arg0) {
    arg0->scrollX_0_ = 0;
    arg0->scrollY_4_ = 0;
    arg0->scrollSpeedX_8_ = -1;
    arg0->scrollSpeedY_9_ = 1;
    arg0->unknown_a_ = 0;
    arg0->unknown_b_ = 0;
    arg0->loadTaskId_c_ = -1;
}
