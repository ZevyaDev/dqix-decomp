#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

// USA: RunSetWeaponAndShieldVisibleScriptCommand_ov001_021605d4
extern "C" ARM int RunSetWeaponAndShieldVisibleScriptCommand_ov001_021605d4(void* args) {
    int memberIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int isVisible = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    GameState* gameState = GameState::GetInstance();
    int objectIndexBase = memberIndex * 0xc;
    GameObject* weaponObject = gameState->GetGameObjectByIndex(objectIndexBase + 0x1c);
    if (weaponObject != NULL && weaponObject->obj3D_.unknown_2_ >= 0) {
        if (isVisible != 0) {
            weaponObject->obj3D_.MakeVisible();
        } else {
            weaponObject->obj3D_.MakeHidden();
        }
    }
    GameObject* shieldObject = gameState->GetGameObjectByIndex(objectIndexBase + 0x1d);
    if (shieldObject != NULL && shieldObject->obj3D_.unknown_2_ >= 0) {
        if (isVisible != 0) {
            shieldObject->obj3D_.MakeVisible();
        } else {
            shieldObject->obj3D_.MakeHidden();
        }
    }
    return 1;
}
