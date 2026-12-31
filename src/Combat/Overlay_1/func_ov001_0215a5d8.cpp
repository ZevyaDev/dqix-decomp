#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* AppendActorAnimationCommand_ov001_02159f94(void*);

// USA: QueueActorAnimationStopWaitCommand_ov001_0215a5d8
extern "C" ARM void* QueueActorAnimationStopWaitCommand_ov001_0215a5d8(void* actorState) {
    void* command = AppendActorAnimationCommand_ov001_02159f94(actorState);
    if (command != NULL) *(int*)command = 12;
    return command;
}
