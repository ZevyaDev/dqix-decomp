#include <globaldefs.h>

extern void* gContextScheduler_02111304;

// USA: SetContextConnection_ov031_02203164
extern "C" ARM void SetContextConnection_ov031_02203164(int connection) {
	void* activeContext = *((void**)&gContextScheduler_02111304 + 1);
	*(int*)((char*)activeContext + 0xa4) = connection;
}
