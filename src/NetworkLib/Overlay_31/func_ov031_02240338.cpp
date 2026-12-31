#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct ValueQueue_ov031_0224e204 {
	int unknown_0_; int unknown_4_; int unknown_8_; int unknown_c_;
	int unknown_10_; int unknown_14_; int unknown_18_; int unknown_1c_;
};

extern "C" int func_020c75a4(void);
extern "C" void InitValueQueue_020c7de4(ValueQueue_ov031_0224e204* queue, int entries, int capacity);
extern ValueQueue_ov031_0224e204 gHTTPWorkerWakeQueue_ov031_022918bc;
extern int gHTTPWorkerWakeBuffer_ov031_022918a0;
extern ProcessorContext gHTTPWorkerContext_ov031_022918dc;
extern "C" void func_ov031_0224185c(void);

// USA: StartHTTPWorker_ov031_02240338
extern "C" ARM int StartHTTPWorker_ov031_02240338(int contextPriority, int stack) {
	if (func_020c75a4()) {
		InitValueQueue_020c7de4(&gHTTPWorkerWakeQueue_ov031_022918bc, (int)&gHTTPWorkerWakeBuffer_ov031_022918a0, 1);
		PopulateContext(&gHTTPWorkerContext_ov031_022918dc, (unsigned int)func_ov031_0224185c, 0, stack + 0x2000, 0x2000, contextPriority);
		MarkContextReadyAndSwitch(&gHTTPWorkerContext_ov031_022918dc);
		return 1;
	}
	return 0;
}
