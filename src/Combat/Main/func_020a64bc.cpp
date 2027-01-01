#include <globaldefs.h>

struct Struct_020a64bc {
    int scrollX_0_;
    int scrollY_4_;
    signed char scrollSpeedX_8_;
    signed char scrollSpeedY_9_;
    signed char state_a_;
    signed char loadStep_b_;
    int loadTaskId_c_;
};

// USA: ResetSlimeBG_020a64bc
extern "C" ARM void ResetSlimeBG_020a64bc(struct Struct_020a64bc* scrollingBackground) {
    scrollingBackground->scrollX_0_ = 0;
    scrollingBackground->scrollY_4_ = 0;
    scrollingBackground->scrollSpeedX_8_ = -1;
    scrollingBackground->scrollSpeedY_9_ = 1;
    scrollingBackground->state_a_ = 0;
    scrollingBackground->loadStep_b_ = 0;
    scrollingBackground->loadTaskId_c_ = -1;
}
