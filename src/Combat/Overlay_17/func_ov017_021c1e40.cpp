#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021913d0 {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    short loadTaskId_8_;
    unsigned char step_a_;
    unsigned char npcCompanionKind_b_;
};

// USA: ResetNPCCompanionLoadTask_ov017_021c1e40
extern "C" ARM void ResetNPCCompanionLoadTask_ov017_021c1e40(Struct_ov017_021913d0* task) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x42;
    task->step_a_ = 0;
    task->npcCompanionKind_b_ = 0;
    task->loadTaskId_8_ = 0x42 - 0x43;
}
