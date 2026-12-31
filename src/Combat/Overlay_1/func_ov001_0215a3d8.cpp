#include <globaldefs.h>

extern "C" void* AppendActorPositionCommand_ov001_02159f14(void*);

// USA: QueueActorPathDurationCommand_ov001_0215a3d8
extern "C" ARM void* QueueActorPathDurationCommand_ov001_0215a3d8(void* actorState, int duration) {
	int* command = (int*)AppendActorPositionCommand_ov001_02159f14(actorState);
	if (command) {
		command[0] = 4;
		command[4] = duration;
	}
	return command;
}
