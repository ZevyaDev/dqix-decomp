#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void* FreeDownloadMemory_ov031_022127a8(void* block);

struct Struct_ov031_022128b8 {
	char unknown_0_[4];
	void (*pFinishCallback_4_)(void);
	char unknown_8_[0x9c0 - 8];
	ProcessorContext context_9c0_;
};

extern Struct_ov031_022128b8* gDownloadClientWork_ov031_0224e5c0;

// USA: FinishDownloadClient_ov031_022128b8
extern "C" ARM void FinishDownloadClient_ov031_022128b8(void) {
	AwaitContextCompletion(&gDownloadClientWork_ov031_0224e5c0->context_9c0_);
	void (*finishCallback)(void) = gDownloadClientWork_ov031_0224e5c0->pFinishCallback_4_;
	FreeDownloadMemory_ov031_022127a8(gDownloadClientWork_ov031_0224e5c0);
	gDownloadClientWork_ov031_0224e5c0 = NULL;
	if (finishCallback != NULL) finishCallback();
}
