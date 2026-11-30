#include <globaldefs.h>

extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" ARM int RemoveTask_ov031_0223e2e0(int, void*);
extern "C" void StartBrightnessFadeDelay_ov031_0223c278(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222b22c(void);

struct Struct_ov031_02290c80_3 { unsigned char unknown_0_[4]; int unknown_4_; };
extern Struct_ov031_02290c80_3 gAOSSPage_ov031_02290c80;

// USA: func_ov031_0222b1f0
extern "C" ARM void func_ov031_0222b1f0(void) {
	DisableButtonBarInput_ov031_02222e98();
	if (gAOSSPage_ov031_02290c80.unknown_4_ != 0) {
		RemoveTask_ov031_0223e2e0(1, (void*)gAOSSPage_ov031_02290c80.unknown_4_);
	}
	StartBrightnessFadeDelay_ov031_0223c278(8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222b22c);
}
