#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c {
    signed char type_0_;
    signed char isFinished_1_;
    signed char isQueued_2_;
    signed char isRunning_3_;
};
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

struct Struct_ov003_0217e300 {
    struct QueueNode_0204693c queueNode_0_;
    char unknown_4_[4];
    int state_8_;
    class SafeAllocator allocator_c_;
    int pBank_20_;
    unsigned char unknown_24_;
};

// USA: ResetBankTask_ov003_0217e334
extern "C" ARM void ResetBankTask_ov003_0217e334(struct Struct_ov003_0217e300* task) {
    ResetQueueNode_0204693c(&task->queueNode_0_);
    task->queueNode_0_.type_0_ = 0x11;
    task->state_8_ = 0;
    task->allocator_c_.ResetAllocatorPointer();
    task->pBank_20_ = 0;
    task->unknown_24_ = 0xff;
}
