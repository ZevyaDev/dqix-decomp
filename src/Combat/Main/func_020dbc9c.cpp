#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

struct Struct_020dbc5c {
    signed char type_0_;
    signed char unknown_1_[7];
    signed char joiningPlayerIndex_8_;
    signed char unknown_9_[3];
    int sentByteCount_c_;
    int unknown_10_;
};

// USA: ResetGuestRecordsSendTask_020dbc9c
extern "C" ARM void ResetGuestRecordsSendTask_020dbc9c(struct Struct_020dbc5c* task) {
    ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
    task->type_0_ = 0x4c;
    task->joiningPlayerIndex_8_ = 0;
    task->sentByteCount_c_ = 0;
    task->unknown_10_ = 0;
}
