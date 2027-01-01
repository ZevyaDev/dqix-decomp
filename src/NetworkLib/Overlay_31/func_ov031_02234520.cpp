#include <globaldefs.h>

extern "C" void SetUpUSBConnectorGuidePageBGs_ov031_02234570(void);
extern "C" void ShowPageTitle_ov031_02223998(int titleIndex);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" int ShowStepIndicator_ov031_02223518(void *step);
extern "C" void ShowMainScreenMessage_ov031_022235a0(void *messageIndex);
extern "C" void func_ov031_02234618(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

struct Struct_ov031_02290ce0 { unsigned char unknown_0_; };
extern Struct_ov031_02290ce0 gIsUSBConnectorInstallConfirmed_ov031_02290ce0;

// USA: func_ov031_02234520
extern "C" ARM void func_ov031_02234520(void) {
    gIsUSBConnectorInstallConfirmed_ov031_02290ce0.unknown_0_ = 0;
    SetUpUSBConnectorGuidePageBGs_ov031_02234570();
    ShowPageTitle_ov031_02223998(8);
    ShowSubScreenMessage_ov031_0222336c(0x38, 0x38 - 0x39, 0);
    ShowStepIndicator_ov031_02223518((void *)1);
    ShowMainScreenMessage_ov031_022235a0((void *)0x27);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234618);
}
