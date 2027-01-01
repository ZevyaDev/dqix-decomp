#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Interrupts.h"

extern "C" int DequeueValue_020c7ea0(void* queue, unsigned int* value, int flags);
extern "C" void EnqueueValue_020c7e0c(void* queue, int value, int flags);
extern "C" void FreeSocketCommand_ov031_02205174(int command);

struct Struct_ov031_02206b68 { char unknown_0_[8]; void* pResultQueue_8_; };

// USA: WaitForSocketWorkerEndAndCancelCommands_ov031_02206b68
extern "C" ARM void WaitForSocketWorkerEndAndCancelCommands_ov031_02206b68(char* worker) {
	if (worker == 0) {
		return;
	}
	AwaitContextCompletion((ProcessorContext*)(worker + 0x20));
	int priorState = DisableIRQInterrupts();
	AddContextSwitchLock();

	unsigned int command;
	if (DequeueValue_020c7ea0(worker, &command, 0)) {
		do {
			if (command != 0) {
				if (((struct Struct_ov031_02206b68*)command)->pResultQueue_8_ != 0) {
					EnqueueValue_020c7e0c(((struct Struct_ov031_02206b68*)command)->pResultQueue_8_, -11, 0);
				}
				FreeSocketCommand_ov031_02205174((int)command);
			}
		} while (DequeueValue_020c7ea0(worker, &command, 0));
	}

	RemoveContextSwitchLock();
	SwitchContextUninterrupted();
	SetIRQInterruptState(priorState);
}
