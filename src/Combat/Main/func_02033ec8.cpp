#include <globaldefs.h>

struct Struct_02033ec8 {
    char unknown_0_[0xc6];
    short targetMoveStep_c6_;
};

// USA: IsGameObjectStepTargetCleared_02033ec8
extern "C" ARM int IsGameObjectStepTargetCleared_02033ec8(struct Struct_02033ec8* object) {
    return object->targetMoveStep_c6_ == 0;
}
