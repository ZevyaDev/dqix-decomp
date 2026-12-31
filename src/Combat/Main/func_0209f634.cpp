#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209f634_4 {
    char unknown_0_[0x12];
    short attackerIndex_12_;
    char unknown_14_[0x10];
    unsigned char weaponType_24_;
    char unknown_25_[0x1b];
};

struct Struct_0209f634 {
    union {
        struct {
            char unknown_0_[0x5c60];
            Struct_0209f634_4 defeatRecords_5c60_[256];
        };
        struct {
            char unknown1_0_[0x8e07];
            unsigned char defeatRecordCount_8e07_;
        };
    };
};

struct Struct_0209f634_2 {
    Struct_0209f634_4 records_0_[16];
    int keptRecordCount_400_;
};

struct Struct_0209f634_3 {
    int unknown_0_;
    Struct_0209f634* pBattle_4_;
    char unknown_8_[0x90];
    int matchingRecordCount_98_;
    Struct_0209f634_2 matchingRecords_9c_;
    Struct_0209f634_4 keptRecords_4a0_[16];
};

// USA: FilterDefeatRecordsByWeaponType_0209f634
extern "C" ARM void FilterDefeatRecordsByWeaponType_0209f634(Struct_0209f634_3* script, int isNarrowingMatches, int weaponType) {
    int recordSize = sizeof(Struct_0209f634_4);
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        int i;
        script->matchingRecordCount_98_ = 0;
        defeatRecordCount = script->pBattle_4_->defeatRecordCount_8e07_;
        for (i = 0; i < defeatRecordCount; i++) {
            Struct_0209f634_4* record = &script->pBattle_4_->defeatRecords_5c60_[i];
            if (record == NULL) continue;
            int isAttackerExcluded = 0;
            if (record->attackerIndex_12_ >= 7 && record->attackerIndex_12_ <= 18) isAttackerExcluded = 1;
            if (!isAttackerExcluded && record->weaponType_24_ == weaponType) {
                int matchIndex = script->matchingRecordCount_98_++;
                memcpy(&script->matchingRecords_9c_.records_0_[matchIndex], record, recordSize);
            }
        }
        return;
    }
    script->matchingRecords_9c_.keptRecordCount_400_ = 0;
    memset(script->keptRecords_4a0_, 0, 0x400);
    {
        Struct_0209f634_2* matchingRecords = &script->matchingRecords_9c_;
        int i;
        for (i = 0; i < script->matchingRecordCount_98_; i++) {
            Struct_0209f634_4* matchingRecord = &matchingRecords->records_0_[i];
            int isMatchingAttackerExcluded = 0;
            if (matchingRecord->attackerIndex_12_ >= 7 && matchingRecord->attackerIndex_12_ <= 18) isMatchingAttackerExcluded = 1;
            if (!isMatchingAttackerExcluded && matchingRecord->weaponType_24_ == weaponType) {
                int keptIndex = script->matchingRecords_9c_.keptRecordCount_400_;
                int keptRecordCount = matchingRecords->keptRecordCount_400_;
                matchingRecords->keptRecordCount_400_ = keptRecordCount + 1;
                memcpy(&script->keptRecords_4a0_[keptIndex], matchingRecord, recordSize);
            }
        }
    }
    script->matchingRecordCount_98_ = script->matchingRecords_9c_.keptRecordCount_400_;
    memcpy(script->matchingRecords_9c_.records_0_, script->keptRecords_4a0_, 0x400);
}
