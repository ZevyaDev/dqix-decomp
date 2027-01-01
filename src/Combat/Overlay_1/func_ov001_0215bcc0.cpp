#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int ResolveEventObjectIndex_ov001_0215ad2c(int scriptObjectId);
struct Struct_ov001_0215bcc0;
extern int gStandAnimationName_ov001_02165769;

// USA: RunRemoveObjectAnimationPackageScriptCommand_ov001_0215bcc0
extern "C" ARM int RunRemoveObjectAnimationPackageScriptCommand_ov001_0215bcc0(void* args, int argCount) {
    GameState* gameState = GameState::GetInstance();
    (int)BackgroundLoader::GetInstance();
    int packageID;
    int eventObjectIndex = ResolveEventObjectIndex_ov001_0215ad2c(GetScriptValueAsInt_ov017_021d60f4(args));
    packageID = 3;
    if (argCount >= 2) {
        packageID = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    }
    GameObject* object = gameState->GetGameObjectByIndex(eventObjectIndex);
    if (object == NULL) return 0;
    unsigned char animationFlags = object->obj3D_.animationFlags_;
    void* animationName = object->obj3D_.activeAnimationRecord_;
    ((Object3D*)((struct Struct_ov001_0215bcc0*)object))->RemoveAnimationPackageByID(packageID);
    if (object->obj3D_.MaybeSetRegularAnimation((char const*)((int)animationName), animationFlags) == 0) {
        object->obj3D_.MaybeSetRegularAnimation((char const*)((int)&gStandAnimationName_ov001_02165769), 0);
    }
    return 1;
}
