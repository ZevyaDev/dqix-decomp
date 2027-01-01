#include <globaldefs.h>

// USA: SetStarflightStopMenuTaskIsSterling_ov017_021a932c
extern "C" ARM void SetStarflightStopMenuTaskIsSterling_ov017_021a932c(void* task, int isSterling) {
	if (isSterling)
		isSterling = 1;
	*(int*)((char*)task + 0x14) = isSterling;
}
