#include <globaldefs.h>
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68*, int);

extern "C" void SetCameraOrbitFromArray_0202e694(void*, int*);

struct Struct_020a2868 {
    unsigned char unknown_0_[0x220];
    int baseOrbit_220_[3];
};

// USA: SetSkyFollowCameraView_020a2868
extern "C" ARM void SetSkyFollowCameraView_020a2868(struct Struct_020a2868* camera) {
    camera->baseOrbit_220_[1] = 0xc666;
    camera->baseOrbit_220_[2] = 0xe666;
    SetCameraOrbitFromArray_0202e694(camera, camera->baseOrbit_220_);
    SetCameraFieldOfView_0202e9a4((struct Struct_0202df68*)(camera), (int)(0x19000));
}
