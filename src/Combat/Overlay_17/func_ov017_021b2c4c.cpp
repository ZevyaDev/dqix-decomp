#include <globaldefs.h>
#include "Combat/BattleHeapOwner.h"
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021b2c4c {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    int step_8_;
    SafeAllocator allocator_c_;
};

// USA: ResetShopTask_ov017_021b2c4c
extern "C" ARM void ResetShopTask_ov017_021b2c4c(Struct_ov017_021b2c4c* task) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x12;
    task->allocator_c_.ResetAllocatorPointer();
    task->step_8_ = 0;
    gShopMenu_ov017_021d840c = 0;
    *((unsigned char*)task + 0x20) = 0xff;
}
