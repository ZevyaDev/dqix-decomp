#include <globaldefs.h>

extern int gAuthenticationRequestMutex_ov031_02290fa4;
struct Struct_ov031_02290f8c;
struct Mutex;
void UnlockMutex(Mutex*);

// USA: UnlockAuthenticationRequest_ov031_0223fa20
extern "C" ARM void UnlockAuthenticationRequest_ov031_0223fa20(void) {
    UnlockMutex((Mutex*)&gAuthenticationRequestMutex_ov031_02290fa4);
}
