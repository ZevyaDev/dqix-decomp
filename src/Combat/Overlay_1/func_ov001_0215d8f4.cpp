#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* QueueCameraShakeCommand_ov001_021591d0(void* cameraCommandPlayer, Struct_ov001_02158efc offset, int duration);

struct Struct_ov001_02165880_31 { char unknown_0_[0x24]; void* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_31 data_ov001_02165880;

// USA: RunShakeCameraScriptCommand_ov001_0215d8f4
extern "C" ARM int RunShakeCameraScriptCommand_ov001_0215d8f4(void* args) {
	Struct_ov001_02158efc offset;
	offset.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110(args));
	offset.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
	offset.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
	int duration = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x18);
	QueueCameraShakeCommand_ov001_021591d0(data_ov001_02165880.pCameraCommandPlayer_24_, offset, duration);
	return 1;
}
