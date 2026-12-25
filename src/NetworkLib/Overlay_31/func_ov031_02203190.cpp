#include <globaldefs.h>

extern void* gContextScheduler_02111304;

// USA: SetConnectionToUDP_ov031_02203190
extern "C" ARM void SetConnectionToUDP_ov031_02203190(void) {
	void* activeContext = *((void**)&gContextScheduler_02111304 + 1);
	void* connection = *(void**)((char*)activeContext + 0xa4);
	if (connection == NULL) return;
	*(unsigned char*)((char*)connection + 0x8) = 10;
	*(int*)((char*)connection + 0x44) = 0;
}
