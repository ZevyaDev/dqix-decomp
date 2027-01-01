#include <globaldefs.h>
extern "C" int GetKeyControlledCameraMode_020a3570(struct Struct_0204a170*);

extern "C" void UpdateFollowCameraOrbit_020a212c(void* camera, int isTurnInputRead);

// USA: UpdateFollowCameraOrbitIfEnabled_020a20f0
extern "C" ARM void UpdateFollowCameraOrbitIfEnabled_020a20f0(void* camera) {
    unsigned char* cameraBytes = (unsigned char*)camera;
    if (GetKeyControlledCameraMode_020a3570((struct Struct_0204a170*)(camera))) {
        cameraBytes[0x244] |= 8;
        return;
    }
    if (*(int*)(cameraBytes + 0x238) == 0) {
        return;
    }
    UpdateFollowCameraOrbit_020a212c(camera, 1);
}
