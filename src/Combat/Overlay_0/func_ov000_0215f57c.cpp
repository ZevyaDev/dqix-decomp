#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

struct Struct_020891b0 {
    unsigned char unknown_0_[0x3c];
    unsigned char isExtraActionPatternFlipped_3c_0_ : 1;
};

struct Struct_ov000_0215f57c {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 8;
    unsigned int extraActionPattern_11_0_ : 3;
    unsigned int unknown_11_3_ : 21;
};

struct Struct_ov000_0215f57c_2 {
    char unknown_0_[0x138];
    struct Struct_020891b0* pCurrentStats_138_;
    char unknown_13c_[0x148 - 0x13c];
    struct Struct_ov000_0215f57c* pMonsterBattleData_148_;
};

struct Struct_ov000_02182a6c {
    signed char extraActionCounts_0_[8];
};

extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern "C" void FlipExtraActionPattern_020891b0(struct Struct_020891b0* stats);

extern struct Struct_ov000_02182a6c gInitialEnemyExtraActionCounts_ov000_02182a6c;

static inline int inline_ov000_0215f57c(int arg0) { return arg0 >= 0 && arg0 <= 3; }

// USA: RollEnemyExtraActionCount_ov000_0215f57c
extern "C" ARM int RollEnemyExtraActionCount_ov000_0215f57c(struct Random* random, int combatantIndex) {
    if (inline_ov000_0215f57c(combatantIndex)) {
        return 0;
    }
    struct Struct_ov000_0215f57c_2* enemy = (struct Struct_ov000_0215f57c_2*)GetEnemyByIndex_0200fea4(GameState::GetInstance(), combatantIndex);
    struct Struct_ov000_0215f57c* monsterBattleData = enemy->pMonsterBattleData_148_;
    int isExtraActionPatternFlipped = enemy->pCurrentStats_138_->isExtraActionPatternFlipped_3c_0_ ? 1 : 0;
    int hasRandomExtraAction = NextRandomMax(random, 2);
    struct Struct_ov000_02182a6c extraActionCounts = gInitialEnemyExtraActionCounts_ov000_02182a6c;
    extraActionCounts.extraActionCounts_0_[1] = hasRandomExtraAction != 0;
    extraActionCounts.extraActionCounts_0_[4] = isExtraActionPatternFlipped != 0 ? 1 : 0;
    extraActionCounts.extraActionCounts_0_[5] = isExtraActionPatternFlipped == 0 ? 0 : 2;
    extraActionCounts.extraActionCounts_0_[6] = isExtraActionPatternFlipped != 0 ? 0 : 1;
    extraActionCounts.extraActionCounts_0_[7] = isExtraActionPatternFlipped == 0 ? 2 : 0;
    int extraActionCount = extraActionCounts.extraActionCounts_0_[monsterBattleData->extraActionPattern_11_0_];
    FlipExtraActionPattern_020891b0(enemy->pCurrentStats_138_);
    return extraActionCount;
}
