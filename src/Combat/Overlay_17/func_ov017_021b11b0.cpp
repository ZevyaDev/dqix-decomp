#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov003_021638e4_2 {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    unsigned char step_8_;
    unsigned char unknown_9_;
    unsigned char remainingPlayerMask_a_;
    unsigned char unknown_b_;
    unsigned short elapsedTime_c_;
};

// USA: ResetPlayerLeaveTask_ov017_021b11b0
extern "C" ARM void ResetPlayerLeaveTask_ov017_021b11b0(Struct_ov003_021638e4_2* task) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x27;
    task->step_8_ = 0;
    task->remainingPlayerMask_a_ = 0;
    task->elapsedTime_c_ = 0;
}
