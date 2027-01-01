#include <globaldefs.h>

struct Struct_ov001_02155d54;

struct Struct_ov028_021d9574 {
    char unknown_0_[0x80];
    unsigned char state_80_;
    char unknown_81_[3];
    long long scrollStartTimestamp_88_;
    long long currentTimestamp_90_;
    int previousFrameCount_98_;
    int frameCount_9c_;
    unsigned char isUploadNext_a0_;
    char unknown_a1_[3];
    long long startTimestamp_a8_;
    long long elapsedTime_b0_;
};

long long GetCurrentTimestamp(void);
extern "C" void UpdateStaffRoll_ov028_021d8d40(
    struct Struct_ov001_02155d54* staffRollPlayer, int elapsedFrames);

// USA: UpdateStaffRollByElapsedTime_ov028_021d9574
extern "C" ARM void UpdateStaffRollByElapsedTime_ov028_021d9574(struct Struct_ov028_021d9574* staffRollPlayer) {
    if (staffRollPlayer->state_80_ == 0) {
        return;
    }
    staffRollPlayer->previousFrameCount_98_ = staffRollPlayer->frameCount_9c_;
    staffRollPlayer->currentTimestamp_90_ = GetCurrentTimestamp();
    staffRollPlayer->frameCount_9c_ = (int)((unsigned long long)(staffRollPlayer->currentTimestamp_90_ - staffRollPlayer->scrollStartTimestamp_88_) * 0x3c / 0x7fd88);
    if (staffRollPlayer->frameCount_9c_ == staffRollPlayer->previousFrameCount_98_) {
        return;
    }
    UpdateStaffRoll_ov028_021d8d40(
        (struct Struct_ov001_02155d54*)staffRollPlayer, staffRollPlayer->frameCount_9c_ - staffRollPlayer->previousFrameCount_98_);
    staffRollPlayer->isUploadNext_a0_ = (staffRollPlayer->isUploadNext_a0_ == 0);
    staffRollPlayer->elapsedTime_b0_ = staffRollPlayer->currentTimestamp_90_ - staffRollPlayer->startTimestamp_a8_;
}
