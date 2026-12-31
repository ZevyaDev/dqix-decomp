#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int IsMultibootWorkerStarted_ov027_021dd3b0();
extern "C" void QueueMultibootWorkerJob_ov027_021dd3f8(void *jobToQueue, int jobFunction, int finishFunction, int requestedPriority);

struct Struct_ov027_021e3420_4 {
	void *pContext_0_;
};

extern struct Struct_ov027_021e3420_4 gMultibootWorkerContext_ov027_021e3420;

// USA: func_ov027_021dd55c
extern "C" ARM void func_ov027_021dd55c(int arg0) {
	int var0 = DisableIRQInterrupts();
	int var1 = IsMultibootWorkerStarted_ov027_021dd3b0();
	if (var1 != 0) {
		QueueMultibootWorkerJob_ov027_021dd3f8((char *)gMultibootWorkerContext_ov027_021e3420.pContext_0_ + 0xc4, 0, arg0, 0);
	}
	SetIRQInterruptState(var0);
}
