#include <globaldefs.h>

extern void* gDataTransferWorker_ov031_0224e580;
extern "C" int func_020c7fe0(void* arg0, unsigned int* arg1, int arg2);

// USA: WaitForDataTransferRequest_ov031_0220f68c
extern "C" ARM void WaitForDataTransferRequest_ov031_0220f68c(void) {
	func_020c7fe0(gDataTransferWorker_ov031_0224e580, (unsigned int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x24), 1);
	if (*(void**)((char*)gDataTransferWorker_ov031_0224e580 + 0x24) == NULL) return;
	*(int*)((char*)(*(void**)((char*)gDataTransferWorker_ov031_0224e580 + 0x24)) + 0x1c) = 0;
	*(int*)((char*)(*(void**)((char*)gDataTransferWorker_ov031_0224e580 + 0x24)) + 0x20) = 0;
	*(int*)((char*)(*(void**)((char*)gDataTransferWorker_ov031_0224e580 + 0x24)) + 0x24) = 0;
}
