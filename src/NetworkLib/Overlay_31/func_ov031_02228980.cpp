#include <globaldefs.h>

extern "C" void SetUpWifiErasedMessagePageBGs_ov031_022289a4(void);
extern "C" void ShowMainScreenMessage_ov031_022235a0(int);
extern "C" void EraseWifiConfiguration_ov031_022364c0(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02228a24(void);

// USA: func_ov031_02228980
extern "C" ARM void func_ov031_02228980(void) {
    SetUpWifiErasedMessagePageBGs_ov031_022289a4();
    ShowMainScreenMessage_ov031_022235a0(0x19);
    EraseWifiConfiguration_ov031_022364c0();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02228a24);
}
