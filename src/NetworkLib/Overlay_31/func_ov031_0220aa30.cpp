#include <globaldefs.h>

extern void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

// USA: ResetSSLStateAndFreeRecord_ov031_0220aa30
extern "C" ARM void ResetSSLStateAndFreeRecord_ov031_0220aa30(void* connection) {
	char* sslConnection = *(char**)((char*)connection + 0xc);
	*(unsigned char*)(sslConnection + 0x455) = 0;
	void* recordBuffer = *(void**)(sslConnection + 0x824);
	if (recordBuffer != 0) {
		gIPStackFreeFunction_ov031_0224c9c0(recordBuffer);
	}
	*(void**)(sslConnection + 0x824) = 0;
}
