#include <globaldefs.h>
#include "GameState/GameState.h"
#include "GameState/Field3b0.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" unsigned char GetRedirectStep_ov025_021dcc64(void* battleScene);
extern "C" void StartCameraTargetMotion_0202edb4(char* camera, int destination, int initialSpeed, int maxSpeed, int acceleration);

struct Struct_ov025_021e7248 {
    char unknown_0_[0x14];
    int initialSpeed_14_;
    int maxSpeed_18_;
    int acceleration_1c_;
};

// USA: RunBACTMoveCameraTargetCommand_ov025_021e7248
extern "C" ARM int RunBACTMoveCameraTargetCommand_ov025_021e7248(struct Struct_ov025_021e7248* command) {
#if defined(jpn)
 enum {Enum_ov025_021e7248_24576=0x7000, Enum_ov025_021e7248_4053=0x1c5};
#else
 enum {Enum_ov025_021e7248_24576=0x6000, Enum_ov025_021e7248_4053=0xfd5};
#endif
    void* battleScene = GetBattleScene_ov000_02160130();
    if (battleScene != 0) {
        *(unsigned char*)((char*)battleScene + Enum_ov025_021e7248_24576 + Enum_ov025_021e7248_4053) = 1;
        if (GetRedirectStep_ov025_021dcc64(battleScene) != 0) {
            return 1;
        }
    }
    GameState* gameState = GameState::GetInstance();
    char* camera = (char*)func_020100bc(gameState);
    StartCameraTargetMotion_0202edb4(camera, (int)((char*)command + 8), command->initialSpeed_14_, command->maxSpeed_18_, command->acceleration_1c_);
    return 1;
}
