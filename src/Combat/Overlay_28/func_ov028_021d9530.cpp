#include <globaldefs.h>

extern "C" void AllocateStaffRollBuffers_ov028_021d8b44(void* staffRollPlayer, void* allocator);
unsigned long long GetCurrentTimestamp(void);

struct Struct_ov028_021d9530 {
    char unknown_0_[0x84];
    unsigned long long scrollStartTimestamp_88_;
    unsigned long long currentTimestamp_90_;
    int previousFrameCount_98_;
    int frameCount_9c_;
    unsigned char isUploadNext_a0_;
    char unknown_a1_[3];
    unsigned int startTimestampLow_a4_;
    unsigned int startTimestampHigh_a8_;
};

// USA: AllocateStaffRollBuffersAndStartTiming_ov028_021d9530
extern "C" ARM void AllocateStaffRollBuffersAndStartTiming_ov028_021d9530(Struct_ov028_021d9530* staffRollPlayer, void* allocator) {
    AllocateStaffRollBuffers_ov028_021d8b44(staffRollPlayer, allocator);
    staffRollPlayer->currentTimestamp_90_ = 0;
    staffRollPlayer->scrollStartTimestamp_88_ = staffRollPlayer->currentTimestamp_90_;
    staffRollPlayer->frameCount_9c_ = 0;
    staffRollPlayer->previousFrameCount_98_ = 0;
    staffRollPlayer->isUploadNext_a0_ = 0;
    unsigned long long timestamp = GetCurrentTimestamp();
    staffRollPlayer->startTimestampLow_a4_ = (unsigned int)timestamp;
    staffRollPlayer->startTimestampHigh_a8_ = (unsigned int)(timestamp >> 32);
}
