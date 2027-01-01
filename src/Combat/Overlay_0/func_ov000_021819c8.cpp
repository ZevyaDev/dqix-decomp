#include <globaldefs.h>
#include "GameState/GameState.h"

struct ActionActor_ov000_02160094 {
    char unknown_0_[0x30];
    struct ActionActor_ov000_02160094* pNext_30_;
};

struct BattleAction_ov000_0215440c_2 {
    char unknown_0_[8];
    unsigned char actorCount_8_;
    char unknown_9_[7];
    struct ActionActor_ov000_02160094* pFirstActor_10_;
};
extern "C" struct ActionActor_ov000_02160094* GetActionActor_ov000_02160094(struct BattleAction_ov000_0215440c_2* action, int index);

// USA: CollectActorEquipmentObjectIndex_ov000_021819c8
extern "C" ARM int CollectActorEquipmentObjectIndex_ov000_021819c8(struct BattleAction_ov000_0215440c_2* action, int actorIndex, int* indices, int arg3) {
    GameState* gameState = GameState::GetInstance();
    struct ActionActor_ov000_02160094* actor = GetActionActor_ov000_02160094(action, actorIndex);
    if (actor != NULL) {
        int objectIndex = 0;
        if (arg3 == 0) {
            objectIndex = *(unsigned short*)((char*)actor + 0x20) * 0xc + 0x1c;
        } else if (arg3 == 1) {
            objectIndex = *(unsigned short*)((char*)actor + 0x20) * 0xc + 0x1d;
        }

        GameObject* object = gameState->GetGameObjectByIndex(objectIndex);
        if (object != NULL) {
            if (object->obj3D_.unknown_2_ > -1) {
                *indices = objectIndex;
                return 1;
            }
        }
    }
    return 0;
}
