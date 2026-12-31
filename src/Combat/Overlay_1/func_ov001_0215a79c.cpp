#include <globaldefs.h>

extern "C" void ClearSoundHandle_020bc078(int* handle);

struct Struct_ov001_021658b8 { char unknown_0_[0xe0]; int unknown_e0_; int isPlayingCameraCommands_e4_; int unknown_e8_; int unknown_ec_; char unknown_f0_[0x4b4 - 0xf0]; int pSaveProgress_4b4_; int pScratchBuffer_4b8_; };
extern struct Struct_ov001_021658b8 data_ov001_021658b8;
extern int data_ov001_021659a8[0xe9];
extern int gEventScriptSoundHandles_ov001_02165958[0x10];

// USA: ClearEventScriptState_ov001_0215a79c
extern "C" ARM void ClearEventScriptState_ov001_0215a79c(void) {
    data_ov001_021658b8.unknown_e8_ = 0;
    data_ov001_021658b8.unknown_ec_ = 0;
    data_ov001_021658b8.unknown_e0_ = 0;
    for (int i = 0; i < 0xe9; i++) {
        data_ov001_021659a8[i] = 0;
    }
    data_ov001_021658b8.isPlayingCameraCommands_e4_ = 0;
    for (int i = 0; i < 0x10; i++) {
        ClearSoundHandle_020bc078(&gEventScriptSoundHandles_ov001_02165958[i]);
    }
    data_ov001_021658b8.pSaveProgress_4b4_ = 0;
    data_ov001_021658b8.pScratchBuffer_4b8_ = 0;
}
