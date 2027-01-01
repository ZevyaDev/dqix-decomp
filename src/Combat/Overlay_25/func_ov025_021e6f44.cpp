#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int CollectObjectIndicesBySelector_ov000_021820bc(void* battle, int action, int selector, int indices);

// USA: RunBACTWaitForActorAnimationCommand_ov025_021e6f44
extern "C" ARM int RunBACTWaitForActorAnimationCommand_ov025_021e6f44(void* command, int action, int motionQueue, void* battle) {
    int objectIndices[12];
    GameState* gameState = GameState::GetInstance();
    CollectObjectIndicesBySelector_ov000_021820bc(battle, action, 0x17, (int)&objectIndices[0]);
    int objectIndex = objectIndices[0];
    GameObject* object = gameState->GetGameObjectByIndex(objectIndex);
    if (object == NULL) {
        return 1;
    }
    int var4 = (objectIndex >= 0 && objectIndex <= 3);
    if (var4) {
        if (object->obj3D_.normalizedAnimationTime_ < 0xb33) {
            return 0;
        }
    } else if (!object->obj3D_.HasAnimationStopped() && !object->obj3D_.HasAnimationReachedEnd()) {
        return 0;
    }
    return 1;
}
