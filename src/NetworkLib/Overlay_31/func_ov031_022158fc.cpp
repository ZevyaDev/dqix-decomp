#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_020c0328;
extern "C" void func_020c0328(struct Struct_020c0328* arg0);

extern "C" void func_020c0368(struct Struct_020c0328* arg0, const void* arg1, unsigned int arg2);
extern "C" void func_020c0430(void* arg0, struct Struct_020c0328* arg1);

// USA: DeriveSecurityKeyFromSSID_ov031_022158fc
extern "C" ARM void DeriveSecurityKeyFromSSID_ov031_022158fc(void* descrambledSSID, void* securityKey) {
	char hashState[0x58];
	char hashBytes[0x14];
	func_020c0328((struct Struct_020c0328*)hashState);
	func_020c0368((struct Struct_020c0328*)hashState, descrambledSSID, 0x18);
	func_020c0430(hashBytes, (struct Struct_020c0328*)hashState);
	VectorizedInvertedMemcpy(hashBytes + 3, securityKey, 0xd);
}
