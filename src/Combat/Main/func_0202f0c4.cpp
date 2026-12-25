#include <globaldefs.h>
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68*, int);

// USA: TransitionCameraFieldOfView_0202f0c4
extern "C" ARM void TransitionCameraFieldOfView_0202f0c4(void* camera, int halfAngle, int duration) {
    *(int*)((char*)camera + 0x1f0) = halfAngle;
    *(int*)((char*)camera + 0x1f4) = duration;
    if (duration == 0) {
        SetCameraFieldOfView_0202e9a4((struct Struct_0202df68*)(camera), (int)(halfAngle));
    }
}
