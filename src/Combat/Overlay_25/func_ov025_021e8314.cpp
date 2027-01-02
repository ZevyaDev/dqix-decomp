#include <globaldefs.h>
#include "Resource/Brightness.h"

// USA: RunBACTSetShadowsVisibleCommand_ov025_021e8314
extern "C" ARM int RunBACTSetShadowsVisibleCommand_ov025_021e8314(unsigned char* command) {
    GameResources* gameResources = GetGameResources();
    if (command[8]) {
        ClearFlags04(gameResources, 0x400);
    } else {
        SetFlags04(gameResources, 0x400);
    }
    return 1;
}
