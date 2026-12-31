#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int ParseIPAddress_ov031_022077cc(int hostName, unsigned int* outIPAddress);
struct Mutex;
void* LockMutex(Mutex*);
struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

struct Struct_ov031_02210f78 {
	char unknown_0_[0xa];
	short addressLength_a_;
	void** pAddresses_c_;
};
extern "C" Struct_ov031_02210f78* LookUpHostRecord_ov031_02207440(int hostName);

extern void* gDataTransferConnection_ov031_0224e588;

// USA: func_ov031_02210f78
extern "C" ARM int func_ov031_02210f78(int arg0, int arg1, void* arg2) {
	unsigned char* var0 = (unsigned char*)arg2;
	var0[0] = 8;
	var0[1] = 2;
	*(short*)(var0 + 2) = (short)(((arg1 >> 8) & 0xff) | ((arg1 << 8) & 0xff00));
	if (ParseIPAddress_ov031_022077cc(arg0, (unsigned int*)(var0 + 4)) == 0) {
		LockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));
		Struct_ov031_02210f78* var1 = LookUpHostRecord_ov031_02207440(arg0);
		if (var1 != NULL) {
			VectorizedInvertedMemcpy(*var1->pAddresses_c_, var0 + 4, var1->addressLength_a_);
		}
		UnlockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));
		if (var1 == NULL) {
			return 0;
		}
	}
	return 1;
}
