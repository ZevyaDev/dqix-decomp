#include <globaldefs.h>

struct Struct_0204483c_2 {
    char unknown_0_[0x186c];
    int waitTimers_186c_[4];
    char unknown_187c_[0x131];
    signed char waitWriteIndex_19ad_;
};

// USA: QueueMessageWaitTime_020457e8
extern "C" ARM void QueueMessageWaitTime_020457e8(struct Struct_0204483c_2* messageWindow, int waitTime) {
    messageWindow->waitTimers_186c_[messageWindow->waitWriteIndex_19ad_] = waitTime;
    messageWindow->waitWriteIndex_19ad_ = messageWindow->waitWriteIndex_19ad_ + 1;
    messageWindow->waitWriteIndex_19ad_ = messageWindow->waitWriteIndex_19ad_ % 4;
}
