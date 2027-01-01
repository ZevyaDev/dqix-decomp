#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021a93f0 {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    int step_8_;
    int destinationZoneId_c_;
    int isInsideBoatPrompt_10_;
};

// USA: ResetShipPromptTask_ov017_021a942c
extern "C" ARM void ResetShipPromptTask_ov017_021a942c(Struct_ov017_021a93f0* task) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x39;
    task->step_8_ = 0;
    task->destinationZoneId_c_ = 0;
    task->isInsideBoatPrompt_10_ = 0;
}
