#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" int IsDataTransferConnected_ov031_02210ef8(void);
extern "C" void SetDataTransferConnectionRequest_ov031_0221038c(int request);
extern void* gDataTransferConnection_ov031_0224e588;

// USA: ConnectDataTransferIfNotConnected_ov031_022102c8
extern "C" ARM int ConnectDataTransferIfNotConnected_ov031_022102c8(void) {
	if (gDataTransferConnection_ov031_0224e588 == NULL) {
		return 0;
	}
	if (!IsDataTransferConnected_ov031_02210ef8()) {
		SetDataTransferConnectionRequest_ov031_0221038c(1);
		BlockCurrentContext((BlockedContextList*)((char*)gDataTransferConnection_ov031_0224e588 + 0x204 + 0x800));
	}
	return IsDataTransferConnected_ov031_02210ef8();
}
