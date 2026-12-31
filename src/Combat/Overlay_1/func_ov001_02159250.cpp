#include <globaldefs.h>

extern "C" void* AppendCameraViewCommand_ov001_02158dcc(void*);

struct Struct_ov001_02159250 { int x_0_, y_4_, z_8_; };

// USA: QueueCameraTrackActorCommand_ov001_02159250
extern "C" ARM void QueueCameraTrackActorCommand_ov001_02159250(void* cameraCommandPlayer, int actorState, Struct_ov001_02159250 targetOffset) {
    int* command = (int*)AppendCameraViewCommand_ov001_02158dcc(cameraCommandPlayer);
    if (command != NULL) {
        command[0] = 0x12;
        command[1] = targetOffset.x_0_;
        command[2] = targetOffset.y_4_;
        command[3] = targetOffset.z_8_;
        *(int*)((char*)cameraCommandPlayer + 0xa20) = actorState;
    }
}
