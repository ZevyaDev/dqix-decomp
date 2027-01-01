#include <globaldefs.h>

struct Mutex;
int LockMutex(Mutex*);
extern int gSoundDataMutex_02112754;

// USA: LockSoundDataMutex_020d21f8
extern "C" ARM void LockSoundDataMutex_020d21f8(void) {
    LockMutex((Mutex*)&gSoundDataMutex_02112754);
}
