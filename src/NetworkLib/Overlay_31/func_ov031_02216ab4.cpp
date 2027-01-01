#include <globaldefs.h>

struct Struct_ov031_0224e5e8_6 {
	char unknown_0_[8];
	void *pWork_8_;
};
extern struct Struct_ov031_0224e5e8_6 gAccountRequest_ov031_0224e5e8;

struct Mutex;
void* LockMutex(Mutex*);

struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

// USA: GetAccountRequestStatus_ov031_02216ab4
extern "C" ARM int GetAccountRequestStatus_ov031_02216ab4(void) {
	void *work = gAccountRequest_ov031_0224e5e8.pWork_8_;
	if (work == 0) return 0x16;
	void *mutex = (char*)work + 0x1000 + 0x3d8;
	LockMutex((Mutex*)mutex);
	work = gAccountRequest_ov031_0224e5e8.pWork_8_;
	mutex = (char*)work + 0x1000 + 0x3d8;
	int requestStatus = *(int*)((char*)work + 0x1000 + 0x4);
	UnlockMutex((Mutex*)mutex);
	return requestStatus;
}
