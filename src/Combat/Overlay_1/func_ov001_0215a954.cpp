#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov001_021588bc { int pCommands_0_; int commandCount_4_; };
#if defined(jpn)
extern "C" int InitCameraCommandPlayer_ov001_021588bc(Struct_ov001_021588bc* cameraCommandPlayer, int commands, int commandCount);
#else
extern "C" int InitCameraCommandPlayer_ov001_021588bc(Struct_ov001_021588bc* cameraCommandPlayer, int commands, int commandCount);
#endif

struct Struct_ov001_02165880_4 { char unknown_0_[8]; int pCameraCommands_8_; char unknown_c_[0x18]; Struct_ov001_021588bc* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_4 data_ov001_02165880;

struct Struct_ov001_021658b8_2 { char unknown_0_[0xe4]; int isPlayingCameraCommands_e4_; char unknown_e8_[4]; int unknown_ec_; };
extern Struct_ov001_021658b8_2 data_ov001_021658b8;

// USA: ResetEventCameraAndDisplay_ov001_0215a954
extern "C" ARM void ResetEventCameraAndDisplay_ov001_0215a954(void) {
    *(unsigned short*)0x4000060 = (*(unsigned short*)0x4000060 & ~0x3000) | 4;
    *(unsigned short*)0x4000340 = 0;
    InitCameraCommandPlayer_ov001_021588bc(data_ov001_02165880.pCameraCommandPlayer_24_, data_ov001_02165880.pCameraCommands_8_, 8);
    data_ov001_021658b8.unknown_ec_ = 0;
    if (data_ov001_021658b8.isPlayingCameraCommands_e4_) data_ov001_021658b8.isPlayingCameraCommands_e4_ = 0;
}
