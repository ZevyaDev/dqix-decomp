#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209f24c_2 {
    char unknown_0_[4];
    void* pBattle_4_;      // +4
    char unknown_8_[0x98 - 8];
    int matchingRecordCount_98_;       // +0x98
    char matchingRecords_9c_[0x400]; // +0x9c
    int keptRecordCount_49c_;      // +0x49c
    char keptRecords_4a0_[0x400];// +0x4a0
};

struct Struct_0209f24c {
    unsigned short unknown_0_0_ : 9;
    unsigned short fourceType_1_1_ : 3;
    unsigned short unknown_1_4_ : 4;
};

// USA: FilterDefeatRecordsByAttackerFource_0209f24c
extern "C" ARM void FilterDefeatRecordsByAttackerFource_0209f24c(struct Struct_0209f24c_2* script, int isNarrowingMatches, int fourceType) {
    int recordSize = 0x40;
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        int i;
        script->matchingRecordCount_98_ = 0;
        defeatRecordCount = *(unsigned char*)((char*)script->pBattle_4_ + 0x8e07);
        for (i = 0; i < defeatRecordCount; i++) {
            char* record = (char*)script->pBattle_4_ + 0x5c60 + i * recordSize;
            if (record != 0 && (*(unsigned int*)(record + 0xc) & 0x80) && fourceType == ((struct Struct_0209f24c*)(record + 0x1a))->fourceType_1_1_) {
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
        if ((*(unsigned int*)(matchingRecord + 0xc) & 0x80) && fourceType == ((struct Struct_0209f24c*)(matchingRecord + 0x1a))->fourceType_1_1_) {
            int keptIndex = script->keptRecordCount_49c_++;
            memcpy(script->keptRecords_4a0_ + keptIndex * recordSize, matchingRecord, recordSize);
        }
    }
    }
    script->matchingRecordCount_98_ = script->keptRecordCount_49c_;
    memcpy(script->matchingRecords_9c_, script->keptRecords_4a0_, 0x400);
}
