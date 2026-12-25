#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021c17cc {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    SafeAllocator allocator_8_;
    unsigned char step_1c_;
    unsigned char isOpenedFromField_1d_;
    unsigned char unknown_1e_[2];
    int pProfileMenu_20_;
};

// USA: ResetProfileSettingsTask_ov017_021c17cc
extern "C" ARM void ResetProfileSettingsTask_ov017_021c17cc(Struct_ov017_021c17cc* task) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x2f;
    task->allocator_8_.ResetAllocatorPointer();
    task->step_1c_ = 0;
    task->pProfileMenu_20_ = 0;
    task->isOpenedFromField_1d_ = 0;
}
