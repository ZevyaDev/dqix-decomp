#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* QueueCameraEyeCommand_ov001_02158efc(void* cameraCommandPlayer, Struct_ov001_02158efc eye);

struct Struct_ov001_02165880_20 { char unknown_0_[0x24]; void* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_20 data_ov001_02165880;

// USA: RunSetCameraEyeScriptCommand_ov001_0215d19c
extern "C" ARM int RunSetCameraEyeScriptCommand_ov001_0215d19c(void* args) {
    Struct_ov001_02158efc eye;
    memset(&eye, 0, 0xc);
    eye.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110(args));
    eye.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    eye.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    QueueCameraEyeCommand_ov001_02158efc(data_ov001_02165880.pCameraCommandPlayer_24_, eye);
    return 1;
}
