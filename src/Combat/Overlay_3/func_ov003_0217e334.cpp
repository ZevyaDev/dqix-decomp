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
    int unknown_8_;
    class SafeAllocator allocator_c_;
    int pBank_20_;
    unsigned char unknown_24_;
};

// USA: func_ov003_0217e334
extern "C" ARM void func_ov003_0217e334(struct Struct_ov003_0217e300* arg0) {
    ResetQueueNode_0204693c(&arg0->queueNode_0_);
    arg0->queueNode_0_.type_0_ = 0x11;
    arg0->unknown_8_ = 0;
    arg0->allocator_c_.ResetAllocatorPointer();
    arg0->pBank_20_ = 0;
    arg0->unknown_24_ = 0xff;
}
