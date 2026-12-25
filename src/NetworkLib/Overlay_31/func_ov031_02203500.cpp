#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Interrupts.h"

void CycleCurrentPriorityContexts();

// USA: GetReceivedTCPBytes_ov031_02203500
extern "C" ARM int GetReceivedTCPBytes_ov031_02203500(unsigned int* outLength, void* connection) {
	if (*(unsigned int*)((char*)connection + 0x44) == 0 && *(unsigned char*)((char*)connection + 8) == 4) {
		int priorState = DisableIRQInterrupts();
		while (*(unsigned int*)((char*)connection + 0x44) == 0 && *(unsigned char*)((char*)connection + 8) == 4) {
			*(unsigned int*)((char*)connection + 4) = 2;
			BlockCurrentContext(NULL);
		}
		SetIRQInterruptState(priorState);
	} else {
		CycleCurrentPriorityContexts();
	}
	unsigned int receivedLength = *(unsigned int*)((char*)connection + 0x44);
	*outLength = receivedLength;
	return receivedLength != 0 ? *(int*)((char*)connection + 0x40) : 0;
}
