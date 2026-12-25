#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" void* AppendActorPositionCommand_ov001_02159f14(void*);

// USA: QueueActorPositionCommand_ov001_0215a330
extern "C" ARM void* QueueActorPositionCommand_ov001_0215a330(void* actorState, Struct_ov001_02158efc position) {
    void* command = AppendActorPositionCommand_ov001_02159f14(actorState);
    if (command != NULL) {
        *(int*)command = 1;
        command = memcpy((char*)command + 4, &position, 0xc);
    }
    return command;
}
