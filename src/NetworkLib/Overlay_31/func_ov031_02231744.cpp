#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM int CloseButtonBar_ov031_02222ddc(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_022317a8(void);

struct Struct_ov031_02290cb0 { unsigned char unknown_0_; };
extern Struct_ov031_02290cb0 gIsSimpleStartSettingsReceived_ov031_02290cb0;

// USA: func_ov031_02231744
extern "C" ARM void func_ov031_02231744(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
        return;
    }
    CloseButtonBar_ov031_02222ddc();
    if (gIsSimpleStartSettingsReceived_ov031_02290cb0.unknown_0_ == 0) {
        StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
    }
    StartBrightnessFade_ov031_0223c078(3, 0, 0x15, 8);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022317a8);
}
