#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* VectorizedInvertedMemcpy(void* src, void* dst, int n);
extern "C" void RemoveSSLSession_ov031_02207c30(void* sslConnection);

// USA: ProcessSSLServerHello_ov031_02208940
extern "C" ARM void ProcessSSLServerHello_ov031_02208940(unsigned char* sslConnection, unsigned char* message) {
	VectorizedInvertedMemcpy(message + 2, sslConnection + 0x54, 0x20);
	int hasSessionID = sslConnection[0x30];
	int sessionIDLength = message[0x22];
	message += 0x23;
	if (hasSessionID != 0 && sessionIDLength == 0x20 && memcmp(sslConnection + 0x74, message, 0x20) == 0) {
		sslConnection[0x31] = 1;
	} else {
		if (hasSessionID != 0) {
			RemoveSSLSession_ov031_02207c30(sslConnection);
		}
		if (sessionIDLength != 0) {
			VectorizedInvertedMemcpy(message, sslConnection + 0x74, 0x20);
			sslConnection[0x30] = 1;
		} else {
			sslConnection[0x30] = 0;
		}
		sslConnection[0x31] = 0;
	}
	message += sessionIDLength;
	*(unsigned short*)(sslConnection + 0x32) = (message[0] << 8) + message[1];
	sslConnection[0x455] = 2;
}
