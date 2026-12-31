#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void** cameraCommandPlayer);

// USA: QueueCameraTargetMoveCommand_ov001_02158fc4
extern "C" ARM void QueueCameraTargetMoveCommand_ov001_02158fc4(void** cameraCommandPlayer, int targetX, int targetY, int targetZ, int duration) {
    unsigned int* command = (unsigned int*)AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != 0) {
        command[0] = 4;
        memcpy((char*)command + 0x10, &targetX, 0xc);
        command[7] = duration;
    }
}
