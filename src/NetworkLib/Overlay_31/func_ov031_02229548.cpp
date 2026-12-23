#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM void CloseButtonBar_ov031_02222ddc(void);
extern "C" void StartBrightnessFade_ov031_0223c078(int, int, int, int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_022295ac(void);

struct Struct_ov031_02290c5c_4 { unsigned char unknown_0_; unsigned char isOptionChosen_1_; };
extern Struct_ov031_02290c5c_4 gOptionsPage_ov031_02290c5c;

// USA: func_ov031_02229548
extern "C" ARM void func_ov031_02229548(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
		return;
	}
	if (gOptionsPage_ov031_02290c5c.isOptionChosen_1_ != 0) {
		CloseButtonBar_ov031_02222ddc();
	}
	StartBrightnessFade_ov031_0223c078(3, 1, 1, 8);
	StartBrightnessFade_ov031_0223c078(3, 0, 0x14, 8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022295ac);
}
