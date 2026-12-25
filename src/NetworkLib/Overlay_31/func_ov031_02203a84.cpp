#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" int SendBytesOnActiveConnection_ov031_022039b0(void* bytes, int length, void* secondBytes, int secondLength);
extern "C" void* memmove(void*, const void*, unsigned int);

// USA: SendConnectionData_ov031_02203a84
extern "C" ARM int SendConnectionData_ov031_02203a84(void* bytes, int length) {
	void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
	if (connection == NULL) goto ret0;
	int sentLength = *(int*)((char*)connection + 0x60);
	if (sentLength == 0) goto zero_case;
	sentLength = SendBytesOnActiveConnection_ov031_022039b0(*(void**)((char*)connection + 0x5c), sentLength, bytes, length);
	{
		int pendingLength = *(int*)((char*)connection + 0x60);
		if ((unsigned int)sentLength < (unsigned int)pendingLength) {
			memmove(*(void**)((char*)connection + 0x5c), (char*)*(void**)((char*)connection + 0x5c) + sentLength, pendingLength - sentLength);
			pendingLength = *(int*)((char*)connection + 0x60);
			*(int*)((char*)connection + 0x60) = pendingLength - sentLength;
			return 0;
		}
		*(int*)((char*)connection + 0x60) = 0;
		return sentLength - pendingLength;
	}
zero_case:
	return SendBytesOnActiveConnection_ov031_022039b0(bytes, length, (void*)0, 0);
ret0:
	return 0;
}
