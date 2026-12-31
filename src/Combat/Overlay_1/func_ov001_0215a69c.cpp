#include <globaldefs.h>

extern "C" void* AppendActorSoundCommand_ov001_0215a014(void*);

// USA: QueueActorSoundWaitCommand_ov001_0215a69c
extern "C" ARM void* QueueActorSoundWaitCommand_ov001_0215a69c(void* actorState, int duration) {
    void* command = AppendActorSoundCommand_ov001_0215a014(actorState);
    if (command != NULL) {
        *(int*)command = 0x17;
        *(int*)((char*)command + 0x10) = duration;
    }
    return command;
}
