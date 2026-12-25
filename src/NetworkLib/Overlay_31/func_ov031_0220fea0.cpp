#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern void* gDataTransferWorker_ov031_0224e580;

// USA: WaitForDataTransferReply_ov031_0220fea0
extern "C" ARM void WaitForDataTransferReply_ov031_0220fea0(void) {
	while (gDataTransferWorker_ov031_0224e580 != NULL && *(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x2c) == 0) {
		SleepCurrentContext(100);
	}
}
