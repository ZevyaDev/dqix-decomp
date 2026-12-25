#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void VectorizedInvertedMemcpy(const void* src, void* dst, unsigned int length);
extern "C" void CalculateHandshakeMD5Hash_ov031_02209158(void* sslConnection, void* hashOutput, int isRemoteSide);
extern "C" void CalculateHandshakeSHA1Hash_ov031_02209234(void* sslConnection, void* hashOutput, int isRemoteSide);

// USA: func_ov031_02209310
extern "C" ARM void func_ov031_02209310(char* arg0, char* arg1) {
	char var0[0x14];
	VectorizedInvertedMemcpy(arg0 + 0x3a4, arg0 + 0x3fc, 0x58);
	CalculateHandshakeMD5Hash_ov031_02209158(arg0, var0, 1);
	VectorizedInvertedMemcpy(arg0 + 0x3fc, arg0 + 0x3a4, 0x58);
	if (memcmp(arg1, var0, 0x10) != 0) {
		arg0[0x455] = 9;
		return;
	}
	VectorizedInvertedMemcpy(arg0 + 0x2ec, arg0 + 0x348, 0x5c);
	CalculateHandshakeSHA1Hash_ov031_02209234(arg0, var0, 1);
	VectorizedInvertedMemcpy(arg0 + 0x348, arg0 + 0x2ec, 0x5c);
	if (memcmp(arg1 + 0x10, var0, 0x14) != 0) {
		arg0[0x455] = 9;
	} else {
		arg0[0x455] = 6;
	}
}
