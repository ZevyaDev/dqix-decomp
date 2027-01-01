#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int ResolveEventObjectIndex_ov001_0215ad2c(int scriptObjectId);

// USA: RunSetObjectFlagScriptCommand_ov001_0215eeb0
extern "C" ARM int RunSetObjectFlagScriptCommand_ov001_0215eeb0(void* args) {
    GameState* gameState = GameState::GetInstance();
    int eventObjectIndex = ResolveEventObjectIndex_ov001_0215ad2c(GetScriptValueAsInt_ov017_021d60f4(args));
    int mask = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    int isEnabled = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x10);
    GameObject* object = gameState->GetGameObjectByIndex(eventObjectIndex);
    if (object == NULL) return 0;
    if (isEnabled != 0) {
        ((Object3D*)((unsigned char*)object))->EnableFlag(mask);
    } else {
        ((Object3D*)((unsigned char*)object))->DisableFlag(mask);
    }
    return 1;
}
