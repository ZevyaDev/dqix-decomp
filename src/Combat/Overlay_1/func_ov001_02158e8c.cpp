#include <globaldefs.h>

struct Struct_ov001_02158828;
extern "C" void ClearCameraCommand_ov001_02158828(struct Struct_ov001_02158828* command);

struct Struct_ov001_02158e8c {
    char unknown_0_[0x30];
    int pViewLoopCommand_30_;
    int pOrbitLoopCommand_34_;
};

// USA: FinishCameraCommandAndGetNext_ov001_02158e8c
extern "C" ARM void* FinishCameraCommandAndGetNext_ov001_02158e8c(struct Struct_ov001_02158e8c* cameraCommandPlayer, struct Struct_ov001_02158828* command, int listIndex) {
    if (command == NULL) {
        return NULL;
    }
    void* nextCommand = *(void**)((char*)command + 0x48);
    switch (listIndex) {
        case 0:
            if (cameraCommandPlayer->pViewLoopCommand_30_ == 0) {
                ClearCameraCommand_ov001_02158828(command);
            }
            break;
        case 1:
            if (cameraCommandPlayer->pOrbitLoopCommand_34_ == 0) {
                ClearCameraCommand_ov001_02158828(command);
            }
            break;
        case 2:
            ClearCameraCommand_ov001_02158828(command);
            break;
        default:
            break;
    }
    return nextCommand;
}
