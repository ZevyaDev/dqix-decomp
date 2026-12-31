#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void FinishAOSS_ov031_02226f18(int isSuccessful);
extern "C" void RemoveWaitIndicator_ov031_02222bdc(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int isSubScreen, int layerMask);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int stepIndicatorMode, int hasButtonBar);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

extern unsigned char gAOSSPage_ov031_02290c80;
extern "C" void OpenSetupMethodPage_ov031_02233248(void);
extern "C" void func_ov031_0222b450(void);

// USA: func_ov031_0222b290
extern "C" ARM void func_ov031_0222b290(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
    if (gAOSSPage_ov031_02290c80 == 0) {
        if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
    }

    if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;

    FinishAOSS_ov031_02226f18(gAOSSPage_ov031_02290c80 != 0 ? 1 : 0);
    RemoveWaitIndicator_ov031_02222bdc();
    CloseScreenTextLayer_ov031_0223c7c4(0);

    if (gAOSSPage_ov031_02290c80 == 0) {
        CloseSubScreenMessage_ov031_02223440();
        HideScreenLayers_ov031_0223cbbc(1, 1);
    }
    HideScreenLayers_ov031_0223cbbc(0, 0x15);

    if (gAOSSPage_ov031_02290c80 == 0) {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)OpenSetupMethodPage_ov031_02233248);
    } else {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 0);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222b450);
    }
}
