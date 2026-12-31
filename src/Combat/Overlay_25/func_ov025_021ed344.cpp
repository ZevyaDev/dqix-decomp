#include <globaldefs.h>

struct Struct_ov025_021ed344 {
    char unknown_0_[0x160];
    unsigned short remainingWaitTime_160_;
};

// USA: SetBattleMessageQueueRemainingWaitTime_ov025_021ed344
extern "C" ARM void SetBattleMessageQueueRemainingWaitTime_ov025_021ed344(struct Struct_ov025_021ed344* messageQueue, int remainingWaitTime) {
    messageQueue->remainingWaitTime_160_ = remainingWaitTime;
}
