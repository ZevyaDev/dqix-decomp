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
    struct Struct_ov025_021ebb90_6 resultDisplays_0_[12];
    unsigned char displayCount_300_;
};

// USA: AddResultDisplay_ov025_021ed0b8
extern "C" ARM void AddResultDisplay_ov025_021ed0b8(struct Struct_ov025_021ed0b8* resultDisplays, struct Struct_ov025_021ebb90_6* resultDisplay) {
    int i;
    for (i = 0; i < 12; i++) {
        if (resultDisplays->resultDisplays_0_[i].pAction_0_ == 0) {
            CopyResultDisplay_ov025_021ecb90(&resultDisplays->resultDisplays_0_[i], resultDisplay);
            resultDisplays->displayCount_300_++;
            return;
        }
    }
}
