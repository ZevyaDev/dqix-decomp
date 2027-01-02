#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void QueueCameraMoveCommand_ov001_02158f64(void* cameraCommandPlayer, Struct_ov001_02158efc eye, Struct_ov001_02158efc target, int duration, int isEyePlacedByOrbit, int isSnappedToEnd);
extern "C" void QueueCameraOrbitCommand_ov001_02159168(void* cameraCommandPlayer, int yaw, int height, int distance, int duration, int yawDirection, int isSnappedToEnd);

struct Struct_ov001_02165880_34 { char unknown_0_[0x24]; void* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_34 data_ov001_02165880;

// USA: RunMoveCameraTargetAndOrbitScriptCommand_ov001_0215dd58
extern "C" ARM int RunMoveCameraTargetAndOrbitScriptCommand_ov001_0215dd58(void* args, int argCount) {
    Struct_ov001_02158efc eye;
    memset(&eye, 0, 0xc);
    Struct_ov001_02158efc target;
    memset(&target, 0, 0xc);
    Struct_ov001_02158efc var2;
    memset(&var2, 0, 0xc);
    target.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110(args));
    target.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    target.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    int yaw = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x18));
    int height = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x20));
    int distance = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x28));
    int yawDirection;
    int duration = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x30);
    yawDirection = -1;
    if (argCount >= 8) {
        yawDirection = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x38);
    }
    QueueCameraMoveCommand_ov001_02158f64(data_ov001_02165880.pCameraCommandPlayer_24_, eye, target, duration, 1, 0);
    QueueCameraOrbitCommand_ov001_02159168(data_ov001_02165880.pCameraCommandPlayer_24_, yaw, height, distance, duration, yawDirection, 0);
    return 1;
}
