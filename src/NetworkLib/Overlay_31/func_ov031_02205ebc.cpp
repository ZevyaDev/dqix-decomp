#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" void ConsumeReceivedBytes_ov031_02203670(void*);

// USA: ConsumeReadSocketBytes_ov031_02205ebc
extern "C" ARM void* ConsumeReadSocketBytes_ov031_02205ebc(void* socket) {
	void* receiveWorker = *(void**)((char*)socket + 0x64);
	int priorState = DisableIRQInterrupts();
	void* readLength = *(void**)((char*)receiveWorker + 0xf8);
	if (readLength != NULL) {
		*(void**)((char*)receiveWorker + 0xf8) = NULL;
		ConsumeReceivedBytes_ov031_02203670(readLength);
	}
	SetIRQInterruptState(priorState);
	return readLength;
}
