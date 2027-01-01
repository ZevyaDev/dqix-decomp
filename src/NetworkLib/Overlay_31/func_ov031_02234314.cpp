#include <globaldefs.h>

extern unsigned char gUSBConnectorCompleteFrameCount_ov031_02290cdc;
extern "C" void SetUpUSBConnectorCompletePageBGs_ov031_02234354(void);
extern "C" void ShowPageTitle_ov031_02223998(int);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_022343d4(void);

// USA: func_ov031_02234314
extern "C" ARM void func_ov031_02234314(void) {
    gUSBConnectorCompleteFrameCount_ov031_02290cdc = 0;
    SetUpUSBConnectorCompletePageBGs_ov031_02234354();
    ShowPageTitle_ov031_02223998(8);
    ShowMainScreenMessage_ov031_022235a0(0x29);
    PlayWifiSetupSoundEffect_ov031_02236878(0x10);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022343d4);
}
