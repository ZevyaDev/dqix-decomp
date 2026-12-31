#include <globaldefs.h>

extern void* gContextScheduler_02111304;

// USA: CopyConnectionToContext_ov031_02203270
extern "C" ARM void CopyConnectionToContext_ov031_02203270(void* context) {
	void* activeContext = *((void**)&gContextScheduler_02111304 + 1);
	*(int*)((char*)context + 0xa4) = *(int*)((char*)activeContext + 0xa4);
}
