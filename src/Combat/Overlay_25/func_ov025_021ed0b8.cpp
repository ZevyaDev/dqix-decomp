#include <globaldefs.h>

struct Struct_ov025_021ebb90_6 {
    int pAction_0_;
    unsigned char entryIndexAndKind_4_, shownListOrder_5_, flags_6_;
    int elapsedTime_8_, duration_c_, effectTime_10_, firstResultTime_14_, resultInterval_18_, unknown_1c_;
    short effectId_20_, soundEffectIndex_22_;
    int soundEffectTime_24_, effectPositionFlags_28_;
    unsigned short effectTransformFlags_2c_, unknown_2e_, unknown_30_, unknown_32_, unknown_34_, unknown_36_;
    unsigned char scaleMode_38_, offsetMode_39_, shownResultCount_3a_;
    unsigned short resultElapsedTime_3c_;
};

extern "C" void CopyResultDisplay_ov025_021ecb90(struct Struct_ov025_021ebb90_6* destination, struct Struct_ov025_021ebb90_6* source);

struct Struct_ov025_021ed0b8 {
    struct Struct_ov025_021ebb90_6 unknown_0_[12];
    unsigned char unknown_300_;
};

// USA: func_ov025_021ed0b8
extern "C" ARM void func_ov025_021ed0b8(struct Struct_ov025_021ed0b8* arg0, struct Struct_ov025_021ebb90_6* arg1) {
    int var0;
    for (var0 = 0; var0 < 12; var0++) {
        if (arg0->unknown_0_[var0].pAction_0_ == 0) {
            CopyResultDisplay_ov025_021ecb90(&arg0->unknown_0_[var0], arg1);
            arg0->unknown_300_++;
            return;
        }
    }
}
