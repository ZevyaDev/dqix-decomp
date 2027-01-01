#include <globaldefs.h>

struct Struct_ov000_02165f90 { char unknown_0_[8]; };

struct Struct_ov000_02165f90_2 {
    unsigned short monsterId_0_;
    Struct_ov000_02165f90 enemySlots_2_;
    unsigned char enemyCounts_a_;
    unsigned char usedActionMask_b_;
    unsigned char nextActionSlot_c_;
    Struct_ov000_02165f90 replacedEnemySlots_d_;
    unsigned char replacedEnemyCount_15_;
    unsigned char isFirstDropGuaranteed_16_;
    unsigned char isSecondDropGuaranteed_17_;
};

// USA: CopyEnemyGroup_ov000_02165f90
extern "C" ARM void CopyEnemyGroup_ov000_02165f90(struct Struct_ov000_02165f90_2* outGroup, struct Struct_ov000_02165f90_2* group) {
    outGroup->monsterId_0_ = group->monsterId_0_;
    outGroup->enemySlots_2_ = group->enemySlots_2_;
    outGroup->enemyCounts_a_ = group->enemyCounts_a_;
    outGroup->usedActionMask_b_ = group->usedActionMask_b_;
    outGroup->nextActionSlot_c_ = group->nextActionSlot_c_;
    outGroup->replacedEnemySlots_d_ = group->replacedEnemySlots_d_;
    outGroup->replacedEnemyCount_15_ = group->replacedEnemyCount_15_;
    outGroup->isFirstDropGuaranteed_16_ = group->isFirstDropGuaranteed_16_;
    outGroup->isSecondDropGuaranteed_17_ = group->isSecondDropGuaranteed_17_;
}
