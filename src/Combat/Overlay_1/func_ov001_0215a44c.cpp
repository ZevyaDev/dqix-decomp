#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" void* AppendActorRotationCommand_ov001_02159f54(void*);

// USA: QueueActorRotationCommand_ov001_0215a44c
extern "C" ARM void* QueueActorRotationCommand_ov001_0215a44c(void* actorState, Struct_ov001_02158efc rotation) {
    void* command = AppendActorRotationCommand_ov001_02159f54(actorState);
    if (command != NULL) {
        *(int*)command = 7;
        command = memcpy((char*)command + 4, &rotation, 0xc);
    }
    return command;
}
