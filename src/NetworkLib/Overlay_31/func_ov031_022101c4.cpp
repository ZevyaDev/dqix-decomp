#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern void* gDataTransferConnection_ov031_0224e588;

// USA: StartDataTransferConnection_ov031_022101c4
extern "C" ARM void StartDataTransferConnection_ov031_022101c4(void) {
	MarkContextReadyAndSwitch((ProcessorContext*)((char*)gDataTransferConnection_ov031_0224e588 + 0xa10));
}
