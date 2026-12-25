#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int IsSettingsTransferInactive_ov031_02227840(void);
extern "C" void RemoveSignalStrengthIcon_ov031_02223b1c(void);
extern "C" void RemoveWaitIndicator_ov031_02222bdc(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222a35c(void);
extern "C" ARM void func_ov031_0222a174(void);
extern "C" ARM void func_ov031_022299ec(void);
extern unsigned char gSettingsTransferResult_ov031_02290c68;

// USA: func_ov031_022298d0
extern "C" ARM void func_ov031_022298d0(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
    if (IsSettingsTransferInactive_ov031_02227840() == 0) return;
    RemoveSignalStrengthIcon_ov031_02223b1c();
    RemoveWaitIndicator_ov031_02222bdc();
    CloseScreenTextLayer_ov031_0223c7c4(0);
    HideScreenLayers_ov031_0223cbbc(0, 0x15);
    SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);

    if (gSettingsTransferResult_ov031_02290c68 == 0) {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a35c);
    } else if (gSettingsTransferResult_ov031_02290c68 == 2) {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a174);
    } else {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022299ec);
    }
}
