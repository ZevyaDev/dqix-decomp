#include <globaldefs.h>

extern void* gDataTransferConnection_ov031_0224e588;

extern "C" void SetDataTransferConnectionRequest_ov031_0221038c(int request);
struct Mutex;
void* LockMutex(Mutex*);
extern "C" void StartSocketConnectionClose_ov031_02207428(int socket, int arg1);
struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

struct Struct_ov031_02210250 {
	char unknown_0_[0x1b8];
	int pSocket_1b8_;
	char unknown_1bc_[0x1bc - 0x1bc];
};

// USA: func_ov031_02210250
extern "C" ARM int func_ov031_02210250(void) {
	if (gDataTransferConnection_ov031_0224e588 == NULL) {
		return 1;
	}
	SetDataTransferConnectionRequest_ov031_0221038c(2);
	if (((Struct_ov031_02210250*)gDataTransferConnection_ov031_0224e588)->pSocket_1b8_ >= 0) {
		LockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));
		volatile Struct_ov031_02210250* var0 = (volatile Struct_ov031_02210250*)gDataTransferConnection_ov031_0224e588;
		if (var0->pSocket_1b8_ >= 0) {
			StartSocketConnectionClose_ov031_02207428(var0->pSocket_1b8_, 2);
		}
		UnlockMutex((Mutex*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1bc));
	}
	return 1;
}
