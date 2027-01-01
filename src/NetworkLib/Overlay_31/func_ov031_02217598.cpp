#include <globaldefs.h>

struct Struct_ov031_0224e5e8_13 {
	char unknown_0_[8];
	void *pWork_8_;
};
extern struct Struct_ov031_0224e5e8_13 gAccountRequest_ov031_0224e5e8;

struct Mutex;
void* LockMutex(Mutex*);

struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

// USA: SetAccountRequestStatus_ov031_02217598
extern "C" ARM void SetAccountRequestStatus_ov031_02217598(int requestStatus) {
	void *work = gAccountRequest_ov031_0224e5e8.pWork_8_;
	void *mutex = (char*)work + 0x1000 + 0x3d8;
	LockMutex((Mutex*)mutex);
	work = gAccountRequest_ov031_0224e5e8.pWork_8_;
	*(int*)((char*)work + 0x1000 + 0x4) = requestStatus;
	work = gAccountRequest_ov031_0224e5e8.pWork_8_;
	mutex = (char*)work + 0x1000 + 0x3d8;
	UnlockMutex((Mutex*)mutex);
}
