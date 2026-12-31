#include <globaldefs.h>

struct Struct_ov031_02233248 { unsigned short coordinate_0_; unsigned short unknown_2_[3]; };
struct Struct_ov031_02249198 { Struct_ov031_02233248 positions_0_[4]; };
struct Struct_ov031_02290cc8 { signed char previousCursorIndex_0_; signed char cursorIndex_1_; unsigned char isMethodChosen_2_; unsigned char unknown_3_; int unknown_4_; };
extern Struct_ov031_02249198 gSetupMethodCursorPositions_ov031_02249198[];
extern Struct_ov031_02249198 data_ov031_0224919a[];
extern Struct_ov031_02249198 data_ov031_0224919c[];
extern Struct_ov031_02249198 data_ov031_0224919e[];
extern Struct_ov031_02290cc8 gSetupMethodPage_ov031_02290cc8;
extern signed char gSetupMethodConnectionNumberDigitPositions_ov031_02249150[8];

extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" unsigned char GetWifiSetupLanguage_ov031_02227548(void);
extern "C" int HasWifiSetupStartFlag_ov031_02227570(unsigned int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0223336c(void);
extern "C" void ShowConnectionSetupTitle_ov031_022239f4(void);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowStepIndicator_ov031_02223518(int);
extern "C" void ShowCornerCursor_ov031_022237dc(unsigned short, unsigned short, unsigned short, unsigned short);
extern "C" void func_ov031_02233458(void);

// USA: OpenSetupMethodPage_ov031_02233248
extern "C" ARM void OpenSetupMethodPage_ov031_02233248(void) {
    char* connectionSettings = GetEditedConnectionSettings_ov031_02235c70();
    gSetupMethodPage_ov031_02290cc8.isMethodChosen_2_ = 0;
    if (gSetupMethodPage_ov031_02290cc8.previousCursorIndex_0_ == 0) {
        gSetupMethodPage_ov031_02290cc8.previousCursorIndex_0_ = 1;
    }
    if (GetWifiSetupLanguage_ov031_02227548()) {
        if (gSetupMethodPage_ov031_02290cc8.cursorIndex_1_ == 2) {
            gSetupMethodPage_ov031_02290cc8.cursorIndex_1_ = 0;
        }
        if (gSetupMethodPage_ov031_02290cc8.previousCursorIndex_0_ == 2) {
            gSetupMethodPage_ov031_02290cc8.previousCursorIndex_0_ = 1;
        }
    }
    func_ov031_0223336c();
    ShowConnectionSetupTitle_ov031_022239f4();
    ShowSubScreenMessage_ov031_0222336c(0x32, gSetupMethodConnectionNumberDigitPositions_ov031_02249150[GetWifiSetupLanguage_ov031_02227548()], (unsigned char)connectionSettings[0xf4] + 1);
    ShowStepIndicator_ov031_02223518(1);
    ShowCornerCursor_ov031_022237dc(
        gSetupMethodCursorPositions_ov031_02249198[HasWifiSetupStartFlag_ov031_02227570(1)].positions_0_[gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].coordinate_0_,
        data_ov031_0224919c[HasWifiSetupStartFlag_ov031_02227570(1)].positions_0_[gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].coordinate_0_,
        data_ov031_0224919a[HasWifiSetupStartFlag_ov031_02227570(1)].positions_0_[gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].coordinate_0_,
        data_ov031_0224919e[HasWifiSetupStartFlag_ov031_02227570(1)].positions_0_[gSetupMethodPage_ov031_02290cc8.cursorIndex_1_].coordinate_0_);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233458);
}
