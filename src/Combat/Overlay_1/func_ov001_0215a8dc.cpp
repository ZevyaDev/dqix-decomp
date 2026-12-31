#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov001_021588bc { int pCommands_0_; int commandCount_4_; };
#if defined(jpn)
extern "C" int InitCameraCommandPlayer_ov001_021588bc(struct Struct_ov001_021588bc* cameraCommandPlayer, int commands, int commandCount);
#else
extern "C" int InitCameraCommandPlayer_ov001_021588bc(struct Struct_ov001_021588bc* cameraCommandPlayer, int commands, int commandCount);
#endif

struct Struct_ov001_02159d44;
extern "C" int InitEventActorState_ov001_02159d44(struct Struct_ov001_02159d44* actorState, void* commands, int commandCount);

extern "C" void ClearEventScriptState_ov001_0215a79c(void);

struct Struct_ov001_02165880_3 { char unknown_0_[8]; int pCameraCommands_8_; char unknown_c_[0x10]; char* pActorStates_1c_; void* pActorStateCommands_20_; struct Struct_ov001_021588bc* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_3 data_ov001_02165880;

// USA: ResetEventState_ov001_0215a8dc
extern "C" ARM void ResetEventState_ov001_0215a8dc(void) {
    *(unsigned short*)0x4000060 &= 0xcffb;
    InitCameraCommandPlayer_ov001_021588bc(data_ov001_02165880.pCameraCommandPlayer_24_, data_ov001_02165880.pCameraCommands_8_, 8);
    for (int i = 0; i < 0x18; i++) {
        InitEventActorState_ov001_02159d44((struct Struct_ov001_02159d44*)(data_ov001_02165880.pActorStates_1c_ + i * 0x588), data_ov001_02165880.pActorStateCommands_20_, 0x1c);
    }
    ClearEventScriptState_ov001_0215a79c();
}
