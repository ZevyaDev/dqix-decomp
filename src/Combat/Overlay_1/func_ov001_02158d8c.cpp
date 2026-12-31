#include <globaldefs.h>

// USA: AllocateCameraCommand_ov001_02158d8c
extern "C" ARM void* AllocateCameraCommand_ov001_02158d8c(void** cameraCommandPlayer) {
    unsigned int* command = (unsigned int*)cameraCommandPlayer[0];
    int i = 0;
    while (i < (int)cameraCommandPlayer[1]) {
        if (command[0] == 0) {
            command[0x12] = 0;
            return command;
        }
        i++;
        command += 0x13;
    }
    return NULL;
}
