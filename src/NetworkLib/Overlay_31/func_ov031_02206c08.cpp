#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" void FreeSocket_ov031_02206a68(void);
extern void* gClosedSockets_ov031_0224e230;

// USA: FreeClosedSockets_ov031_02206c08
extern "C" ARM void FreeClosedSockets_ov031_02206c08(void) {
	int priorState = DisableIRQInterrupts();
	if (gClosedSockets_ov031_0224e230 != 0) {
		do {
			FreeSocket_ov031_02206a68();
		} while (gClosedSockets_ov031_0224e230 != 0);
	}
	SetIRQInterruptState(priorState);
}
