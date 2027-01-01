#include <globaldefs.h>

extern "C" int DequeueValue_020c7ea0(void* queue, int* value, int flags);
extern int gHTTPWorkerWakeQueue_ov031_022918bc;

// USA: WaitForHTTPWorkerWake_ov031_022403d8
extern "C" ARM int WaitForHTTPWorkerWake_ov031_022403d8(void) {
	int wakeValue;
	return DequeueValue_020c7ea0(&gHTTPWorkerWakeQueue_ov031_022918bc, &wakeValue, 1);
}
