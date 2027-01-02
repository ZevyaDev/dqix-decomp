#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
extern "C" int HasFeelTheBurn_ov024_021edbd8(GameObject* combatant);

// USA: SelectSelfTarget_ov024_021f5768
extern "C" ARM int SelectSelfTarget_ov024_021f5768(int* targetSelector, short actorIndex, int actionData, int* count, short* targetIndices) {
    GameObject* actor = GetEnemyByID_ov000_021536f8(*targetSelector, actorIndex);
    if (actor == NULL) return 0;
    if (HasFeelTheBurn_ov024_021edbd8(actor)) {
        return 0;
    }
    *count = 1;
    *targetIndices = actorIndex;
    return 1;
}
