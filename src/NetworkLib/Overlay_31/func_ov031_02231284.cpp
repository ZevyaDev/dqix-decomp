#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void HandleSimpleStartConnectionWaitProgress_ov031_02231468(void);
extern "C" void ChooseSimpleStartCancelOnBPressOrLidClose_ov031_022312a4(void);
extern "C" void func_ov031_022312dc(void);
extern "C" ARM void CancelSimpleStartIfChosen_ov031_022312e0(void);

// USA: func_ov031_02231284
extern "C" ARM void func_ov031_02231284(void) {
	SleepCurrentContext(0xa);
	HandleSimpleStartConnectionWaitProgress_ov031_02231468();
	ChooseSimpleStartCancelOnBPressOrLidClose_ov031_022312a4();
	func_ov031_022312dc();
	CancelSimpleStartIfChosen_ov031_022312e0();
}
