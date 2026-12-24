#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int CloseButtonBar_ov031_02222ddc(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_022313a0(void);

extern unsigned char gHasSimpleStartAccessPointAnswered_ov031_02290cac;

// USA: func_ov031_0223132c
extern "C" ARM void func_ov031_0223132c(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
        return;
    }
    if (gHasSimpleStartAccessPointAnswered_ov031_02290cac == 0) {
        CloseButtonBar_ov031_02222ddc();
    }
    if (gHasSimpleStartAccessPointAnswered_ov031_02290cac == 0) {
        StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
    }
    StartBrightnessFade_ov031_0223c078(3, 0, 0x15, 8);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022313a0);
}
