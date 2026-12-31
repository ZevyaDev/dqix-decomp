#include <globaldefs.h>

extern "C" void* AppendActorAlphaRadiusCommand_ov001_0215a054(void*);

// USA: QueueActorRadiusCommand_ov001_0215a654
extern "C" ARM void* QueueActorRadiusCommand_ov001_0215a654(void* actorState, int radius) {
    void* command = AppendActorAlphaRadiusCommand_ov001_0215a054(actorState);
    if (command != NULL) {
        *(int*)command = 0x15;
        *(int*)((char*)command + 0x10) = radius;
    }
    return command;
}
