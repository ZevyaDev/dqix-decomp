#include <globaldefs.h>

extern "C" void SetUpSystemInformationPageBGs_ov031_02228be0(void);
extern "C" void ShowPageTitle_ov031_02223998(int);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void DrawMACAddressAndWifiConnectionId_ov031_02228c60(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02228e64(void);

// USA: func_ov031_02228bac
extern "C" ARM void func_ov031_02228bac(void) {
    SetUpSystemInformationPageBGs_ov031_02228be0();
    ShowPageTitle_ov031_02223998(0x11);
    ShowSubScreenMessage_ov031_0222336c(0x3a, 0x3a - 0x3b, 0);
    DrawMACAddressAndWifiConnectionId_ov031_02228c60();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02228e64);
}
