#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM int CloseButtonBar_ov031_02222ddc(void);
extern "C" ARM void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void CloseAccessPointListPage_ov031_0222c1b8(void);

struct Struct_ov031_02290c8c_8 { unsigned char unknown_0_[4]; char* pWork_4_; };
extern Struct_ov031_02290c8c_8 gAccessPointListPage_ov031_02290c8c;

// USA: func_ov031_0222c148
extern "C" ARM void func_ov031_0222c148(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
    if (*(unsigned char*)(gAccessPointListPage_ov031_02290c8c.pWork_4_ + 0x54) != 0) {
        CloseButtonBar_ov031_02222ddc();
    } else {
        DisableButtonBarInput_ov031_02222e98();
    }
    StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
    StartBrightnessFade_ov031_0223c078(3, 0, 0x1d, 8);
    SetWifiSetupFrameHandler_ov031_022274c0((int)CloseAccessPointListPage_ov031_0222c1b8);
}
