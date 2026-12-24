#include <globaldefs.h>

extern "C" void Memset_ov031_0221e52c(void* destination, int value, int length);
extern "C" int GetCurrentTime_020cf1a8(int time);

struct Struct_ov031_0224e6e0_10 {
    char unknown_0_[8];
    int unknown_8_;
    char unknown_c_[12];
    unsigned int randomState_18_;
    unsigned int unknown_1c_;
    unsigned int unknown_20_;
};

extern Struct_ov031_0224e6e0_10 gAOSSSession_ov031_0224e6e0;

// USA: func_ov031_0221e664
extern "C" THUMB unsigned short func_ov031_0221e664() {
    if (gAOSSSession_ov031_0224e6e0.unknown_8_ == 0) {
        int var0 = 0;
        int var1[3];
        Memset_ov031_0221e52c(var1, 0, 12);
        if (GetCurrentTime_020cf1a8((int)var1) == 0) {
            var0 += var1[0] << 10;
            var0 += var1[1] << 3;
            var0 += var1[2];
        }
        gAOSSSession_ov031_0224e6e0.randomState_18_ = var0;
        gAOSSSession_ov031_0224e6e0.unknown_1c_ = 0x5d588b65;
        gAOSSSession_ov031_0224e6e0.unknown_20_ = 0x269ec3;
        gAOSSSession_ov031_0224e6e0.unknown_8_ = 1;
    }
    gAOSSSession_ov031_0224e6e0.randomState_18_ = gAOSSSession_ov031_0224e6e0.unknown_1c_ * gAOSSSession_ov031_0224e6e0.randomState_18_ + gAOSSSession_ov031_0224e6e0.unknown_20_;
    return ((gAOSSSession_ov031_0224e6e0.randomState_18_ >> 16) * 0x7fff) >> 16;
}
