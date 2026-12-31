#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void*);

// USA: QueueCameraEyeCommand_ov001_02158efc
extern "C" ARM void* QueueCameraEyeCommand_ov001_02158efc(void* cameraCommandPlayer, Struct_ov001_02158efc eye) {
    void* command = AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != NULL) {
        *(int*)command = 1;
        command = memcpy((char*)command + 4, &eye, 0xc);
    }
    return command;
}
