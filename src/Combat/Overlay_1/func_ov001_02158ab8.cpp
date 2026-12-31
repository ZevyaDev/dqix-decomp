#include <globaldefs.h>

struct Struct_ov001_02158ab8 {
    char unknown_0_[0x8];
    void* pFirstViewCommand_8_;   // 0x8
    void* unknown_c_; // 0xc
    void* pFirstOrbitCommand_10_;   // 0x10
    void* unknown_14_; // 0x14
    void* unknown_18_;   // 0x18
    void* unknown_1c_; // 0x1c
    void* pFirstShakeCommand_20_;   // 0x20
};

// USA: AreCameraCommandsFinished_ov001_02158ab8
extern "C" ARM int AreCameraCommandsFinished_ov001_02158ab8(struct Struct_ov001_02158ab8* cameraCommandPlayer) {
    return cameraCommandPlayer->pFirstViewCommand_8_ == NULL && cameraCommandPlayer->pFirstOrbitCommand_10_ == NULL && cameraCommandPlayer->unknown_18_ == NULL && cameraCommandPlayer->pFirstShakeCommand_20_ == NULL;
}
