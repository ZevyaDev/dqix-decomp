#include <globaldefs.h>

struct Struct_ov001_02165880_27 { char unknown_0_[0x24]; void* pCameraCommandPlayer_24_; };
extern struct Struct_ov001_02165880_27 data_ov001_02165880;
extern "C" void* QueueCameraMotionClearCommand_ov001_02159044(void* cameraCommandPlayer);

// USA: func_ov001_0215d768
extern "C" ARM int func_ov001_0215d768(void) {
	QueueCameraMotionClearCommand_ov001_02159044(data_ov001_02165880.pCameraCommandPlayer_24_);
	return 1;
}
