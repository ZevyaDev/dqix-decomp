#include <globaldefs.h>

#include "Combat/Main/CandidateFilter.h"
#include <std_library_functions.h>

struct Struct_0209e1cc {
    unsigned short unknown_0_0_ : 2;
    unsigned short inactiveCause_0_2_ : 4;
    unsigned short unknown_0_6_ : 10;
};

struct Struct_0209e1cc_2 {
    unsigned char stance_0_0_ : 4;
    unsigned char unknown_0_4_ : 4;
};

struct Struct_0209e1cc_3 {
    unsigned char unknown_0_[4];
};

struct Struct_0209e1cc_4 {
    unsigned int enemyStatusFlags_0_;
    unsigned char unknown_4_[4];
    unsigned int attackerStatusFlags_8_;
    unsigned char unknown_c_[12];
    Struct_0209e1cc enemyStatusTypes_18_;
    Struct_0209e1cc attackerStatusTypes_1a_;
    Struct_0209e1cc_2 enemyStanceAndTension_1c_;
    Struct_0209e1cc_2 attackerStanceAndTension_1d_;
    unsigned char unknown_1e_[10];
    Struct_0209e1cc_3 enemyBuffStages_28_;
    Struct_0209e1cc_3 attackerBuffStages_2c_;
};

// USA: TestDefeatRecordInactivityOrStance_0209e1cc
extern "C" ARM int TestDefeatRecordInactivityOrStance_0209e1cc(void *script, void *record, int isAttacker, int inactivityOrStanceMask) {
    unsigned int maskBits;
    Struct_0209e1cc_4 *defeatRecord;
    unsigned int inactiveCause;
    unsigned int stance;
    Struct_0209e1cc_3 buffStages;
    unsigned int statusFlags;

    maskBits      = static_cast<unsigned int>(inactivityOrStanceMask);
    defeatRecord = static_cast<Struct_0209e1cc_4 *>(record);

    if (isAttacker == 0) {
        inactiveCause           = defeatRecord->enemyStatusTypes_18_.inactiveCause_0_2_;
        statusFlags          = defeatRecord->enemyStatusFlags_0_;
        stance = defeatRecord->enemyStanceAndTension_1c_.stance_0_0_;
        memcpy(&buffStages, &defeatRecord->enemyBuffStages_28_, sizeof(buffStages));
    } else {
        inactiveCause           = defeatRecord->attackerStatusTypes_1a_.inactiveCause_0_2_;
        stance = defeatRecord->attackerStanceAndTension_1d_.stance_0_0_;
        statusFlags          = defeatRecord->attackerStatusFlags_8_;
        memcpy(&buffStages, &defeatRecord->attackerBuffStages_2c_, sizeof(buffStages));
    }

    if ((maskBits & 0x1) && (statusFlags & 0x80000) && inactiveCause == 2) return 1;
    if ((maskBits & 0x2) && (statusFlags & 0x80000) && inactiveCause == 3) return 1;
    if ((maskBits & 0x4) && (statusFlags & 0x80000) && inactiveCause == 5) return 1;
    if ((maskBits & 0x8) && (statusFlags & 0x80000) && inactiveCause == 4) return 1;
    if ((maskBits & 0x10) && (statusFlags & 0x80000) && inactiveCause == 7) return 1;
    if ((maskBits & 0x20) && (statusFlags & 0x80000) && inactiveCause == 6) return 1;
    if ((maskBits & 0x40) && (statusFlags & 0x80000) && inactiveCause == 8) return 1;
    if ((maskBits & 0x80) && (statusFlags & 0x80000) && inactiveCause == 10) return 1;
    if ((maskBits & 0x100) && (statusFlags & 0x80000) && inactiveCause == 9) return 1;
    if ((maskBits & 0x200) && (statusFlags & 0x80000) && inactiveCause == 1) return 1;
    if ((maskBits & 0x400) && stance == 1) return 1;
    if ((maskBits & 0x800) && stance == 2) return 1;
    if ((maskBits & 0x1000) && stance == 4) return 1;
    if ((maskBits & 0x2000) && stance == 5) return 1;
    if ((maskBits & 0x4000) && stance == 6) return 1;
    if ((maskBits & 0x8000) && stance == 7) return 1;
    if ((maskBits & 0x10000) && stance == 8) return 1;
    return 0;
}
