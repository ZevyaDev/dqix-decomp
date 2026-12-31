#include <globaldefs.h>

struct Struct_ov028_021d9494 {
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

extern "C" void ResetStaffRollPlayer_ov028_021d8b90(void* staffRollPlayer);

// USA: ResetStaffRollPlayerAndTiming_ov028_021d9494
extern "C" ARM void ResetStaffRollPlayerAndTiming_ov028_021d9494(void* staffRollPlayer) {
    struct Struct_ov028_021d9494* playerTiming = (struct Struct_ov028_021d9494*)staffRollPlayer;
    ResetStaffRollPlayer_ov028_021d8b90(staffRollPlayer);
    playerTiming->currentTimestamp_90_ = 0;
    playerTiming->scrollStartTimestamp_88_ = playerTiming->currentTimestamp_90_;
    playerTiming->previousFrameCount_98_ = playerTiming->frameCount_9c_ = 0;
    playerTiming->elapsedTime_b0_ = 0;
    playerTiming->startTimestamp_a8_ = playerTiming->elapsedTime_b0_;
    playerTiming->isUploadNext_a0_ = 0;
}
