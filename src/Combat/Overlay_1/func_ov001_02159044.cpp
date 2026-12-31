#include <globaldefs.h>

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void*);

// USA: QueueCameraMotionClearCommand_ov001_02159044
extern "C" ARM void* QueueCameraMotionClearCommand_ov001_02159044(void* cameraCommandPlayer) {
    void* command = AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != NULL) *(int*)command = 6;
    return command;
}
