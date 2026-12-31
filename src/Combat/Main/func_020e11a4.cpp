#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_02153628_3 { unsigned int durationMs_0_; unsigned int startTimestampLow_4_; unsigned int startTimestampHigh_8_; };
extern struct Struct_02153628_3 gInputLock_02153628;

// USA: ReleaseInputLock_020e11a4
extern "C" ARM void ReleaseInputLock_020e11a4(void) {
    gInputLock_02153628.startTimestampLow_4_ = 0;
    gInputLock_02153628.startTimestampHigh_8_ = 0;
    gInputLock_02153628.durationMs_0_ = 0;
    g_keyManager.SetInputEnabled(true);
    g_touchInput.SetInputEnabled(true);
}
