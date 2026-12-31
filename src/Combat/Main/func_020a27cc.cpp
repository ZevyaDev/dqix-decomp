#include <globaldefs.h>
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68*, int);

extern "C" void SetCameraOrbitFromArray_0202e694(void*, int*);

struct Struct_020a27cc {
    unsigned char unknown_0_[0x220];
    int baseOrbit_220_[3];
};

// USA: SetFarFollowCameraView_020a27cc
extern "C" ARM void SetFarFollowCameraView_020a27cc(struct Struct_020a27cc* camera) {
    camera->baseOrbit_220_[1] = 0x7999;
    camera->baseOrbit_220_[2] = 0xe000;
    SetCameraOrbitFromArray_0202e694(camera, camera->baseOrbit_220_);
    SetCameraFieldOfView_0202e9a4((struct Struct_0202df68*)(camera), (int)(0xf000));
}
