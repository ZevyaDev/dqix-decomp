#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void*);

// USA: QueueCameraTargetCommand_ov001_02158f30
extern "C" ARM void* QueueCameraTargetCommand_ov001_02158f30(void* cameraCommandPlayer, int targetX, int targetY, int targetZ) {
    void* command = AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != NULL) {
        *(int*)command = 2;
        command = memcpy((char*)command + 0x10, &targetX, 0xc);
    }
    return command;
}
