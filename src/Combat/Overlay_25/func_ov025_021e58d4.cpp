#include <globaldefs.h>
#include "Resource/GameResources.h"

struct GameResources;
int IsBrightnessTransitionActive(GameResources*);

// USA: RunBACTWaitForBrightnessTransitionCommand_ov025_021e58d4
extern "C" ARM int RunBACTWaitForBrightnessTransitionCommand_ov025_021e58d4(void) {
    return IsBrightnessTransitionActive(GetGameResources()) == 0;
}
