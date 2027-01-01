#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern unsigned char gUSBConnectorWaitResult_ov031_02290ce4;
extern "C" int IsButtonBarNotClosing_ov031_02222e54(void);
extern "C" void StopUSBConnectorSearch_ov031_02237600(void);
extern "C" void RemoveWaitIndicator_ov031_02222bdc(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int);
extern "C" int CloseSubScreenMessage_ov031_02223440(void);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234520(void);
extern "C" void func_ov031_02234314(void);
extern "C" void func_ov031_02232508(void);

// USA: func_ov031_02234bb8
extern "C" ARM void func_ov031_02234bb8(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(0)) return;
    if (gUSBConnectorWaitResult_ov031_02290ce4 == 2) {
        if (IsBrightnessFadeActive_ov031_0223c054(1)) return;
    }
    if (!IsButtonBarNotClosing_ov031_02222e54()) return;
    StopUSBConnectorSearch_ov031_02237600();
    RemoveWaitIndicator_ov031_02222bdc();
    CloseScreenTextLayer_ov031_0223c7c4(0);
    if (gUSBConnectorWaitResult_ov031_02290ce4 == 2 || gUSBConnectorWaitResult_ov031_02290ce4 == 3) {
        CloseSubScreenMessage_ov031_02223440();
        HideScreenLayers_ov031_0223cbbc(1, 1);
    }
    HideScreenLayers_ov031_0223cbbc(0, 0x15);
    if (gUSBConnectorWaitResult_ov031_02290ce4 == 2) {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232508);
        return;
    }
    if (gUSBConnectorWaitResult_ov031_02290ce4 == 3) {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234520);
        return;
    }
    SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 0);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234314);
}
