#include <globaldefs.h>

extern "C" void* AppendActorPositionCommand_ov001_02159f14(void*);

// USA: QueueActorPathStartCommand_ov001_0215a42c
extern "C" ARM void* QueueActorPathStartCommand_ov001_0215a42c(void* actorState, int arg1) {
    void* command = AppendActorPositionCommand_ov001_02159f14(actorState);
    if (command != NULL) {
        *(int*)command = 6;
        *(int*)((char*)command + 0x10) = arg1;
    }
    return command;
}
