#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov001_02156ba0;
extern "C" void ClearEventMotionPath_ov001_02156ba0(struct Struct_ov001_02156ba0* motionPath);

// USA: ClearEventCameraMotion_ov001_021575ec
extern "C" ARM void ClearEventCameraMotion_ov001_021575ec(void* cameraMotion) {
    char* cameraMotionBytes = (char*)cameraMotion;
    for (int i = 0; i < 0x10; i++) {
        memset(cameraMotionBytes + i * 0xc, 0, 0xc);
        memset(cameraMotionBytes + 0xc0 + i * 0xc, 0, 0xc);
    }
    *(int*)(cameraMotionBytes + 0x180) = 0;
    *(int*)(cameraMotionBytes + 0x8c0) = 0;
    *(int*)(cameraMotionBytes + 0x184) = 0;
    ClearEventMotionPath_ov001_02156ba0((struct Struct_ov001_02156ba0*)(cameraMotionBytes + 0x188));
    ClearEventMotionPath_ov001_02156ba0((struct Struct_ov001_02156ba0*)(cameraMotionBytes + 0x524));
}
