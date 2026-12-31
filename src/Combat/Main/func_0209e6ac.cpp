#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209e6ac {
    char unknown_0_[4];
    void* pBattle_4_;
    char unknown_8_[0x98 - 8];
    int matchingRecordCount_98_;
    char matchingRecords_9c_[0x400];
    int keptRecordCount_49c_;
    char keptRecords_4a0_[0x400];
};

// USA: FilterDefeatRecordsByEnemyTimedEffects_0209e6ac
extern "C" ARM void FilterDefeatRecordsByEnemyTimedEffects_0209e6ac(struct Struct_0209e6ac* script, int isNarrowingMatches, int timedEffectMask) {
    int recordSize = 0x40;
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        int i;
        script->matchingRecordCount_98_ = 0;
        defeatRecordCount = *(unsigned char*)((char*)script->pBattle_4_ + 0x8e07);
        for (i = 0; i < defeatRecordCount; i++) {
            char* record = (char*)script->pBattle_4_ + 0xc60 + 0x5000 + i * recordSize;
            if (record != 0 && (*(int*)(record + 4) & timedEffectMask)) {
                int matchIndex = script->matchingRecordCount_98_++;
                memcpy(script->matchingRecords_9c_ + matchIndex * recordSize, record, recordSize);
            }
        }
        return;
    }
    script->keptRecordCount_49c_ = 0;
    memset(script->keptRecords_4a0_, 0, 0x400);
    {
    int i;
    for (i = 0; i < script->matchingRecordCount_98_; i++) {
        char* matchingRecord = script->matchingRecords_9c_ + i * recordSize;
        if (*(int*)(matchingRecord + 4) & timedEffectMask) {
            int keptIndex = script->keptRecordCount_49c_++;
            memcpy(script->keptRecords_4a0_ + keptIndex * recordSize, matchingRecord, recordSize);
        }
    }
    }
    script->matchingRecordCount_98_ = script->keptRecordCount_49c_;
    memcpy(script->matchingRecords_9c_, script->keptRecords_4a0_, 0x400);
}