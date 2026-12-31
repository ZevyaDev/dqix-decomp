#include <globaldefs.h>

struct Struct_ov028_021d94e4 {
    char unknown_0_[0x84];
    long long scrollStartTimestamp_88_;
    long long currentTimestamp_90_;
    int previousFrameCount_98_;
    int frameCount_9c_;
    unsigned char isUploadNext_a0_;
    char unknown_a1_[3];
    long long startTimestamp_a8_;
    long long elapsedTime_b0_;
};

extern "C" void CloseStaffRoll_ov028_021d8c20(void* staffRollPlayer);

// USA: CloseStaffRollAndResetTiming_ov028_021d94e4
extern "C" ARM void CloseStaffRollAndResetTiming_ov028_021d94e4(void* staffRollPlayer) {
    struct Struct_ov028_021d94e4* playerTiming = (struct Struct_ov028_021d94e4*)staffRollPlayer;
    playerTiming->isUploadNext_a0_ = 0;
    playerTiming->frameCount_9c_ = 0;
    playerTiming->previousFrameCount_98_ = 0;
    playerTiming->currentTimestamp_90_ = 0;
    playerTiming->scrollStartTimestamp_88_ = playerTiming->currentTimestamp_90_;
    playerTiming->elapsedTime_b0_ = 0;
    playerTiming->startTimestamp_a8_ = playerTiming->elapsedTime_b0_;
    CloseStaffRoll_ov028_021d8c20(staffRollPlayer);
}
