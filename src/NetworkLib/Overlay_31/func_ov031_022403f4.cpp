#include <globaldefs.h>

extern "C" int EnqueueValue_020c7e0c(void* queue, int value, int flags);
extern int gHTTPWorkerWakeQueue_ov031_022918bc;

// USA: WakeHTTPWorker_ov031_022403f4
extern "C" ARM int WakeHTTPWorker_ov031_022403f4(void) {
	return EnqueueValue_020c7e0c(&gHTTPWorkerWakeQueue_ov031_022918bc, 0, 0);
}
