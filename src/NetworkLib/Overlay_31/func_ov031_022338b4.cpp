#include <globaldefs.h>

struct Struct_ov031_02249198_3 { unsigned short unknown_0_, unknown_2_, unknown_4_, bottom_6_; };
struct Struct_ov031_02290cc8_6 { signed char previousCursorIndex_0_; signed char cursorIndex_1_; unsigned char unknown_2_; unsigned char unknown_3_; int unknown_4_; };
extern Struct_ov031_02249198_3 gSetupMethodCursorPositions_ov031_02249198[][4];
extern Struct_ov031_02290cc8_6 gSetupMethodPage_ov031_02290cc8;
extern signed char gSetupMethodNextItems_ov031_0224912e[][4][4];

extern "C" int HasWifiSetupStartFlag_ov031_02227570(unsigned int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void ShowCornerCursor_ov031_022237dc(unsigned short, unsigned short, unsigned short, unsigned short);

// USA: func_ov031_022338b4
extern "C" ARM void func_ov031_022338b4(int arg0) {
    signed char var0 = gSetupMethodPage_ov031_02290cc8.cursorIndex_1_;
    signed char var1 = gSetupMethodNextItems_ov031_0224912e[HasWifiSetupStartFlag_ov031_02227570(1)][var0][arg0];
    if (var1 == -1) return;
    if (var1 == 0) {
        gSetupMethodPage_ov031_02290cc8.previousCursorIndex_0_ = var0;
    }
    if (var1 == -2) {
        gSetupMethodPage_ov031_02290cc8.cursorIndex_1_ = gSetupMethodPage_ov031_02290cc8.previousCursorIndex_0_;
    } else {
        gSetupMethodPage_ov031_02290cc8.cursorIndex_1_ = var1;
    }
    PlayWifiSetupSoundEffect_ov031_02236878(8);
    ShowCornerCursor_ov031_022237dc(
        gSetupMethodCursorPositions_ov031_02249198[HasWifiSetupStartFlag_ov031_02227570(1)][gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].unknown_0_,
        gSetupMethodCursorPositions_ov031_02249198[HasWifiSetupStartFlag_ov031_02227570(1)][gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].unknown_4_,
        gSetupMethodCursorPositions_ov031_02249198[HasWifiSetupStartFlag_ov031_02227570(1)][gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].unknown_2_,
        gSetupMethodCursorPositions_ov031_02249198[HasWifiSetupStartFlag_ov031_02227570(1)][gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].bottom_6_);
}
