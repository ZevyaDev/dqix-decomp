#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void ClearGameObjectByIndex_0200fd48(GameState* gameState, int index);

// USA: ClearEffectObjectByIndex_02057db8
extern "C" ARM void ClearEffectObjectByIndex_02057db8(void* effectManager, int objectIndex) {
    if (objectIndex < 0xd0) return;
    if (objectIndex > 0xdf) return;
    ClearGameObjectByIndex_0200fd48(GameState::GetInstance(), objectIndex);
}
