#include <globaldefs.h>

extern "C" void* AppendActorSoundCommand_ov001_0215a014(void*);

// USA: QueueActorSoundStopCommand_ov001_0215a6dc
extern "C" ARM void* QueueActorSoundStopCommand_ov001_0215a6dc(void* actorState, int arg1) {
    void* command = AppendActorSoundCommand_ov001_0215a014(actorState);
    if (command != NULL) {
        *(int*)command = 0x19;
        *(int*)((char*)command + 0x10) = arg1;
    }
    return command;
}
