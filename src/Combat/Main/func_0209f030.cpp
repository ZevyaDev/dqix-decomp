#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209f030_3 {
    unsigned char unknown_0_[0x16];
    unsigned short turnCount_16_;
    unsigned char unknown_18_[0x28];
};

struct Struct_0209f030 {
    int recordCount_0_;
    Struct_0209f030_3 records_4_[16];
};

struct Struct_0209f030_2 {
    unsigned char unknown_0_[4];
    unsigned char* pBattle_4_;
    unsigned char unknown_8_[0x90];
    Struct_0209f030 matchingRecordList_98_;
    Struct_0209f030 keptRecordList_49c_;
};

// USA: FilterDefeatRecordsByTurn_0209f030
extern "C" ARM void FilterDefeatRecordsByTurn_0209f030(struct Struct_0209f030_2* script, int isNarrowingMatches, int turnThreshold, int isMinimum)
{
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        script->matchingRecordList_98_.recordCount_0_ = 0;
        defeatRecordCount = *(script->pBattle_4_ + 0x8e07);
        for (int i = 0; i < defeatRecordCount; i++) {
            Struct_0209f030_3* record = (Struct_0209f030_3*)(script->pBattle_4_ + 0x5c60) + i;
            unsigned short recordTurnCount;
            int matchIndex;
            if (record == NULL) {
                continue;
            }
            recordTurnCount = record->turnCount_16_;
            if (isMinimum != 0) {
                if (recordTurnCount < turnThreshold) {
                    continue;
                }
            } else {
                if (recordTurnCount >= turnThreshold) {
                    continue;
                }
            }
            matchIndex = script->matchingRecordList_98_.recordCount_0_;
            script->matchingRecordList_98_.recordCount_0_ = script->matchingRecordList_98_.recordCount_0_ + 1;
            memcpy(&script->matchingRecordList_98_.records_4_[matchIndex], record, 0x40);
        }
        return;
    }

    script->keptRecordList_49c_.recordCount_0_ = 0;
    memset(script->keptRecordList_49c_.records_4_, 0, 0x400);
    for (int i = 0; i < script->matchingRecordList_98_.recordCount_0_; i++) {
        Struct_0209f030_3* matchingRecord = &script->matchingRecordList_98_.records_4_[i];
        unsigned short matchingTurnCount = matchingRecord->turnCount_16_;
        int keptIndex;
        if (isMinimum != 0) {
            if (matchingTurnCount < turnThreshold) {
                continue;
            }
        } else {
            if (matchingTurnCount >= turnThreshold) {
                continue;
            }
        }
        keptIndex = script->keptRecordList_49c_.recordCount_0_;
        script->keptRecordList_49c_.recordCount_0_ = script->keptRecordList_49c_.recordCount_0_ + 1;
        memcpy(&script->keptRecordList_49c_.records_4_[keptIndex], matchingRecord, 0x40);
    }
    script->matchingRecordList_98_.recordCount_0_ = script->keptRecordList_49c_.recordCount_0_;
    memcpy(script->matchingRecordList_98_.records_4_, script->keptRecordList_49c_.records_4_, 0x400);
}
