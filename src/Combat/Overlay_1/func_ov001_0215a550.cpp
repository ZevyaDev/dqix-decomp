#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* AppendActorAnimationCommand_ov001_02159f94(int actorState);

// USA: QueueActorAnimationCommand_ov001_0215a550
extern "C" ARM void QueueActorAnimationCommand_ov001_0215a550(int actorState, char* animationName, int animationFlags, int arg3) {
    void* command = AppendActorAnimationCommand_ov001_02159f94(actorState);
    if (command == NULL) return;
    *(int*)command = 10;
    strcpy((char*)command + 0x1c, animationName);
    *(int*)((char*)command + 0x10) = animationFlags;
    *(int*)((char*)command + 0x14) = arg3;
    *(int*)((char*)command + 0x18) = 0;
}
