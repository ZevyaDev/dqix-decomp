#include <globaldefs.h>

extern void* gContextScheduler_02111304;

// USA: DeactivateConnection_ov031_02203250
extern "C" ARM void DeactivateConnection_ov031_02203250(void) {
	void* activeContext = *((void**)&gContextScheduler_02111304 + 1);
	int* connection = *(int**)((char*)activeContext + 0xa4);
	if (connection) *connection = 0;
}
