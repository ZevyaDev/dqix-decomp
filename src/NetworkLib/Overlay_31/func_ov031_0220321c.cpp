#include <globaldefs.h>

extern void* gContextScheduler_02111304;

// USA: ActivateConnection_ov031_0220321c
extern "C" ARM void ActivateConnection_ov031_0220321c(void) {
    void* activeContext = *((void**)&gContextScheduler_02111304 + 1);
    void* connection = *(void**)((char*)activeContext + 0xa4);
    if (connection == NULL) return;
    *(void**)((char*)connection + 0x0) = activeContext;
    *(unsigned char*)((char*)connection + 0x8) = 0;
    *(int*)((char*)connection + 0x44) = 0;
    *(int*)((char*)connection + 0x60) = 0;
    *(int*)((char*)connection + 0x38) = 0;
}
