#include <globaldefs.h>

extern "C" void ResetCameraMotion_020a0d58(void* motion);
extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);

// USA: func_020a2744
extern "C" ARM void func_020a2744(char* arg0) {
    ResetCameraMotion_020a0d58(arg0 + 0x248);
    *(int*)(arg0 + 0x220) = *(short*)(arg0 + 0x21e);
    SetCameraOrbitFromArray_0202e694(arg0, (int*)(arg0 + 0x220));
}
