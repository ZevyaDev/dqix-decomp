#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int, int);
extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222b420(void);

struct Struct_ov031_02290c80_2 { unsigned char unknown_0_[4]; int pTask_4_; };
extern Struct_ov031_02290c80_2 gAOSSPage_ov031_02290c80;

// USA: CancelAOSSIfChosen_ov031_0222b1a4
extern "C" ARM void CancelAOSSIfChosen_ov031_0222b1a4(void) {
	if (GetButtonBarChoice_ov031_02222e0c() != 0) return;
	int task = gAOSSPage_ov031_02290c80.pTask_4_;
	if (task == 0) return;
	QueueTaskRemoval_ov031_0223e2c0(1, task);
	gAOSSPage_ov031_02290c80.pTask_4_ = 0;
	DisableButtonBarInput_ov031_02222e98();
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222b420);
}
