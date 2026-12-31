#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209dcdc_4 {
    signed int attackBuff_0_0_:3;
    signed int defenseBuff_0_3_:3;
    signed int agilityBuff_0_6_:3;
    signed int charmBuff_1_1_:3;
    signed int magicalMightBuff_1_4_:3;
    signed int magicalMendingBuff_1_7_:3;
    signed int spellResistanceBuff_2_2_:3;
    signed int breathResistanceBuff_2_5_:3;
    signed int blockChanceBuff_3_0_:3;
    signed int evasionBuff_3_3_:3;
    unsigned int unknown_3_6_:2;
};
struct Struct_0209dcdc {
    unsigned short poisonType_0_0_:2;
    unsigned short unknown_0_2_:14;
};
struct Struct_0209dcdc_2 {
    unsigned char unknown_0_0_:4;
    unsigned char tensionStage_0_4_:4;
};
struct Struct_0209dcdc_3 {
    unsigned long long statusAndTimedEffectFlags_0_[2];
    unsigned char unknown_10_[8];
    Struct_0209dcdc statusTypes_18_[2];
    Struct_0209dcdc_2 stancesAndTension_1c_[2];
    unsigned char unknown_1e_[0xa];
    Struct_0209dcdc_4 buffStages_28_[2];
};

// USA: TestDefeatRecordPoisonBuffOrTension_0209dcdc
extern "C" ARM int TestDefeatRecordPoisonBuffOrTension_0209dcdc(void* script, Struct_0209dcdc_3* record, int isAttacker, unsigned int statusMask) {
    unsigned int tensionStage;
    unsigned int statusFlags;
    unsigned int timedEffectFlags;
    unsigned int poisonType;
    Struct_0209dcdc_4 buffStages;
    if (isAttacker == 0) {
        poisonType = record->statusTypes_18_[0].poisonType_0_0_;
        tensionStage = record->stancesAndTension_1c_[0].tensionStage_0_4_;
        unsigned long long enemyStatusAndTimedEffectFlags = record->statusAndTimedEffectFlags_0_[0];
        statusFlags = enemyStatusAndTimedEffectFlags;
        timedEffectFlags = enemyStatusAndTimedEffectFlags >> 32;
        memcpy(&buffStages, &record->buffStages_28_[0], sizeof(buffStages));
    } else {
        poisonType = record->statusTypes_18_[1].poisonType_0_0_;
        tensionStage = record->stancesAndTension_1c_[1].tensionStage_0_4_;
        unsigned long long attackerStatusAndTimedEffectFlags = record->statusAndTimedEffectFlags_0_[1];
        statusFlags = attackerStatusAndTimedEffectFlags;
        timedEffectFlags = attackerStatusAndTimedEffectFlags >> 32;
        memcpy(&buffStages, &record->buffStages_28_[1], sizeof(buffStages));
    }
    if ((statusMask & 0x1) && (statusFlags & 2) && poisonType == 1) return 1;
    if ((statusMask & 0x2) && (statusFlags & 2) && poisonType == 2) return 1;
    if ((statusMask & 0x4) && (statusFlags & 0x400) && buffStages.attackBuff_0_0_ == 2) return 1;
    if ((statusMask & 0x8) && (statusFlags & 0x400) && buffStages.attackBuff_0_0_ == 1) return 1;
    if ((statusMask & 0x10) && (statusFlags & 0x400) && buffStages.attackBuff_0_0_ == -1) return 1;
    if ((statusMask & 0x20) && (statusFlags & 0x400) && buffStages.attackBuff_0_0_ == -2) return 1;
    if ((statusMask & 0x40) && (statusFlags & 0x800) && buffStages.defenseBuff_0_3_ == 2) return 1;
    if ((statusMask & 0x80) && (statusFlags & 0x800) && buffStages.defenseBuff_0_3_ == 1) return 1;
    if ((statusMask & 0x100) && (statusFlags & 0x800) && buffStages.defenseBuff_0_3_ == -1) return 1;
    if ((statusMask & 0x200) && (statusFlags & 0x800) && buffStages.defenseBuff_0_3_ == -2) return 1;
    if ((statusMask & 0x400) && (statusFlags & 0x1000) && buffStages.agilityBuff_0_6_ == 2) return 1;
    if ((statusMask & 0x800) && (statusFlags & 0x1000) && buffStages.agilityBuff_0_6_ == 1) return 1;
    if ((statusMask & 0x1000) && (statusFlags & 0x1000) && buffStages.agilityBuff_0_6_ == -1) return 1;
    if ((statusMask & 0x2000) && (statusFlags & 0x1000) && buffStages.agilityBuff_0_6_ == -2) return 1;
    if ((statusMask & 0x4000) && (statusFlags & 0x2000) && buffStages.charmBuff_1_1_ == 1) return 1;
    if ((statusMask & 0x8000) && (statusFlags & 0x4000) && buffStages.magicalMightBuff_1_4_ == 2) return 1;
    if ((statusMask & 0x10000) && (statusFlags & 0x4000) && buffStages.magicalMightBuff_1_4_ == 1) return 1;
    if ((statusMask & 0x20000) && (statusFlags & 0x8000) && buffStages.magicalMendingBuff_1_7_ == 2) return 1;
    if ((statusMask & 0x40000) && (statusFlags & 0x8000) && buffStages.magicalMendingBuff_1_7_ == 1) return 1;
    if ((statusMask & 0x80000) && (statusFlags & 0x10000) && buffStages.spellResistanceBuff_2_2_ == 2) return 1;
    if ((statusMask & 0x100000) && (statusFlags & 0x10000) && buffStages.spellResistanceBuff_2_2_ == 1) return 1;
    if ((statusMask & 0x200000) && (statusFlags & 0x10000) && buffStages.spellResistanceBuff_2_2_ == -1) return 1;
    if ((statusMask & 0x400000) && (statusFlags & 0x10000) && buffStages.spellResistanceBuff_2_2_ == -2) return 1;
    if ((statusMask & 0x800000) && (statusFlags & 0x20000) && buffStages.breathResistanceBuff_2_5_ == 2) return 1;
    if ((statusMask & 0x1000000) && (statusFlags & 0x20000) && buffStages.breathResistanceBuff_2_5_ == 1) return 1;
    if ((statusMask & 0x2000000) && (timedEffectFlags & 1) && buffStages.blockChanceBuff_3_0_ == 2) return 1;
    if ((statusMask & 0x4000000) && (statusFlags & 0x2000000) && buffStages.evasionBuff_3_3_ == 2) return 1;
    if ((statusMask & 0x8000000) && (statusFlags & 0x800000) && tensionStage == 1) return 1;
    if ((statusMask & 0x10000000) && (statusFlags & 0x800000) && tensionStage == 2) return 1;
    if ((statusMask & 0x20000000) && (statusFlags & 0x800000) && tensionStage == 3) return 1;
    return 0;
}
