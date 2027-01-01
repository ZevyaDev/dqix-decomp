#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern void* gMultibootParent_ov027_021e33ec;

// USA: SetMultibootParentCallback_ov027_021d8a40
extern "C" ARM void SetMultibootParentCallback_ov027_021d8a40(void* callback) {
	int priorState = DisableIRQInterrupts();
	*(void**)((char*)gMultibootParent_ov027_021e33ec + 0x1000 + 0x4e4) = callback;
	SetIRQInterruptState(priorState);
}
