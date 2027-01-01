#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern void* gDataTransferConnection_ov031_0224e588;
int LockMutex(Mutex*);

struct Struct_ov031_02290f8c {
	unsigned char unknown_0_[8];
	void* unknown_8_;
	int unknown_c_;
};
struct Mutex;
extern void UnlockMutex(Mutex*);

extern "C" int CloseSocket_ov031_02207434(void* socket);
extern "C" void AbortDataTransferConnection_ov031_02210358(int errorKind, int errorCode);
extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);

// USA: CloseDataTransferSocket_ov031_02210b4c
extern "C" ARM void CloseDataTransferSocket_ov031_02210b4c(void) {
	int socket = *(int*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1b8);
	LockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));
	*(int*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1b8) = -59;
	UnlockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));

	if (socket >= 0) {
		int closeResult = CloseSocket_ov031_02207434((void*)socket);
		if (closeResult < 0) {
			AbortDataTransferConnection_ov031_02210358(5, 5 - 0x37);
		} else {
			do {
				SleepCurrentContext(100);
				closeResult = CloseSocket_ov031_02207434((void*)socket);
			} while (closeResult == -26);
			if (closeResult != 0) {
				AbortDataTransferConnection_ov031_02210358(5, 5 - 0x37);
			}
		}
	}

	SetDataTransferConnectionState_ov031_022103dc((void*)1);
}
