#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void HandleSimpleStartPreparationWaitProgress_ov031_02231f54(void);
extern "C" void ChooseSimpleStartCancelOnBPressOrLidClose_ov031_02231d90(void);
extern "C" void func_ov031_02231dc8(void);
extern "C" void CancelSimpleStartIfChosen_ov031_02231dcc(void);

// USA: func_ov031_02231d70
extern "C" ARM void func_ov031_02231d70(void) {
	SleepCurrentContext(10);
	HandleSimpleStartPreparationWaitProgress_ov031_02231f54();
	ChooseSimpleStartCancelOnBPressOrLidClose_ov031_02231d90();
	func_ov031_02231dc8();
	CancelSimpleStartIfChosen_ov031_02231dcc();
}
