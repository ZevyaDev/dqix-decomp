#include <globaldefs.h>
#include "Resource/GameResources.h"

struct GameResources;
int SetMainBrightnessWithDurationMs(GameResources*, int, unsigned int);

struct Struct_ov025_021e58b4 { char unknown_0_[8]; unsigned short durationMs_8_; signed char brightness_a_; };

// USA: RunBACTSetMainBrightnessCommand_ov025_021e58b4
extern "C" ARM int RunBACTSetMainBrightnessCommand_ov025_021e58b4(struct Struct_ov025_021e58b4* command) {
    GameResources* gameResources = GetGameResources();
    SetMainBrightnessWithDurationMs(gameResources, command->brightness_a_, command->durationMs_8_);
    return 1;
}
