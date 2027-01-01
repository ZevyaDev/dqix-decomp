#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern void* gDataTransferConnection_ov031_0224e588;

extern "C" void SetDataTransferConnectionRequest_ov031_0221038c(int request);
extern "C" void WakeDataTransferConnection_ov031_02210618(void);
bool IsContextInactive(ProcessorContext* context);
void UnblockContexts(struct BlockedContextList* list);

// USA: StopDataTransferConnection_ov031_022101e0
extern "C" ARM int StopDataTransferConnection_ov031_022101e0(void) {
	if (gDataTransferConnection_ov031_0224e588 == NULL) {
		return 1;
	}
	SetDataTransferConnectionRequest_ov031_0221038c(2);
	if (!IsContextInactive((ProcessorContext*)((char*)gDataTransferConnection_ov031_0224e588 + 0xa10))) {
		WakeDataTransferConnection_ov031_02210618();
		return 0;
	}
	UnblockContexts((struct BlockedContextList*)((char*)gDataTransferConnection_ov031_0224e588 + 0xa04));
	gDataTransferConnection_ov031_0224e588 = NULL;
	return 1;
}
