#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" ARM int GetConnectionSettings_ov031_02236474(void);
extern "C" int CloseWifiConnection_ov031_022130ac(void);
extern "C" void* GetPackedWifiCredentials_ov031_0221b9a4(void);
extern "C" void RemoveWaitIndicator_ov031_02222bdc(void);
extern "C" ARM void* CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" ARM void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int stepIndicatorMode, int hasButtonBar);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222e3e8(void);
extern "C" void func_ov031_02233e4c(void);

struct Struct_ov031_02290cd0_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    int unknown_4_;
};
extern Struct_ov031_02290cd0_3 gConnectionTestPage_ov031_02290cd0;

// USA: func_ov031_02233ce0
extern "C" ARM void func_ov031_02233ce0(void) {
    char* var0 = (char*)GetConnectionSettings_ov031_02236474();
    if (gConnectionTestPage_ov031_02290cd0.unknown_4_ != 0) {
        if (CloseWifiConnection_ov031_022130ac() == 0) {
            return;
        }
    }
    VectorizedInvertedMemcpy(GetPackedWifiCredentials_ov031_0221b9a4(), var0 + 0xf0, 0xe);
    VectorizedInvertedMemcpy(GetPackedWifiCredentials_ov031_0221b9a4(), var0 + 0x1f0, 0xe);
    RemoveWaitIndicator_ov031_02222bdc();
    CloseScreenTextLayer_ov031_0223c7c4(0);
    HideScreenLayers_ov031_0223cbbc(0, 0x15);
    if (gConnectionTestPage_ov031_02290cd0.unknown_0_ == 0) {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222e3e8);
    } else {
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233e4c);
    }
}
