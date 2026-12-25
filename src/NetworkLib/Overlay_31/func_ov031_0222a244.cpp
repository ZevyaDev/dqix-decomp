#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM int IsSettingsTransferInactive_ov031_02227840(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" ARM void func_ov031_0222a274(void);

// USA: func_ov031_0222a244
extern "C" ARM void func_ov031_0222a244(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
    if (IsSettingsTransferInactive_ov031_02227840() == 0) return;
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a274);
}
