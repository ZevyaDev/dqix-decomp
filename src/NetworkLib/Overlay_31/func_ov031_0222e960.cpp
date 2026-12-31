#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen);
extern "C" int CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int isSubScreen, int layerMask);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int* outFirstArgument, int* outSecondArgument);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int stepIndicatorMode, int hasButtonBar);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void SetWifiSetupPageArguments_ov031_0222750c(int firstArgument, int secondArgument);
extern "C" void SetConnectionSettingsPageOpener_ov031_02230ef0(unsigned char isOpenedFromSetupMethodPage);
extern "C" int func_ov031_02232508(void);
extern "C" int OpenConnectionSettingsPage_ov031_0222ea24(void);

// USA: func_ov031_0222e960
extern "C" ARM void func_ov031_0222e960(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
    if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;

    CloseScreenTextLayer_ov031_0223c7c4(0);
    CloseSubScreenMessage_ov031_02223440();
    HideScreenLayers_ov031_0223cbbc(1, 1);
    HideScreenLayers_ov031_0223cbbc(0, 0x15);

    int var0;
    GetWifiSetupPageArguments_ov031_02227520(0, &var0);
    if (var0 != 0) {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232508);
    } else {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
        SetWifiSetupPageArguments_ov031_0222750c(0, 0);
        SetConnectionSettingsPageOpener_ov031_02230ef0(0);
        SetWifiSetupFrameHandler_ov031_022274c0((int)OpenConnectionSettingsPage_ov031_0222ea24);
    }
}
