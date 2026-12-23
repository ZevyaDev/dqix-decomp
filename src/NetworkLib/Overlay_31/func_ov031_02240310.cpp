#include <globaldefs.h>

extern int gHTTPRequestQueueMutex_ov031_022918a4;
struct Mutex;
void* LockMutex(Mutex*);

// USA: func_ov031_02240310
extern "C" ARM void* func_ov031_02240310(void) {
    return LockMutex((Mutex*)&gHTTPRequestQueueMutex_ov031_022918a4);
}
