#include <globaldefs.h>

extern "C" void* AppendActorPositionCommand_ov001_02159f14(void*);

// USA: QueueClearActorPathCommand_ov001_0215a3c0
extern "C" ARM void* QueueClearActorPathCommand_ov001_0215a3c0(void* actorState) {
    void* command = AppendActorPositionCommand_ov001_02159f14(actorState);
    if (command != NULL) *(int*)command = 3;
    return command;
}
