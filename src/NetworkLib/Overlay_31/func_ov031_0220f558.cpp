#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

bool IsContextInactive(ProcessorContext* context);
extern void* gDataTransferWorker_ov031_0224e580;

// USA: WakeDataTransferWorker_ov031_0220f558
extern "C" ARM void WakeDataTransferWorker_ov031_0220f558(void) {
	volatile unsigned short* interruptMasterEnable = (volatile unsigned short*)0x4000208;
	unsigned short oldIME = *interruptMasterEnable;
	*interruptMasterEnable = 0;
	AddContextSwitchLock();
	if (!IsContextInactive((ProcessorContext*)((char*)gDataTransferWorker_ov031_0224e580 + 0x34))) {
		MarkContextReadyAndSwitch((ProcessorContext*)((char*)gDataTransferWorker_ov031_0224e580 + 0x34));
	}
	RemoveContextSwitchLock();
	(void)*interruptMasterEnable;
	*interruptMasterEnable = oldIME;
}
