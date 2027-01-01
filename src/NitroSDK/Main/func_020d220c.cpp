#include <globaldefs.h>
struct Mutex;
int UnlockMutex(Mutex*);

extern int gSoundDataMutex_02112754;

// USA: UnlockSoundDataMutex_020d220c
extern "C" ARM void UnlockSoundDataMutex_020d220c(void) {
    UnlockMutex((Mutex*)(&gSoundDataMutex_02112754));
}
