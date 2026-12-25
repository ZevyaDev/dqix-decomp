#include <globaldefs.h>

extern "C" int IsSettingsTransferInactive_ov031_02227840(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222a35c(void);
extern "C" void func_ov031_0222905c(void);
extern "C" void func_ov031_02229774(void);
extern unsigned char gSettingsTransferConfirmationPage_ov031_02290c78[2];

// USA: func_ov031_0222a9c0
extern "C" ARM void func_ov031_0222a9c0(void) {
    if (gSettingsTransferConfirmationPage_ov031_02290c78[0] != 0 || gSettingsTransferConfirmationPage_ov031_02290c78[1] == 0) {
        if (IsSettingsTransferInactive_ov031_02227840() == 0) return;
    }
    CloseScreenTextLayer_ov031_0223c7c4(0);
    HideScreenLayers_ov031_0223cbbc(0, 0x15);
    if (gSettingsTransferConfirmationPage_ov031_02290c78[1] == 0) {
        CloseSubScreenMessage_ov031_02223440();
        HideScreenLayers_ov031_0223cbbc(1, 1);
    }
    SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
    if (gSettingsTransferConfirmationPage_ov031_02290c78[0] != 0) {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a35c);
        return;
    }
    if (gSettingsTransferConfirmationPage_ov031_02290c78[1] == 0) {
        HideScreenLayers_ov031_0223cbbc(1, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222905c);
        return;
    }
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02229774);
}
