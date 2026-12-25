#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" void* AppendActorPositionCommand_ov001_02159f14(void*);

// USA: QueueActorMoveCommand_ov001_0215a364
extern "C" ARM void QueueActorMoveCommand_ov001_0215a364(void* actorState, Struct_ov001_02158efc destination, int duration, int heightMode, const char* endAnimationName) {
    void* command = AppendActorPositionCommand_ov001_02159f14(actorState);
    if (command != NULL) {
        *(int*)command = 2;
        memcpy((char*)command + 4, &destination, 0xc);
        *(int*)((char*)command + 0x10) = duration;
        *(int*)((char*)command + 0x14) = heightMode;
        if (endAnimationName != NULL) {
            strcpy((char*)command + 0x1c, endAnimationName);
        }
    }
}
