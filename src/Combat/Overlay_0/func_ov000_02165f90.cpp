#include <globaldefs.h>

struct Struct_ov000_02165f90 { char unknown_0_[8]; };

struct Struct_ov000_02165f90_2 {
    unsigned short monsterId_0_;
    Struct_ov000_02165f90 enemySlots_2_;
    unsigned char enemyCounts_a_;
    unsigned char unknown_b_;
    unsigned char nextActionSlot_c_;
    Struct_ov000_02165f90 replacedEnemySlots_d_;
    unsigned char replacedEnemyCount_15_;
    unsigned char unknown_16_;
    unsigned char unknown_17_;
};

// USA: CopyEnemyGroup_ov000_02165f90
extern "C" ARM void CopyEnemyGroup_ov000_02165f90(struct Struct_ov000_02165f90_2* outGroup, struct Struct_ov000_02165f90_2* group) {
    outGroup->monsterId_0_ = group->monsterId_0_;
    outGroup->enemySlots_2_ = group->enemySlots_2_;
    outGroup->enemyCounts_a_ = group->enemyCounts_a_;
    outGroup->unknown_b_ = group->unknown_b_;
    outGroup->nextActionSlot_c_ = group->nextActionSlot_c_;
    outGroup->replacedEnemySlots_d_ = group->replacedEnemySlots_d_;
    outGroup->replacedEnemyCount_15_ = group->replacedEnemyCount_15_;
    outGroup->unknown_16_ = group->unknown_16_;
    outGroup->unknown_17_ = group->unknown_17_;
}
