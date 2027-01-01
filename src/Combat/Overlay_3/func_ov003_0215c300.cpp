#include <globaldefs.h>

struct Struct_ov003_02158e94_2 { char unknown_0_[0x598]; int waitTicks_598_; };

// USA: CountDownChurchWaitTicks_ov003_0215c300
#pragma optimize_for_size off
extern "C" ARM int CountDownChurchWaitTicks_ov003_0215c300(struct Struct_ov003_02158e94_2* church, int tickCount) {
    if (church->waitTicks_598_ > tickCount) {
        church->waitTicks_598_ -= tickCount;
    } else {
        church->waitTicks_598_ = 0;
        return 0;
    }
    return 1;
}
