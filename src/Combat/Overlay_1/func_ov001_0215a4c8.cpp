#include <globaldefs.h>

extern "C" void* AppendActorAlphaRadiusCommand_ov001_0215a054(void*);

// USA: QueueActorAlphaCommand_ov001_0215a4c8
extern "C" ARM void* QueueActorAlphaCommand_ov001_0215a4c8(void* actorState, int alpha) {
    void* command = AppendActorAlphaRadiusCommand_ov001_0215a054(actorState);
    if (command != NULL) {
        *(int*)command = 0x12;
        *(int*)((char*)command + 0x10) = alpha;
    }
    return command;
}
