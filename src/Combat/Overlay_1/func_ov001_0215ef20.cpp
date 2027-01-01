#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

// USA: SetScriptRefToProtagonistObjectIndex_ov001_0215ef20
extern "C" ARM int SetScriptRefToProtagonistObjectIndex_ov001_0215ef20(void* scriptRef) {
    GameState* gameState = GameState::GetInstance();
    int protagonistObjectIndex = GetProtagonistObjectIndex_020100a8(gameState);
    SetScriptRefInt_ov017_021d6134(scriptRef, protagonistObjectIndex);
    return 1;
}
