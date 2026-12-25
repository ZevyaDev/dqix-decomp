#include <globaldefs.h>

struct Struct_ov031_02290f8c;
struct Mutex;
void UnlockMutex(Mutex*);
extern struct Struct_ov031_02290f8c gHTTPRequestQueueMutex_ov031_022918a4;

// USA: UnlockHTTPRequestQueue_ov031_02240324
extern "C" ARM void UnlockHTTPRequestQueue_ov031_02240324(void) {
	UnlockMutex((Mutex*)&gHTTPRequestQueueMutex_ov031_022918a4);
}
