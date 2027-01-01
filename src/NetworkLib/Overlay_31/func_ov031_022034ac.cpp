#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Interrupts.h"

// USA: GetReceivedPacketBytes_ov031_022034ac
extern "C" ARM int GetReceivedPacketBytes_ov031_022034ac(unsigned int* outLength, void* connection) {
	unsigned int receivedLength;
	int priorState;
	priorState = DisableIRQInterrupts();
	receivedLength = *(unsigned int*)((char*)connection + 0x44);
	if (receivedLength == 0) {
		do {
			*(unsigned int*)((char*)connection + 4) = 3;
			BlockCurrentContext(NULL);
			receivedLength = *(unsigned int*)((char*)connection + 0x44);
		} while (receivedLength == 0);
	}
	SetIRQInterruptState(priorState);
	*outLength = receivedLength;
	return *(int*)((char*)connection + 0x40);
}
