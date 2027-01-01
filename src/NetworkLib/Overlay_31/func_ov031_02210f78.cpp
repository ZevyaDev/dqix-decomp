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

// USA: ResolveRemoteAddress_ov031_02210f78
extern "C" ARM int ResolveRemoteAddress_ov031_02210f78(int hostName, int port, void* remoteAddress) {
	unsigned char* remoteAddressBytes = (unsigned char*)remoteAddress;
	remoteAddressBytes[0] = 8;
	remoteAddressBytes[1] = 2;
	*(short*)(remoteAddressBytes + 2) = (short)(((port >> 8) & 0xff) | ((port << 8) & 0xff00));
	if (ParseIPAddress_ov031_022077cc(hostName, (unsigned int*)(remoteAddressBytes + 4)) == 0) {
		LockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));
		Struct_ov031_02210f78* hostRecord = LookUpHostRecord_ov031_02207440(hostName);
		if (hostRecord != NULL) {
			VectorizedInvertedMemcpy(*hostRecord->pAddresses_c_, remoteAddressBytes + 4, hostRecord->addressLength_a_);
		}
		UnlockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));
		if (hostRecord == NULL) {
			return 0;
		}
	}
	return 1;
}
