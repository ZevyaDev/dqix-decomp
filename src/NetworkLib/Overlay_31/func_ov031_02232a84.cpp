#include <globaldefs.h>

struct Struct_ov031_02232a84 { unsigned char unknown_0_[0x1d]; unsigned char unknown_1d_; };
struct Struct_ov031_02290cc0_4 { unsigned char unknown_0_; unsigned char unknown_1_[3]; Struct_ov031_02232a84 *pWork_4_; };
extern Struct_ov031_02290cc0_4 gConnectionListPage_ov031_02290cc0;
extern "C" void CloseStepIndicator_ov031_02236e60(void);
extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void StartBrightnessFadeDelay_ov031_0223c278(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02232ac0(void);

// USA: func_ov031_02232a84
extern "C" ARM void func_ov031_02232a84(void) {
	if (gConnectionListPage_ov031_02290cc0.pWork_4_->unknown_1d_ == 2) {
		CloseStepIndicator_ov031_02236e60();
	}
	DisableButtonBarInput_ov031_02222e98();
	StartBrightnessFadeDelay_ov031_0223c278(8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232ac0);
}
