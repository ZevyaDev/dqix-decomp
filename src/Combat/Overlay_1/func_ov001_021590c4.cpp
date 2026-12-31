#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void*);

// USA: QueueCameraMotionStartCommand_ov001_021590c4
extern "C" ARM void* QueueCameraMotionStartCommand_ov001_021590c4(void* cameraCommandPlayer) {
    void* command = AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != NULL) *(int*)command = 9;
    return command;
}
