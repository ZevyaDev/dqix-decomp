#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* AppendActorPositionCommand_ov001_02159f14(void*);

// USA: QueueActorPathPointCommand_ov001_0215a3f8
extern "C" ARM void* QueueActorPathPointCommand_ov001_0215a3f8(void* actorState, int positionX, int positionY, int positionZ) {
    void* command = AppendActorPositionCommand_ov001_02159f14(actorState);
    if (command != NULL) {
        *(int*)command = 5;
        command = memcpy((char*)command + 4, &positionX, 0xc);
    }
    return command;
}
