#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void HandleSimpleStartSettingsWaitProgress_ov031_02231864(void);
extern "C" void ChooseSimpleStartCancelOnBPressOrLidClose_ov031_022316bc(void);
extern "C" void func_ov031_022316f4(void);
extern "C" void CancelSimpleStartIfChosen_ov031_022316f8(void);

// USA: func_ov031_0223169c
extern "C" ARM void func_ov031_0223169c(void) {
	SleepCurrentContext(10);
	HandleSimpleStartSettingsWaitProgress_ov031_02231864();
	ChooseSimpleStartCancelOnBPressOrLidClose_ov031_022316bc();
	func_ov031_022316f4();
	CancelSimpleStartIfChosen_ov031_022316f8();
}
