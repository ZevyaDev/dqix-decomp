#include <globaldefs.h>

extern void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

// USA: ConsumeReceivedSSLBytes_ov031_0220a66c
extern "C" ARM void ConsumeReceivedSSLBytes_ov031_0220a66c(int length, char* connection) {
	char* sslConnection = *(char**)(connection + 0xc);
	unsigned int remainingLength = *(int*)(sslConnection + 0x828) - *(int*)(sslConnection + 0x82c);
	if ((unsigned int)length >= remainingLength) {
		void* recordBuffer = *(void**)(sslConnection + 0x824);
		if (recordBuffer != 0) {
			gIPStackFreeFunction_ov031_0224c9c0(recordBuffer);
		}
		*(void**)(sslConnection + 0x824) = 0;
		return;
	}
	*(int*)(sslConnection + 0x82c) += length;
}
