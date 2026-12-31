#include <globaldefs.h>

extern "C" void* AppendActorSoundCommand_ov001_0215a014(void*);

// USA: QueueActorSoundCommand_ov001_0215a6bc
extern "C" ARM void* QueueActorSoundCommand_ov001_0215a6bc(void* actorState, int soundSet) {
    void* command = AppendActorSoundCommand_ov001_0215a014(actorState);
    if (command != NULL) {
        *(int*)command = 0x18;
        *(int*)((char*)command + 0x10) = soundSet;
    }
    return command;
}
