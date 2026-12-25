#include <globaldefs.h>
#include "Util/Random.h"

extern "C" float _ffltu(unsigned int arg0);
extern "C" float _fmul(float arg0, float arg1);
extern "C" float _fadd(float arg0, float arg1);
extern "C" unsigned int _ffixu(float arg0);

struct Struct_02048934 {
    char unknown_0_[0x5c];
    unsigned short baseMaxHP_5c_;
    unsigned short maxMP_5e_;
};

struct Struct_02048934_2 {
    char unknown_0_[0x188];
    unsigned short maxHP_188_;
    unsigned short maxMP_18a_;
};

// USA: SetEnemyMaxHPAndMP_02048934
extern "C" ARM void SetEnemyMaxHPAndMP_02048934(void* enemy, struct Struct_02048934* monsterBattleData, struct Random* random) {
    if (monsterBattleData != NULL) {
        unsigned short baseMaxHP = monsterBattleData->baseMaxHP_5c_;
        ((struct Struct_02048934_2*)enemy)->maxHP_188_ = 0.5f + baseMaxHP * NextRandomFloatBetween(random, 0.8f, 1.0f);
        ((struct Struct_02048934_2*)enemy)->maxMP_18a_ = monsterBattleData->maxMP_5e_;
    }
}
