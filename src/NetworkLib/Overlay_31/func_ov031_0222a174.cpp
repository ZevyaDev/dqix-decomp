#include <globaldefs.h>

extern unsigned char gTransferCancelledFrameCount_ov031_02290c70;
extern "C" void SetUpSettingsTransferCancelledPageBGs_ov031_0222a1a4(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222a210(void);

// USA: func_ov031_0222a174
extern "C" ARM void func_ov031_0222a174(void) {
    gTransferCancelledFrameCount_ov031_02290c70 = 0;
    SetUpSettingsTransferCancelledPageBGs_ov031_0222a1a4();
    ShowMainScreenMessage_ov031_022235a0(0x21);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a210);
}
