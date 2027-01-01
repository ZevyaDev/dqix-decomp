#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Memory.h"

struct ValueQueue_ov031_0224e204 {
	int unknown_0_; int unknown_4_; int unknown_8_; int unknown_c_;
	int unknown_10_; int unknown_14_; int unknown_18_; int unknown_1c_;
};

extern "C" void InitValueQueue_020c7de4(ValueQueue_ov031_0224e204* queue, int entries, int capacity);
extern "C" void func_ov031_0220f5b4(void);

extern void* gDataTransferWorker_ov031_0224e580;

// USA: InitDataTransferWorker_ov031_0220f400
extern "C" ARM void InitDataTransferWorker_ov031_0220f400(void* worker) {
	gDataTransferWorker_ov031_0224e580 = worker;
	VectorizedMemset(worker, 0, 0x8f4);
	char* workerBytes = (char*)gDataTransferWorker_ov031_0224e580;
	InitValueQueue_020c7de4((ValueQueue_ov031_0224e204*)workerBytes, (int)(workerBytes + 0x20), 1);
	char* requestlessWorker = (char*)gDataTransferWorker_ov031_0224e580;
	*(int*)(requestlessWorker + 0x24) = 0;
	char* contextOwner = (char*)gDataTransferWorker_ov031_0224e580;
	unsigned int contextPriority = GetContextPriority(gContextScheduler_02111304.activeContext);
	PopulateContext((ProcessorContext*)(contextOwner + 0x34), (unsigned int)func_ov031_0220f5b4, 0, (unsigned int)(contextOwner + 0x8f4), 0x800, contextPriority);
	workerBytes = (char*)gDataTransferWorker_ov031_0224e580;
	MarkContextStackTopUnknownSubspace((ProcessorContext*)(workerBytes + 0x34), 0x80);
}
