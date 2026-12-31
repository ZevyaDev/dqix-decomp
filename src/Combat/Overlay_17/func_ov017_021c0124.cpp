#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);
extern int gCallToArms_ov017_021d8474;

struct Struct_ov017_021c0124 {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    SafeAllocator allocator_8_;
    int unknown_1c_;
    unsigned char callerIndex_20_;
};

// USA: ResetCallToArmsTask_ov017_021c0124
extern "C" ARM void ResetCallToArmsTask_ov017_021c0124(Struct_ov017_021c0124* task, unsigned char callerIndex) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x20;
    task->allocator_8_.ResetAllocatorPointer();
    gCallToArms_ov017_021d8474 = 0;
    task->unknown_1c_ = 0;
    task->callerIndex_20_ = callerIndex;
}
