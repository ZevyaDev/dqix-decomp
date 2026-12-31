#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_0201bdac_3 {
    unsigned char type_0_;
    unsigned char unknown_1_[7];
    unsigned char step_8_;
};

// USA: ResetEvacOfferTask_020d9850
extern "C" ARM void ResetEvacOfferTask_020d9850(Struct_0201bdac_3* task) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x48;
    task->step_8_ = 0;
}
