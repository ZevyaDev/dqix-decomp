#include <globaldefs.h>

extern "C" void* AppendCameraOrbitCommand_ov001_02158e0c(void*);

// USA: QueueSetCameraOrbitCommand_ov001_0215913c
extern "C" ARM void* QueueSetCameraOrbitCommand_ov001_0215913c(void* cameraCommandPlayer, int yaw, int height, int distance) {
    unsigned int* command = (unsigned int*)AppendCameraOrbitCommand_ov001_02158e0c(cameraCommandPlayer);
    if (command != NULL) {
        command[0] = 0xd;
        command[1] = yaw;
        command[2] = height;
        command[3] = distance;
    }
    return command;
}
