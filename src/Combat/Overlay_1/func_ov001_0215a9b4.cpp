#include <globaldefs.h>

extern "C" void UpdateEventActor_ov001_0215a134(void* actorState);
extern "C" void UpdateCameraCommandPlayer_ov001_02158ae4(void);

struct Struct_ov001_02165880_5 { char unknown_0_[0x1c]; char* pActorStates_1c_; char unknown_20_[4]; int pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_5 data_ov001_02165880;

struct Struct_ov001_021658b8_3 { char unknown_0_[0xe4]; int isPlayingCameraCommands_e4_; };
extern Struct_ov001_021658b8_3 data_ov001_021658b8;

// USA: UpdateEventActorsAndCamera_ov001_0215a9b4
extern "C" ARM int UpdateEventActorsAndCamera_ov001_0215a9b4(void) {
    int i;
    for (i = 0; i < 0x18; i++) {
        UpdateEventActor_ov001_0215a134(data_ov001_02165880.pActorStates_1c_ + i * 0x588);
    }
    if (data_ov001_021658b8.isPlayingCameraCommands_e4_ != 0 && data_ov001_02165880.pCameraCommandPlayer_24_ != 0) {
        UpdateCameraCommandPlayer_ov001_02158ae4();
    }
    return 1;
}
