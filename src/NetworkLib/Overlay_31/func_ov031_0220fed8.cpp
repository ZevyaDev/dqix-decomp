#include <globaldefs.h>

extern void* gDataTransferWorker_ov031_0224e580;
extern "C" void SetDataTransferMessageHandler_ov031_02210314(int messageHandler);

// USA: EndDataTransferRequest_ov031_0220fed8
extern "C" ARM void EndDataTransferRequest_ov031_0220fed8(void) {
	if (gDataTransferWorker_ov031_0224e580 == NULL) return;
	SetDataTransferMessageHandler_ov031_02210314(0);
	*(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x28) = 0;
	*(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x2c) = 1;
}
