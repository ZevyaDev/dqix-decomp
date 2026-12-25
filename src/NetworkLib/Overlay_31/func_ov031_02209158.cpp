#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void UpdateMD5Hash_ov031_0220b028(void* state, const void* hashInput, unsigned int length);
extern "C" void InitMD5Hash_ov031_0220afe0(void* state);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void* state, void* hashOutput);
extern unsigned char gServerHandshakeHashSalt_ov031_02249754[];
extern unsigned char gClientHandshakeHashSalt_ov031_0224975c[];

// USA: func_ov031_02209158
extern "C" ARM void func_ov031_02209158(void* arg0, void* arg1, int arg2) {
	unsigned char var0[0x30];
	void* var1 = (char*)arg0 + 0x3a4;
	if ((*(unsigned char*)((char*)arg0 + 0x454) ^ arg2) != 0) {
		UpdateMD5Hash_ov031_0220b028(var1, gServerHandshakeHashSalt_ov031_02249754, 4);
	} else {
		UpdateMD5Hash_ov031_0220b028(var1, gClientHandshakeHashSalt_ov031_0224975c, 4);
	}
	UpdateMD5Hash_ov031_0220b028(var1, arg0, 0x30);
	VectorizedMemset(var0, 0x36, 0x30);
	UpdateMD5Hash_ov031_0220b028(var1, var0, 0x30);
	FinishMD5Hash_ov031_0220b0e0(var1, arg1);
	InitMD5Hash_ov031_0220afe0(var1);
	UpdateMD5Hash_ov031_0220b028(var1, arg0, 0x30);
	VectorizedMemset(var0, 0x5c, 0x30);
	UpdateMD5Hash_ov031_0220b028(var1, var0, 0x30);
	UpdateMD5Hash_ov031_0220b028(var1, arg1, 0x10);
	FinishMD5Hash_ov031_0220b0e0(var1, arg1);
}
