#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM int CloseButtonBar_ov031_02222ddc(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234bb8(void);

extern unsigned char gUSBConnectorWaitResult_ov031_02290ce4;

// USA: func_ov031_02234b4c
extern "C" ARM void func_ov031_02234b4c(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
        return;
    }
    CloseButtonBar_ov031_02222ddc();
    unsigned char var0 = gUSBConnectorWaitResult_ov031_02290ce4;
    if ((unsigned char)(var0 + 0xfe) <= 1) {
        StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
    }
    StartBrightnessFade_ov031_0223c078(3, 0, 0x15, 8);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234bb8);
}
