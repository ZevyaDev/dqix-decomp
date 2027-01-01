#include <globaldefs.h>

struct Struct_ov031_022141d4 { unsigned char step_0_; };

extern "C" int AdvanceAccessPointConnectionClosing_ov031_0221425c(void);
extern "C" void StopConnectionTest_ov031_02219178(void);
extern "C" void ReleaseConnectionTest_ov031_02219080(void);
extern "C" int ShutdownIPStackForConnectionClosing_ov031_022142ec(void);

// USA: AdvanceWifiConnectionClosing_ov031_022141d4
extern "C" ARM int AdvanceWifiConnectionClosing_ov031_022141d4(Struct_ov031_022141d4* closingStep) {
	unsigned char currentStep = closingStep->step_0_;
	if (currentStep <= 0xa) {
		int stopResult = AdvanceAccessPointConnectionClosing_ov031_0221425c();
		if (stopResult == 1) {
			closingStep->step_0_ = 0;
			return 1;
		}
		if (stopResult == -1) {
			closingStep->step_0_ = 0x12;
			return 1;
		}
	} else if (currentStep == 0xe) {
		StopConnectionTest_ov031_02219178();
		ReleaseConnectionTest_ov031_02219080();
		closingStep->step_0_ = 0xc;
	} else if (currentStep < 0x12) {
		if (ShutdownIPStackForConnectionClosing_ov031_022142ec() == 1) {
			closingStep->step_0_ = 0xa;
		}
	}
	return 0;
}
