#include <globaldefs.h>

struct Struct_02033e2c {
    char unknown_0_[0xc6];
    short targetMoveStep_c6_;
};

// USA: ClearGameObjectStepTarget_02033e2c
extern "C" ARM void ClearGameObjectStepTarget_02033e2c(struct Struct_02033e2c* object) {
    object->targetMoveStep_c6_ = 0;
}
