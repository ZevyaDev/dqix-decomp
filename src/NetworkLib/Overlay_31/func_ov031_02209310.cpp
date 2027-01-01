#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void VectorizedInvertedMemcpy(const void* src, void* dst, unsigned int length);
extern "C" void CalculateHandshakeMD5Hash_ov031_02209158(void* sslConnection, void* hashOutput, int isRemoteSide);
extern "C" void CalculateHandshakeSHA1Hash_ov031_02209234(void* sslConnection, void* hashOutput, int isRemoteSide);

// USA: CompareHandshakeHashesAndSetSSLState_ov031_02209310
extern "C" ARM void CompareHandshakeHashesAndSetSSLState_ov031_02209310(char* sslConnection, char* receivedHashes) {
	char hashOutput[0x14];
	VectorizedInvertedMemcpy(sslConnection + 0x3a4, sslConnection + 0x3fc, 0x58);
	CalculateHandshakeMD5Hash_ov031_02209158(sslConnection, hashOutput, 1);
	VectorizedInvertedMemcpy(sslConnection + 0x3fc, sslConnection + 0x3a4, 0x58);
	if (memcmp(receivedHashes, hashOutput, 0x10) != 0) {
		sslConnection[0x455] = 9;
		return;
	}
	VectorizedInvertedMemcpy(sslConnection + 0x2ec, sslConnection + 0x348, 0x5c);
	CalculateHandshakeSHA1Hash_ov031_02209234(sslConnection, hashOutput, 1);
	VectorizedInvertedMemcpy(sslConnection + 0x348, sslConnection + 0x2ec, 0x5c);
	if (memcmp(receivedHashes + 0x10, hashOutput, 0x14) != 0) {
		sslConnection[0x455] = 9;
	} else {
		sslConnection[0x455] = 6;
	}
}
