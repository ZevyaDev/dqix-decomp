#include <globaldefs.h>

extern "C" void* AppendActorAlphaRadiusCommand_ov001_0215a054(void*);

// USA: QueueActorAlphaRadiusWaitCommand_ov001_0215a510
extern "C" ARM void* QueueActorAlphaRadiusWaitCommand_ov001_0215a510(void* actorState, int duration) {
    void* command = AppendActorAlphaRadiusCommand_ov001_0215a054(actorState);
    if (command != NULL) {
        *(int*)command = 0x14;
        *(int*)((char*)command + 0x10) = duration;
    }
    return command;
}
