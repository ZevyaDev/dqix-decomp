#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

void* LockMutex(Mutex*);

struct Struct_ov031_02290f8c;
struct Mutex;
void UnlockMutex(Mutex*);

// USA: CancelHTTPRequest_ov031_02217e70
extern "C" ARM void CancelHTTPRequest_ov031_02217e70(char *request) {
	if (*(unsigned char*)(request + 0x1000) != 0xff) return;
	LockMutex((Mutex*)(request + 0x3f8 + 0x1800));
	*(int*)(request + 0x1000 + 0xc10) = 1;
	UnlockMutex((Mutex*)(request + 0x3f8 + 0x1800));
	if (*(int*)(request + 0x1000 + 0xba4) == 0) return;
	AwaitContextCompletion((ProcessorContext*)(request + 0x1800 + 0x338));
}
