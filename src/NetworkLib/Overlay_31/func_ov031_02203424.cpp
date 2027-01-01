#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void ResetSSLStateAndFreeRecord_ov031_0220aa30(void*);
extern "C" void YieldCurrentContext_ov031_02200264(void);
unsigned long long GetCurrentTimestamp(void);

typedef int (*Type_0200f3a4_3)(void);
struct Struct_ov031_0224c980_8 {
	char unknown_0_[0x48];
	Type_0200f3a4_3 pIsAccessPointConnectedFunction_48_;
};
extern Struct_ov031_0224c980_8 gIPStack_ov031_0224c980;

// USA: WaitForConnectionClose_ov031_02203424
extern "C" ARM void WaitForConnectionClose_ov031_02203424(void) {
	void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
	if (connection == NULL) return;
	if (*((unsigned char*)connection + 9) != 0) {
		ResetSSLStateAndFreeRecord_ov031_0220aa30(connection);
	}
	int waitStartTime = (int)(GetCurrentTimestamp() >> 16);
	while (gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_() != 0 && *((unsigned char*)connection + 8) != 0
	       && (int)(GetCurrentTimestamp() >> 16) - waitStartTime < 0x27) {
		YieldCurrentContext_ov031_02200264();
	}
	*((unsigned char*)connection + 8) = 0;
}
