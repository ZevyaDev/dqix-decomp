#include <globaldefs.h>
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68*, int);

extern "C" void SetCameraOrbitFromArray_0202e694(void*, int*);

// USA: SetOceanFollowCameraView_020a2830
extern "C" ARM void SetOceanFollowCameraView_020a2830(void* camera) {
    *(int*)((char*)camera + 0x224) = 0x8b33;
    *(int*)((char*)camera + 0x228) = 0xe666;
    SetCameraOrbitFromArray_0202e694(camera, (int*)((char*)camera + 0x220));
    SetCameraFieldOfView_0202e9a4((struct Struct_0202df68*)(camera), (int)(0x19000));
}
