#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, const void* hashInput, unsigned int length);
extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void* state, void* hashOutput);
extern unsigned char gServerHandshakeHashSalt_ov031_02249754[];
extern unsigned char gClientHandshakeHashSalt_ov031_0224975c[];

// USA: func_ov031_02209234
extern "C" ARM void func_ov031_02209234(void* arg0, void* arg1, int arg2) {
	unsigned char var0[0x28];
	void* var1 = (char*)arg0 + 0x2ec;
	if ((*(unsigned char*)((char*)arg0 + 0x454) ^ arg2) != 0) {
		UpdateSHA1Hash_ov031_0220b8f4(var1, gServerHandshakeHashSalt_ov031_02249754, 4);
	} else {
		UpdateSHA1Hash_ov031_0220b8f4(var1, gClientHandshakeHashSalt_ov031_0224975c, 4);
	}
	UpdateSHA1Hash_ov031_0220b8f4(var1, arg0, 0x30);
	VectorizedMemset(var0, 0x36, 0x28);
	UpdateSHA1Hash_ov031_0220b8f4(var1, var0, 0x28);
	FinishSHA1Hash_ov031_0220b9ac(var1, arg1);
	InitSHA1Hash_ov031_0220b8a0((unsigned int*)var1);
	UpdateSHA1Hash_ov031_0220b8f4(var1, arg0, 0x30);
	VectorizedMemset(var0, 0x5c, 0x28);
	UpdateSHA1Hash_ov031_0220b8f4(var1, var0, 0x28);
	UpdateSHA1Hash_ov031_0220b8f4(var1, arg1, 0x14);
	FinishSHA1Hash_ov031_0220b9ac(var1, arg1);
}
