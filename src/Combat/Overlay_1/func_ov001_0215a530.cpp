#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* AppendActorAnimationCommand_ov001_02159f94(void*);

// USA: QueueActorAnimationWaitCommand_ov001_0215a530
extern "C" ARM void* QueueActorAnimationWaitCommand_ov001_0215a530(void* actorState, int duration) {
    void* command = AppendActorAnimationCommand_ov001_02159f94(actorState);
    if (command != NULL) {
        *(int*)command = 9;
        *(int*)((char*)command + 0x10) = duration;
    }
    return command;
}
