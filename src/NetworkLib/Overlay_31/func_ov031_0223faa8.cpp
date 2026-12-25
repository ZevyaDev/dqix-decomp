#include <globaldefs.h>

struct Mutex;
void LockMutex(Mutex*);
struct Struct_ov031_02290f8c;
void UnlockMutex(Mutex*);

extern struct Struct_ov031_02290f8c gAuthenticationBusyMutex_ov031_02290f8c;
extern int gIsAuthenticationBusy_ov031_02290f88;

// USA: ClearAuthenticationBusy_ov031_0223faa8
extern "C" ARM void ClearAuthenticationBusy_ov031_0223faa8(void) {
	LockMutex((Mutex*)&gAuthenticationBusyMutex_ov031_02290f8c);
	gIsAuthenticationBusy_ov031_02290f88 = 0;
	UnlockMutex((Mutex*)&gAuthenticationBusyMutex_ov031_02290f8c);
}
