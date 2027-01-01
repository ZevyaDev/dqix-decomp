#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

bool IsContextInactive(ProcessorContext* context);
extern void* gDataTransferConnection_ov031_0224e588;

// USA: WakeDataTransferConnection_ov031_02210618
extern "C" ARM void WakeDataTransferConnection_ov031_02210618(void) {
	volatile unsigned short* interruptMasterEnable = (volatile unsigned short*)0x4000208;
	unsigned short oldIME = *interruptMasterEnable;
	*interruptMasterEnable = 0;
	AddContextSwitchLock();
	if (!IsContextInactive((ProcessorContext*)((char*)gDataTransferConnection_ov031_0224e588 + 0xa10))) {
		MarkContextReadyAndSwitch((ProcessorContext*)((char*)gDataTransferConnection_ov031_0224e588 + 0xa10));
	}
	RemoveContextSwitchLock();
	(void)*interruptMasterEnable;
	*interruptMasterEnable = oldIME;
}
