#include <globaldefs.h>

struct Struct_01ffd34c;
struct Mutex;
void ZeroInitializeMutex(Mutex*);
extern struct Struct_01ffd34c gHTTPRequestQueueMutex_ov031_022918a4;

// USA: InitHTTPRequestQueueMutex_ov031_022402f4
extern "C" ARM int InitHTTPRequestQueueMutex_ov031_022402f4(void) {
	ZeroInitializeMutex((Mutex*)&gHTTPRequestQueueMutex_ov031_022918a4);
	return 1;
}
