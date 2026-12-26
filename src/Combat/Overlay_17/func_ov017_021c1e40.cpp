#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021913d0 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[7];
    short loadTaskId_8_;
    unsigned char unknown_a_;
    unsigned char npcCompanionKind_b_;
};

// USA: func_ov017_021c1e40
extern "C" ARM void func_ov017_021c1e40(Struct_ov017_021913d0* arg0) {
    ResetQueueNode_0204693c((QueueNode_0204693c*)arg0);
    arg0->unknown_0_ = 0x42;
    arg0->unknown_a_ = 0;
    arg0->npcCompanionKind_b_ = 0;
    arg0->loadTaskId_8_ = 0x42 - 0x43;
}
