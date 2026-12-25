#include <globaldefs.h>

extern "C" void Memset_ov031_0221e52c(void* destination, int value, int length);
extern "C" int GetCurrentTime_020cf1a8(int time);

struct Struct_ov031_0224e6e0_10 {
    char unknown_0_[8];
    int isRandomSeeded_8_;
    char unknown_c_[12];
    unsigned int randomState_18_;
    unsigned int randomMultiplier_1c_;
    unsigned int randomIncrement_20_;
};

extern Struct_ov031_0224e6e0_10 gAOSSSession_ov031_0224e6e0;

// USA: GenerateAOSSRandomNumber_ov031_0221e664
extern "C" THUMB unsigned short GenerateAOSSRandomNumber_ov031_0221e664() {
    if (gAOSSSession_ov031_0224e6e0.isRandomSeeded_8_ == 0) {
        int seed = 0;
        int currentTime[3];
        Memset_ov031_0221e52c(currentTime, 0, 12);
        if (GetCurrentTime_020cf1a8((int)currentTime) == 0) {
            seed += currentTime[0] << 10;
            seed += currentTime[1] << 3;
            seed += currentTime[2];
        }
        gAOSSSession_ov031_0224e6e0.randomState_18_ = seed;
        gAOSSSession_ov031_0224e6e0.randomMultiplier_1c_ = 0x5d588b65;
        gAOSSSession_ov031_0224e6e0.randomIncrement_20_ = 0x269ec3;
        gAOSSSession_ov031_0224e6e0.isRandomSeeded_8_ = 1;
    }
    gAOSSSession_ov031_0224e6e0.randomState_18_ = gAOSSSession_ov031_0224e6e0.randomMultiplier_1c_ * gAOSSSession_ov031_0224e6e0.randomState_18_ + gAOSSSession_ov031_0224e6e0.randomIncrement_20_;
    return ((gAOSSSession_ov031_0224e6e0.randomState_18_ >> 16) * 0x7fff) >> 16;
}
