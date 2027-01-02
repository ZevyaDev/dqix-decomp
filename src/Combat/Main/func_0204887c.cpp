#include <globaldefs.h>

extern int gStringFormat_020ef078;
extern "C" void sprintf(void* buffer, void* format, void* arg2);

struct Struct_0204887c {
    char unknown_0_[0x148];
    char* pMonsterBattleData_148_;
};

// USA: ReplaceEnemyMonsterBattleData_0204887c
extern "C" ARM void ReplaceEnemyMonsterBattleData_0204887c(struct Struct_0204887c* enemy, char* monsterBattleData) {
    char* oldMonsterBattleData = enemy->pMonsterBattleData_148_;
    enemy->pMonsterBattleData_148_ = monsterBattleData;
    if (oldMonsterBattleData == NULL) return;
    sprintf(enemy->pMonsterBattleData_148_ + 0x2c, &gStringFormat_020ef078, oldMonsterBattleData + 0x2c);
}
