#include <globaldefs.h>

typedef void (*Type_ov017_021a3544)(void*);

struct Struct_ov017_021d6bd8 {
    Type_ov017_021a3544 stepHandlers_0_[9];
};
extern Struct_ov017_021d6bd8 gZoneMonsterLoadStepHandlers_ov017_021d6bd8;

struct Struct_ov017_021a3544 {
    unsigned char unknown_0_[0x10];
    unsigned char step_10_;
};

// USA: UpdateZoneMonsterLoadTask_ov017_021b4710
extern "C" ARM void UpdateZoneMonsterLoadTask_ov017_021b4710(Struct_ov017_021a3544* task, void* queue) {
    Struct_ov017_021d6bd8 stepHandlers = gZoneMonsterLoadStepHandlers_ov017_021d6bd8;
    stepHandlers.stepHandlers_0_[task->step_10_](task);
}
