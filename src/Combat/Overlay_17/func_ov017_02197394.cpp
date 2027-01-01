#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

// USA: AdvanceEventObjectEffects_ov017_02197394
extern "C" ARM void AdvanceEventObjectEffects_ov017_02197394(GameResources*) {
    GameState* gameState = GameState::GetInstance();
    int eventObjectIndex;
    for (eventObjectIndex = 0xa0; eventObjectIndex < 0xc0; eventObjectIndex++) {
        GameObject* eventObject = gameState->GetGameObjectByIndex(eventObjectIndex);
        if (!eventObject) continue;
        if (eventObject->obj3D_.GetFlag(0x40000000) != 0) continue;
        eventObject->obj3D_.AdvanceEffects();
    }
}
