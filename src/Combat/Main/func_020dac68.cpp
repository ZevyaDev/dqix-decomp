#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_020dac40_2 {
    unsigned char type_0_;
    unsigned char unknown_1_[11];
    int pRoomSelectMenu_c_;
    int step_10_;
    unsigned char unknown_14_[0x14];
    unsigned char unknown_28_;
};

// USA: ResetRoomSelectTask_020dac68
extern "C" ARM void ResetRoomSelectTask_020dac68(Struct_020dac40_2* task) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)task);
    task->type_0_ = 0x4b;
    task->pRoomSelectMenu_c_ = 0;
    task->step_10_ = 0;
    task->unknown_28_ = 0xff;
}
