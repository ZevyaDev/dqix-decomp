#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void BuildEnemyName_020488ec(char* enemy);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);

// USA: AssignFirstNameSuffix_ov000_02161274
extern "C" ARM void AssignFirstNameSuffix_ov000_02161274(GameObject* enemy) {
    if (enemy == NULL) {
        return;
    }
    void* monsterData = *(void**)((char*)enemy + 0x144);
    if (monsterData == NULL) {
        return;
    }
    short monsterId = *(short*)((char*)monsterData + 8);
    GameState* gameState = GameState::GetInstance();
    int i = 0;
    while (i < 8) {
        GameObject* otherEnemy = GetEnemyByIndex_0200fea4(gameState, i + 0xc0);
        if (otherEnemy != NULL && otherEnemy != enemy) {
            void* otherMonsterData = *(void**)((char*)otherEnemy + 0x144);
            if (otherMonsterData != NULL) {
                short otherMonsterId = *(short*)((char*)otherMonsterData + 8);
                if (otherMonsterId == monsterId) {
                    unsigned char* otherCurrentStats = *(unsigned char**)((char*)otherEnemy + 0x138);
                    if (otherCurrentStats[0x25] == 0 && *((unsigned char*)otherEnemy + 0x18d) == 0) {
                        otherCurrentStats[0x25] = 1;
                        *((unsigned char*)otherEnemy + 0x18d) = 1;
                        BuildEnemyName_020488ec((char*)otherEnemy);
                        return;
                    }
                }
            }
        }
        i++;
    }
}
