#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021e7214_24576 = 0x7000, Enum_ov025_021e7214_4053 = 0x1c5 };
#else
enum { Enum_ov025_021e7214_24576 = 0x6000, Enum_ov025_021e7214_4053 = 0xfd5 };
#endif

#include "GameState/GameState.h"
#include "GameState/Field3b0.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void SetCameraRoll_0202e874(unsigned char* camera, short roll);

struct Struct_ov025_021e7214 { char unknown_0_[8]; short roll_8_; };

// USA: RunBACTSetCameraRollCommand_ov025_021e7214
extern "C" ARM int RunBACTSetCameraRollCommand_ov025_021e7214(struct Struct_ov025_021e7214* command) {
    void* battleScene = GetBattleScene_ov000_02160130();
    if (battleScene != 0) {
        *(unsigned char*)((char*)battleScene + Enum_ov025_021e7214_24576 + Enum_ov025_021e7214_4053) = 1;
    }
    GameState* gameState = GameState::GetInstance();
    unsigned char* camera = (unsigned char*)func_020100bc(gameState);
    SetCameraRoll_0202e874(camera, command->roll_8_);
    return 1;
}
