#include <globaldefs.h>
#include "GameState/GameState.h"

struct BattleAction_ov000_0215440c_2;
struct ActionActor_ov000_02160094;
struct BattleAction_ov000_0215440c;
struct ActionTarget_ov000_021600f8;

extern "C" struct ActionActor_ov000_02160094* GetActionActor_ov000_02160094(struct BattleAction_ov000_0215440c_2* action, int index);
extern "C" struct ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);
extern "C" void FaceGameObject_02033920(void* object, int targetObjectIndex, int isTurnAnimated);

// USA: RunBACTFaceTargetCommand_ov025_021e45c4
extern "C" ARM int RunBACTFaceTargetCommand_ov025_021e45c4(void* command, void* action) {
    struct ActionActor_ov000_02160094* actor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)action, 0);
    struct ActionTarget_ov000_021600f8* target = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)action, 0);
    if (actor == 0 || target == 0) return 1;
    GameState* gameState = GameState::GetInstance();
    GameObject* actorObject = gameState->GetCombatantByIndex(*(unsigned short*)((char*)actor + 0x20));
    if (actorObject != 0) {
        FaceGameObject_02033920(actorObject, *(short*)((char*)target + 0xe), 0);
    }
    return 1;
}
