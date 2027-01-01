#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_ov025_021e8100 {
    char unknown_0_[0x8];
    unsigned short duration_8_;
    short amplitude_a_;
};

extern "C" unsigned char* func_020100bc(GameState* gameState);
extern "C" void ShakeCamera_0202ea10(unsigned char* camera, int amplitude, int duration);

// USA: RunBACTShakeCameraCommand_ov025_021e8100
extern "C" ARM int RunBACTShakeCameraCommand_ov025_021e8100(Struct_ov025_021e8100* command) {
    unsigned char* camera = func_020100bc(GameState::GetInstance());
    if (camera != 0) {
        ShakeCamera_0202ea10(camera, command->amplitude_a_, command->duration_8_);
    }
    return 1;
}
