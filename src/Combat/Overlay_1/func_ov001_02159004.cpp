#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void** cameraCommandPlayer);

// USA: QueueCameraEyeMoveCommand_ov001_02159004
extern "C" ARM void QueueCameraEyeMoveCommand_ov001_02159004(void** cameraCommandPlayer, int eyeX, int eyeY, int eyeZ, int duration) {
    unsigned int* command = (unsigned int*)AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != 0) {
        command[0] = 5;
        memcpy((char*)command + 0x4, &eyeX, 0xc);
        command[7] = duration;
    }
}
