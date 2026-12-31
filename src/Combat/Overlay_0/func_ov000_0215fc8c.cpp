#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern short gInitialEnemyCombatantIndices_ov000_02182c44[8];

struct Struct_ov000_0215fc8c { short unknown_0_[8]; };

struct Struct_ov000_0215fc8c_2 { char unknown_0_[0x10]; unsigned short monsterListId_10_; };

// USA: HasEnemyWithMonsterListId_ov000_0215fc8c
extern "C" ARM int HasEnemyWithMonsterListId_ov000_0215fc8c(void* battle, int monsterListId) {
    short enemyIndices[8];
    *(struct Struct_ov000_0215fc8c*)enemyIndices = *(struct Struct_ov000_0215fc8c*)gInitialEnemyCombatantIndices_ov000_02182c44;
    int enemyCount = (short)CollectEnemyCombatantIndices_ov000_0215eb1c(battle, enemyIndices, 8, 0);
    int i = 0;
    while (i < enemyCount) {
        short combatantIndex = enemyIndices[i];
        GameState* gameState = GameState::GetInstance();
        GameObject* enemy = GetEnemyByIndex_0200fea4(gameState, combatantIndex);
        if (enemy != NULL) {
            struct Struct_ov000_0215fc8c_2* monsterData = *(struct Struct_ov000_0215fc8c_2**)((char*)enemy + 0x144);
            if (monsterData != NULL) {
                if (monsterData->monsterListId_10_ == monsterListId) {
                    return 1;
                }
            }
        }
        i++;
    }
    return 0;
}
