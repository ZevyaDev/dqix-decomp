#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" ARM int IsStepIndicatorNotClosing_ov031_02237388(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int);
extern "C" void CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void GetWifiSetupPageArguments_ov031_02227520(int*, int*);
extern "C" void SetWifiSetupPageArguments_ov031_0222750c(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void OpenConnectionSettingsPage_ov031_0222ea24(void);
extern "C" void OpenWifiSetupMenuPage_ov031_02228024(void);

// USA: func_ov031_02233fac
extern "C" ARM void func_ov031_02233fac(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
    if (IsStepIndicatorNotClosing_ov031_02237388() == 0) return;
    CloseScreenTextLayer_ov031_0223c7c4(0);
    CloseSubScreenMessage_ov031_02223440();
    HideScreenLayers_ov031_0223cbbc(1, 1);
    HideScreenLayers_ov031_0223cbbc(0, 0x15);
    SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
    int var0;
    GetWifiSetupPageArguments_ov031_02227520(0, &var0);
    if (var0 == 0) {
        SetWifiSetupPageArguments_ov031_0222750c(0, 0);
        SetWifiSetupFrameHandler_ov031_022274c0((int)OpenConnectionSettingsPage_ov031_0222ea24);
        return;
    }
    SetWifiSetupFrameHandler_ov031_022274c0((int)OpenWifiSetupMenuPage_ov031_02228024);
}
