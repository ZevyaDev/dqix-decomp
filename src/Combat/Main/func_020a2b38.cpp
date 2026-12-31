#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);
struct Camera_0202e6a8;
extern "C" void SetCameraYaw_0202e6a8(struct Camera_0202e6a8*, int);
extern "C" void UpdateFollowCameraOrbit_020a212c(void* camera, int isTurnInputRead);

// USA: GetSavedFollowCameraView_020a2b38
extern "C" ARM void GetSavedFollowCameraView_020a2b38(void* camera, int* eye, int* target, int* orbit) {
    char* cameraBytes = (char*)camera;
    Vector3i previousTarget = *(Vector3i*)(cameraBytes + 0x10);
    Vector3i previousOrbit = *(Vector3i*)(cameraBytes + 0x70);
    int savedFollowYaw = *(short*)(cameraBytes + 0x21e);
    SetCameraYaw_0202e6a8((struct Camera_0202e6a8*)camera, savedFollowYaw);
    *(int*)(cameraBytes + 0x220) = *(short*)(cameraBytes + 0x21e);
    SetCameraOrbitFromArray_0202e694(camera, (int*)(cameraBytes + 0x220));
    UpdateFollowCameraOrbit_020a212c(camera, 0);
    *(Vector3i*)eye = *(Vector3i*)(cameraBytes + 0x4);
    *(Vector3i*)target = *(Vector3i*)(cameraBytes + 0x10);
    *(Vector3i*)orbit = *(Vector3i*)(cameraBytes + 0x70);
    *(Vector3i*)(cameraBytes + 0x10) = previousTarget;
    SetCameraOrbitFromArray_0202e694(camera, (int*)&previousOrbit);
}
