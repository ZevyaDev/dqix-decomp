#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, const void* hashInput, unsigned int length);
extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void* state, void* hashOutput);
extern unsigned char gServerHandshakeHashSalt_ov031_02249754[];
extern unsigned char gClientHandshakeHashSalt_ov031_0224975c[];

// USA: CalculateHandshakeSHA1Hash_ov031_02209234
extern "C" ARM void CalculateHandshakeSHA1Hash_ov031_02209234(void* sslConnection, void* hashOutput, int isRemoteSide) {
	unsigned char padding[0x28];
	void* state = (char*)sslConnection + 0x2ec;
	if ((*(unsigned char*)((char*)sslConnection + 0x454) ^ isRemoteSide) != 0) {
		UpdateSHA1Hash_ov031_0220b8f4(state, gServerHandshakeHashSalt_ov031_02249754, 4);
	} else {
		UpdateSHA1Hash_ov031_0220b8f4(state, gClientHandshakeHashSalt_ov031_0224975c, 4);
	}
	UpdateSHA1Hash_ov031_0220b8f4(state, sslConnection, 0x30);
	VectorizedMemset(padding, 0x36, 0x28);
	UpdateSHA1Hash_ov031_0220b8f4(state, padding, 0x28);
	FinishSHA1Hash_ov031_0220b9ac(state, hashOutput);
	InitSHA1Hash_ov031_0220b8a0((unsigned int*)state);
	UpdateSHA1Hash_ov031_0220b8f4(state, sslConnection, 0x30);
	VectorizedMemset(padding, 0x5c, 0x28);
	UpdateSHA1Hash_ov031_0220b8f4(state, padding, 0x28);
	UpdateSHA1Hash_ov031_0220b8f4(state, hashOutput, 0x14);
	FinishSHA1Hash_ov031_0220b9ac(state, hashOutput);
}
