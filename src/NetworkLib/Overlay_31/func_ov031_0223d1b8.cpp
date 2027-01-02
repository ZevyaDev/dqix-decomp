#include <globaldefs.h>
#include "NitroSDK/TouchScreen.h"

typedef struct Struct_ov031_0223d1b8 Struct_ov031_0223d1b8;
struct Struct_ov031_0223d1b8 {
    unsigned short unknown_0_[2];
};

typedef struct Struct_ov031_0223d1b8_2 Struct_ov031_0223d1b8_2;
struct Struct_ov031_0223d1b8_2 {
    TouchScreenSample touchSamples_0_[5];
    Struct_ov031_0223d1b8 touchPosition_28_;
    Struct_ov031_0223d1b8 previousTouchPosition_2c_;
    unsigned short unknown_30_;
    unsigned short unknown_32_;
    unsigned short unknown_34_;
    unsigned short unknown_36_;
    unsigned char isTouchHeld_38_0_ : 1;
    unsigned char isTouchPressed_38_1_ : 1;
    unsigned char unknown_38_2_ : 1;
    unsigned char unknown_38_3_ : 1;
    unsigned char unknown_38_4_ : 4;
};

typedef struct Struct_ov031_02290d40_2 Struct_ov031_02290d40_2;
struct Struct_ov031_02290d40_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_[2];
    Struct_ov031_0223d1b8_2* pInputState_4_;
};

extern Struct_ov031_02290d40_2 gInput_ov031_02290d40;

extern "C" void StorePosition_ov031_0223cb10(unsigned short x, unsigned short y, Struct_ov031_0223d1b8* position);
extern "C" int FastIntModulus(int numerator, int denominator);

// USA: func_ov031_0223d1b8
extern "C" ARM void func_ov031_0223d1b8(void) {
    int var0;
    unsigned char var1;
    int var2;
    int var3;
    TouchScreenSample var4;

    var2 = gInput_ov031_02290d40.pInputState_4_->isTouchHeld_38_0_ ? 1 : 0;
    var1 = 0;
    var3 = GetCurrentTouchScreenSampleIndex();
    gInput_ov031_02290d40.pInputState_4_->previousTouchPosition_2c_ = gInput_ov031_02290d40.pInputState_4_->touchPosition_28_;
    var0 = 0;
    do {
        TouchScreenSample* var5 = &gInput_ov031_02290d40.pInputState_4_->touchSamples_0_[var3];
        if (var5->isHeld == 1 && var5->missingCoordFlags == 0) {
            var1 = 1;
            ConvertTouchScreenSampleToPixels(&var4, var5);
            StorePosition_ov031_0223cb10(var4.x, var4.y, &gInput_ov031_02290d40.pInputState_4_->touchPosition_28_);
            break;
        }
        var0++;
        var3 = FastIntModulus(var3 + 4, 5);
    } while (var0 < 4);

    gInput_ov031_02290d40.pInputState_4_->isTouchPressed_38_1_ = var1 & (var1 ^ var2);
    gInput_ov031_02290d40.pInputState_4_->unknown_38_3_ = var2 & (var1 ^ var2);
    gInput_ov031_02290d40.pInputState_4_->isTouchHeld_38_0_ = var1;
    gInput_ov031_02290d40.pInputState_4_->unknown_38_2_ = gInput_ov031_02290d40.pInputState_4_->isTouchPressed_38_1_;

    if (!var1) {
        gInput_ov031_02290d40.unknown_1_ = 0;
        return;
    }
    if (++gInput_ov031_02290d40.unknown_1_ == 0x28) {
        gInput_ov031_02290d40.pInputState_4_->unknown_38_2_ = 1;
    } else if (gInput_ov031_02290d40.unknown_1_ == 0x2f) {
        gInput_ov031_02290d40.pInputState_4_->unknown_38_2_ = 1;
        gInput_ov031_02290d40.unknown_1_ = 0x28;
    }
}
