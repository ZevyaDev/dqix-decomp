#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void SendBytesOnActiveConnection_ov031_022039b0(int, int, int, int);

// USA: SendPendingConnectionData_ov031_02203b8c
extern "C" ARM void SendPendingConnectionData_ov031_02203b8c(void) {
	void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
	if (connection == NULL) return;
	int pendingLength = *(int*)((char*)connection + 0x60);
	if (pendingLength == 0) return;
	SendBytesOnActiveConnection_ov031_022039b0(*(int*)((char*)connection + 0x5c), pendingLength, 0, 0);
	*(int*)((char*)connection + 0x60) = 0;
}
