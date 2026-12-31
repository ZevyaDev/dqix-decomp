#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0209ef2c {
    char unknown_0_[4];
    void* pBattle_4_;      // +4
    char unknown_8_[0x98 - 8];
    int matchingRecordCount_98_;       // +0x98
    char matchingRecords_9c_[0x400]; // +0x9c
    int keptRecordCount_49c_;      // +0x49c
    char keptRecords_4a0_[0x400];// +0x4a0
};

// USA: FilterDefeatRecordsByEquippedItem_0209ef2c
extern "C" ARM void FilterDefeatRecordsByEquippedItem_0209ef2c(struct Struct_0209ef2c* script, int isNarrowingMatches, int equipmentIndex, int itemId) {
    int recordSize = 0x40;
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        int i;
        script->matchingRecordCount_98_ = 0;
        defeatRecordCount = *(unsigned char*)((char*)script->pBattle_4_ + 0x8e07);
        for (i = 0; i < defeatRecordCount; i++) {
            char* record = (char*)script->pBattle_4_ + 0x5c60 + i * recordSize;
            if (record != 0 && *(short*)(record + 0x30 + equipmentIndex * 2) == itemId) {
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
        if (*(short*)(matchingRecord + 0x30 + equipmentIndex * 2) == itemId) {
            int keptIndex = script->keptRecordCount_49c_++;
            memcpy(script->keptRecords_4a0_ + keptIndex * recordSize, matchingRecord, recordSize);
        }
    }
    }
    script->matchingRecordCount_98_ = script->keptRecordCount_49c_;
    memcpy(script->matchingRecords_9c_, script->keptRecords_4a0_, 0x400);
}
