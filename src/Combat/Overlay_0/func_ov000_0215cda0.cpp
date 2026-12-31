#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

struct Combatant_02049b54_2;
extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" Vector3i GetCombatantLineupPosition_02049b54(struct Combatant_02049b54_2* combatant);

struct Struct_ov000_02182c34 { short combatantIndices_0_[8]; };
extern struct Struct_ov000_02182c34 gInitialEnemyCombatantIndices_ov000_02182c34;

// USA: FindLowestLineupXEnemy_ov000_0215cda0
extern "C" ARM int FindLowestLineupXEnemy_ov000_0215cda0(void* battle) {
    struct Struct_ov000_02182c34 enemyIndices = gInitialEnemyCombatantIndices_ov000_02182c34;
    int lowestXEnemyIndex = -1;
    int enemyCount = CollectEnemyCombatantIndices_ov000_0215eb1c(battle, enemyIndices.combatantIndices_0_, 8, 1);
    Vector3i lowestXPosition;
    for (int i = 0; i < enemyCount; i++) {
        short combatantIndex = enemyIndices.combatantIndices_0_[i];
        GameState* gameState = GameState::GetInstance();
        GameObject* enemy = gameState->GetCombatantByIndex(combatantIndex);
        if (enemy != NULL) {
            Vector3i lineupPosition = GetCombatantLineupPosition_02049b54((struct Combatant_02049b54_2*)enemy);
            if (lowestXEnemyIndex > 0) {
                if (lineupPosition.x < lowestXPosition.x) {
                    lowestXPosition = lineupPosition;
                    lowestXEnemyIndex = enemyIndices.combatantIndices_0_[i];
                }
            } else {
                lowestXEnemyIndex = enemyIndices.combatantIndices_0_[i];
                lowestXPosition = lineupPosition;
            }
        }
    }
    return lowestXEnemyIndex;
}
