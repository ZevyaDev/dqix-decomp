#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int, int);
extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222b420(void);

struct Struct_ov031_02290c80_2 { unsigned char unknown_0_[4]; int unknown_4_; };
extern Struct_ov031_02290c80_2 gAOSSPage_ov031_02290c80;

// USA: func_ov031_0222b1a4
extern "C" ARM void func_ov031_0222b1a4(void) {
	if (GetButtonBarChoice_ov031_02222e0c() != 0) return;
	int var0 = gAOSSPage_ov031_02290c80.unknown_4_;
	if (var0 == 0) return;
	QueueTaskRemoval_ov031_0223e2c0(1, var0);
	gAOSSPage_ov031_02290c80.unknown_4_ = 0;
	DisableButtonBarInput_ov031_02222e98();
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222b420);
}
