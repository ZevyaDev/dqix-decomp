#include <globaldefs.h>

struct Struct_ov000_02161e30_3 {
    unsigned char nextNameSuffix_0_;
    unsigned char enemyCount_1_;
    unsigned short monsterId_2_;
    unsigned int usedNameSuffixes_4_;
};

// USA: ClearMonsterKind_ov000_021620d8
extern "C" ARM void ClearMonsterKind_ov000_021620d8(struct Struct_ov000_02161e30_3* monsterKind) {
    monsterKind->monsterId_2_ = 0;
    monsterKind->nextNameSuffix_0_ = 0;
    monsterKind->enemyCount_1_ = 0;
    monsterKind->usedNameSuffixes_4_ = 0;
}
