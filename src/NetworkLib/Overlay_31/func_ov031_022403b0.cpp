#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern int data_ov031_02290fd0;
extern ProcessorContext gHTTPWorkerContext_ov031_022918dc;
extern "C" int WakeHTTPWorker_ov031_022403f4(void);

// USA: StopHTTPWorker_ov031_022403b0
extern "C" ARM void StopHTTPWorker_ov031_022403b0(void) {
	data_ov031_02290fd0 = 1;
	WakeHTTPWorker_ov031_022403f4();
	AwaitContextCompletion(&gHTTPWorkerContext_ov031_022918dc);
}
