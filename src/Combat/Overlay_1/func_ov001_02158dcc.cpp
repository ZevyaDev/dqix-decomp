#include <globaldefs.h>

extern "C" void* AllocateCameraCommand_ov001_02158d8c(void** cameraCommandPlayer);

// USA: AppendCameraViewCommand_ov001_02158dcc
extern "C" ARM void* AppendCameraViewCommand_ov001_02158dcc(void** cameraCommandPlayer) {
    unsigned int* command = (unsigned int*)AllocateCameraCommand_ov001_02158d8c(cameraCommandPlayer);
    if (command == 0)
        return 0;
    unsigned int* lastCommand = (unsigned int*)cameraCommandPlayer[3];
    if (lastCommand != 0)
        lastCommand[0x12] = (unsigned int)command;
    cameraCommandPlayer[3] = command;
    command[0x12] = 0;
    if (cameraCommandPlayer[2] == 0)
        cameraCommandPlayer[2] = command;
    return command;
}
