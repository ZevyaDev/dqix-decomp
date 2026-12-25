#include <globaldefs.h>

struct Struct_02049520_2 {
    unsigned char sidestepDirection_0_;
    unsigned char remainingStepCount_1_;
    unsigned short sidestepSpeed_2_;
    unsigned short sidestepDelay_4_;
    unsigned char sidestepCount_6_;
};

// USA: ClearSidestep_02049550
extern "C" ARM void ClearSidestep_02049550(struct Struct_02049520_2* sidestep) {
    sidestep->sidestepDirection_0_ = 0;
    sidestep->remainingStepCount_1_ = 0;
    sidestep->sidestepSpeed_2_ = 0;
    sidestep->sidestepDelay_4_ = 0;
    sidestep->sidestepCount_6_ = 0;
}
