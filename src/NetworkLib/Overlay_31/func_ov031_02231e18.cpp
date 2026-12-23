#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int CloseButtonBar_ov031_02222ddc(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02231e8c(void);

extern unsigned char gIsSimpleStartReady_ov031_02290cb8;

// USA: func_ov031_02231e18
extern "C" ARM void func_ov031_02231e18(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
        return;
    }
    if (gIsSimpleStartReady_ov031_02290cb8 == 0) {
        CloseButtonBar_ov031_02222ddc();
    }
    if (gIsSimpleStartReady_ov031_02290cb8 == 0) {
        StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
    }
    StartBrightnessFade_ov031_0223c078(3, 0, 0x14, 8);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231e8c);
}
