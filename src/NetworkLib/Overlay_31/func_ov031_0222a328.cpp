#include <globaldefs.h>

extern unsigned char gTransferCancelledFrameCount_ov031_02290c70;
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222a288(void);

// USA: CloseSettingsTransferCancelledPageAfterDelay_ov031_0222a328
extern "C" ARM void CloseSettingsTransferCancelledPageAfterDelay_ov031_0222a328(void) {
    if (++gTransferCancelledFrameCount_ov031_02290c70 < 0x78) return;
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a288);
}
