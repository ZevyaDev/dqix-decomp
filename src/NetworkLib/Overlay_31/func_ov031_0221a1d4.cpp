#include <globaldefs.h>

struct Mutex;
void LockMutex(Mutex*);
struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

extern char *gConnectionTest_ov031_0224e60c;

// USA: func_ov031_0221a1d4
extern "C" ARM void func_ov031_0221a1d4(int arg0) {
	LockMutex((Mutex*)(gConnectionTest_ov031_0224e60c + 0x1dc + 0x1000));
	*(int*)(gConnectionTest_ov031_0224e60c + 0x1000) = arg0;
	UnlockMutex((Mutex*)(gConnectionTest_ov031_0224e60c + 0x1dc + 0x1000));
}
