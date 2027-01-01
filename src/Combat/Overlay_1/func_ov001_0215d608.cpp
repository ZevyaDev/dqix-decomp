#include <globaldefs.h>

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* QueueSetCameraOrbitCommand_ov001_0215913c(void* cameraCommandPlayer, int yaw, int height, int distance);

struct Struct_ov001_02165880_25 { char unknown_0_[0x24]; void* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_25 data_ov001_02165880;

// USA: RunSetCameraOrbitScriptCommand_ov001_0215d608
extern "C" ARM int RunSetCameraOrbitScriptCommand_ov001_0215d608(void* args) {
    int yaw = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110(args));
    int height = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    int distance = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    QueueSetCameraOrbitCommand_ov001_0215913c(data_ov001_02165880.pCameraCommandPlayer_24_, yaw, height, distance);
    return 1;
}
