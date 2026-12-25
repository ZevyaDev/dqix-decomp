#include <globaldefs.h>

extern void* gContextScheduler_02111304;

// USA: ClearContextConnection_ov031_02203178
extern "C" ARM void ClearContextConnection_ov031_02203178(void) {
	void* activeContext = *((void**)&gContextScheduler_02111304 + 1);
	*(int*)((char*)activeContext + 0xa4) = 0;
}
