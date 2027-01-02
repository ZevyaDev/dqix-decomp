#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" int SetCombatantAppearanceFlags_ov017_02191aac(int gameResources, int isSet, int combatantIndex, int flags);

extern "C" int CollectObjectIndicesBySelector_ov000_021820bc(void* battle, int action, int selector, int indices);

// USA: RunBACTSetActorSuperHighTensionLookCommand_ov025_021e8084
extern "C" ARM int RunBACTSetActorSuperHighTensionLookCommand_ov025_021e8084(int command, int action, int motionQueue, int battle) {
    int indices[4];
    int gameResources = (int)GetGameResources();
    if (CollectObjectIndicesBySelector_ov000_021820bc((void*)battle, action, 7, (int)&indices[0])) {
        SetCombatantAppearanceFlags_ov017_02191aac(gameResources, 1, indices[0], 4);
    }
    return 1;
}
