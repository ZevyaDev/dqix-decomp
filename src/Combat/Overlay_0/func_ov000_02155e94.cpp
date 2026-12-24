#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02010088;
extern "C" int IsDead_02010088(struct Struct_02010088* object);
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject* combatant);

struct Struct_ov000_02155e94 { unsigned char aliveEnemyCount_0_0_ : 4; unsigned char enemyGroupCount_0_4_ : 2; unsigned char unknown_0_6_ : 2; };
struct Struct_ov000_02155e94_2 { unsigned char enemyCount_0_0_ : 4; unsigned char aliveEnemyCount_0_4_ : 4; };
#define CNT1B1(o) ((struct Struct_ov000_02155e94*)((o) + 0x81b1))
#define GCNT(g) ((struct Struct_ov000_02155e94_2*)((g) + 0xa))

// USA: UpdateAliveEnemyCounts_ov000_02155e94
extern "C" ARM void UpdateAliveEnemyCounts_ov000_02155e94(unsigned char* battle) {
    int i;
    CNT1B1(battle)->aliveEnemyCount_0_0_ = 0;
    for (i = 0; i < CNT1B1(battle)->enemyGroupCount_0_4_; i++) {
        unsigned char* enemyGroup = battle + 0x81b4 + i * 0x18;
        int j = 0;
        GCNT(enemyGroup)->aliveEnemyCount_0_4_ = 0;
        for (; j < GCNT(enemyGroup)->enemyCount_0_0_; j++) {
            short combatantIndex = (short)(*(enemyGroup + j + 2) + 0xc0);
            GameState* gameState = GameState::GetInstance();
            GameObject* enemy = gameState->GetCombatantByIndex(combatantIndex);
            if (enemy != NULL && !IsDead_02010088((struct Struct_02010088*)enemy) && !HasLeftBattle_ov000_02153c0c(enemy)) {
                GCNT(enemyGroup)->aliveEnemyCount_0_4_++;
                CNT1B1(battle)->aliveEnemyCount_0_0_++;
            }
        }
    }
}
