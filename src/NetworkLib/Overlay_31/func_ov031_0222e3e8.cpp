#include <globaldefs.h>

extern "C" void SetUpConnectionErrorPageBGs_ov031_0222e404(void);
extern "C" void DrawConnectionError_ov031_0222e484(void);
extern "C" void func_ov031_0222e7f8(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

// USA: func_ov031_0222e3e8
extern "C" ARM void func_ov031_0222e3e8(void) {
    SetUpConnectionErrorPageBGs_ov031_0222e404();
    DrawConnectionError_ov031_0222e484();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222e7f8);
}
