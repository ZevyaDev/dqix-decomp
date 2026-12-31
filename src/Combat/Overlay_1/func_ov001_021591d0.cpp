#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* AppendCameraShakeCommand_ov001_02158e4c(void** cameraCommandPlayer);

// USA: QueueCameraShakeCommand_ov001_021591d0
extern "C" ARM void QueueCameraShakeCommand_ov001_021591d0(void** cameraCommandPlayer, int offsetX, int offsetY, int offsetZ, int duration) {
    unsigned int* command = (unsigned int*)AppendCameraShakeCommand_ov001_02158e4c(cameraCommandPlayer);
    if (command != 0) {
        command[0] = 0x10;
        memcpy((char*)command + 0x4, &offsetX, 0xc);
        command[7] = duration;
    }
}
