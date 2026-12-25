#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void UpdateMD5Hash_ov031_0220b028(void* state, const void* hashInput, unsigned int length);
extern "C" void InitMD5Hash_ov031_0220afe0(void* state);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void* state, void* hashOutput);
extern unsigned char gServerHandshakeHashSalt_ov031_02249754[];
extern unsigned char gClientHandshakeHashSalt_ov031_0224975c[];

// USA: CalculateHandshakeMD5Hash_ov031_02209158
extern "C" ARM void CalculateHandshakeMD5Hash_ov031_02209158(void* sslConnection, void* hashOutput, int isRemoteSide) {
	unsigned char padding[0x30];
	void* state = (char*)sslConnection + 0x3a4;
	if ((*(unsigned char*)((char*)sslConnection + 0x454) ^ isRemoteSide) != 0) {
		UpdateMD5Hash_ov031_0220b028(state, gServerHandshakeHashSalt_ov031_02249754, 4);
	} else {
		UpdateMD5Hash_ov031_0220b028(state, gClientHandshakeHashSalt_ov031_0224975c, 4);
	}
	UpdateMD5Hash_ov031_0220b028(state, sslConnection, 0x30);
	VectorizedMemset(padding, 0x36, 0x30);
	UpdateMD5Hash_ov031_0220b028(state, padding, 0x30);
	FinishMD5Hash_ov031_0220b0e0(state, hashOutput);
	InitMD5Hash_ov031_0220afe0(state);
	UpdateMD5Hash_ov031_0220b028(state, sslConnection, 0x30);
	VectorizedMemset(padding, 0x5c, 0x30);
	UpdateMD5Hash_ov031_0220b028(state, padding, 0x30);
	UpdateMD5Hash_ov031_0220b028(state, hashOutput, 0x10);
	FinishMD5Hash_ov031_0220b0e0(state, hashOutput);
}
