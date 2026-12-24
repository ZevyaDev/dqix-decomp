#include <globaldefs.h>
#include "World/ZoneChest.h"

// USA: func_020133fc
extern "C" ARM void func_020133fc(Struct_020133fc* arg0) {
    func_020130a8(&arg0->position_0_, 0, 0, 0);
    arg0->rotationY_c_ = 0;
    arg0->lidAngle_e_ = 0;
    arg0->stateTimer_10_ = 0;
    arg0->state_16_ = 1;
    arg0->chestType_17_ = 0;
    arg0->index_1a_ = -1;
    arg0->containerId_1c_ = 0;
    arg0->unknown_14_ = -1;
    arg0->unknown_20_ = NULL;
    arg0->unknown_19_ = 0;
    arg0->unknown_12_ = -1;
    arg0->isClosedAfterOpening_18_ = 0;
}
