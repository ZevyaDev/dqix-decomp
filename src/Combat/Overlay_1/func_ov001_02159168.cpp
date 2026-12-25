#include <globaldefs.h>

extern "C" void* AppendCameraOrbitCommand_ov001_02158e0c(void*);

// USA: QueueCameraOrbitCommand_ov001_02159168
extern "C" ARM void* QueueCameraOrbitCommand_ov001_02159168(void* cameraCommandPlayer, int yaw, int height, int distance, int duration, int yawDirection, unsigned char isSnappedToEnd) {
    unsigned int* command = (unsigned int*)AppendCameraOrbitCommand_ov001_02158e0c(cameraCommandPlayer);
    if (command != NULL) {
        command[0] = 0xe;
        command[1] = yaw;
        command[2] = height;
        command[3] = distance;
        *(int*)((char*)command + 0x1c) = duration;
        *(int*)((char*)command + 0x20) = yawDirection;
        *(int*)((char*)command + 0x24) = isSnappedToEnd;
    }
    return command;
}
