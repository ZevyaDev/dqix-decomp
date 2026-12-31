#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void*);

// USA: QueueCameraMotionPointCommand_ov001_0215907c
extern "C" ARM void* QueueCameraMotionPointCommand_ov001_0215907c(void* cameraCommandPlayer, Struct_ov001_02158efc orbit, Struct_ov001_02158efc target) {
    void* command = AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != NULL) {
        *(int*)command = 8;
        memcpy((char*)command + 4, &orbit, 0xc);
        return memcpy((char*)command + 0x10, &target, 0xc);
    }
    return command;
}
