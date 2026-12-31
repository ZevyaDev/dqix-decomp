#include <globaldefs.h>

struct QueueNode_0204693c { signed char type_0_, isFinished_1_, isQueued_2_, isRunning_3_; };
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);
extern int gAbbeyMenu_ov017_021d8478;

struct Struct_ov017_021c12fc {
    QueueNode_0204693c queueNode_0_;
    unsigned char unknown_4_[0x18];
    unsigned char step_1c_;
    unsigned char unknown_1d_;
    unsigned char isVoiceOfVocation_1e_;
    unsigned char unknown_1f_;
};

// USA: ResetAbbeyTask_ov017_021c1350
extern "C" ARM void ResetAbbeyTask_ov017_021c1350(Struct_ov017_021c12fc* task, unsigned char isVoiceOfVocation, unsigned char isPacketSkipped) {
    ResetQueueNode_0204693c(&task->queueNode_0_);
    task->queueNode_0_.type_0_ = 0x2e;
    gAbbeyMenu_ov017_021d8478 = 0;
    task->step_1c_ = 0;
    task->isVoiceOfVocation_1e_ = isVoiceOfVocation;
    task->unknown_1f_ = isPacketSkipped;
    task->unknown_1d_ = 0xff;
}
