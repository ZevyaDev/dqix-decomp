#include <globaldefs.h>

extern int gAuthenticationRequestMutex_ov031_02290fa4;
struct Mutex;
void* LockMutex(Mutex*);

// USA: LockAuthenticationRequest_ov031_0223fa0c
extern "C" ARM void* LockAuthenticationRequest_ov031_0223fa0c(void) {
    return LockMutex((Mutex*)&gAuthenticationRequestMutex_ov031_02290fa4);
}
