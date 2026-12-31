#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_02061c04_15 {
    unsigned char type_0_;
    unsigned char unknown_1_;
    unsigned char isQueued_2_;
    unsigned char unknown_3_[5];
    unsigned short pendingFileMask_8_;
    unsigned char step_a_;
    unsigned char unknown_b_;
    int loadTaskIds_c_[1];
};

// USA: ResetQuestCancelTask_020d9dec
extern "C" ARM void ResetQuestCancelTask_020d9dec(Struct_02061c04_15* task, int isForced) {
    int i;
    if (isForced == 0 && task->isQueued_2_ != 0) return;
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x49;
    task->pendingFileMask_8_ = 0;
    task->step_a_ = 0;
    for (i = 0; i < 1; i++) {
        task->loadTaskIds_c_[i] = -1;
    }
}
