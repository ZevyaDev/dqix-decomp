#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* QueueCameraMotionDurationCommand_ov001_0215905c(int cameraCommandPlayer, int duration);

struct Struct_ov001_02165880_28 { char unknown_0_[0x24]; int pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_28 data_ov001_02165880;

// USA: func_ov001_0215d784
extern "C" ARM int func_ov001_0215d784(void* arg0) {
    int var0 = GetScriptValueAsInt_ov017_021d60f4(arg0);
    QueueCameraMotionDurationCommand_ov001_0215905c(data_ov001_02165880.pCameraCommandPlayer_24_, var0);
    return 1;
}
