#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021e72a8_24576 = 0x7000, Enum_ov025_021e72a8_4053 = 0x1c5 };
#else
enum { Enum_ov025_021e72a8_24576 = 0x6000, Enum_ov025_021e72a8_4053 = 0xfd5 };
#endif

#include "GameState/GameState.h"
#include "GameState/Field3b0.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" int StartCameraEyeMotion_0202ed7c(char* camera, int destination, int initialSpeed, int maxSpeed, int acceleration);

struct Struct_ov025_021e72a8 {
    char unknown_0_[0x14];
    int initialSpeed_14_;
    int maxSpeed_18_;
    int acceleration_1c_;
};

// USA: RunBACTMoveCameraEyeCommand_ov025_021e72a8
extern "C" ARM int RunBACTMoveCameraEyeCommand_ov025_021e72a8(struct Struct_ov025_021e72a8* command) {
    void* battleScene = GetBattleScene_ov000_02160130();
    if (battleScene != 0) {
        *(unsigned char*)((char*)battleScene + Enum_ov025_021e72a8_24576 + Enum_ov025_021e72a8_4053) = 1;
    }
    GameState* gameState = GameState::GetInstance();
    char* camera = (char*)func_020100bc(gameState);
    StartCameraEyeMotion_0202ed7c(camera, (int)((char*)command + 8), command->initialSpeed_14_, command->maxSpeed_18_, command->acceleration_1c_);
    return 1;
}
